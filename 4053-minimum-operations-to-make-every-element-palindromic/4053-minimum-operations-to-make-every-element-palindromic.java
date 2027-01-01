class Solution {

    static ArrayList<Integer> even=new ArrayList<>();
    static ArrayList<Integer> odd=new ArrayList<>();
    static boolean done=false;

    static int makePalindrome(int prefix,boolean oddlength){
        String s=String.valueOf(prefix);
        StringBuilder sv=new StringBuilder(s);

        int i=oddlength?s.length()-2:s.length()-1;

        while(i>=0){
            sv.append(s.charAt(i));
            i--;
        }

        return Integer.parseInt(sv.toString());
    }

    static void PreComputePal(int max){

        if(done)
            return;

        for(int len=1;len<=9;len++){

            int half=(len+1)/2;

            int start=(int)Math.pow(10,half-1);
            int end=(int)Math.pow(10,half);

            if(len==1)
                start=1;

            for(int prefix=start;prefix<end;prefix++){

                int pal=makePalindrome(prefix,len%2==1);

                if(pal%2==0)
                    even.add(pal);
                else
                    odd.add(pal);
            }
        }

        Collections.sort(even);
        Collections.sort(odd);

        done=true;
    }

    int bs(int num,ArrayList<Integer> valid){

        int low=0;
        int high=valid.size()-1;

        while(low<=high){

            int mid=low+(high-low)/2;

            if(valid.get(mid)>=num)
                high=mid-1;
            else
                low=mid+1;
        }

        return low;
    }

    public long minOperations(int[] nums){

        PreComputePal(0);

        long ans=0;

        for(int num:nums){

            ArrayList<Integer> valid;

            if(num%2==0)
                valid=even;
            else
                valid=odd;

            int pos=bs(num,valid);

            long diff=Long.MAX_VALUE;

            if(pos<valid.size())
                diff=Math.min(diff,
                    (long)Math.abs(num-valid.get(pos)));

            if(pos>0)
                diff=Math.min(diff,
                    (long)Math.abs(num-valid.get(pos-1)));

            ans+=diff/2;
        }

        return ans;
    }
}
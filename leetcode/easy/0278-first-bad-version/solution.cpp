public:
    int firstBadVersion(int n) {
        int First_bad ;
        for(int i = n ; i > 1 ; i--){
            if(isBadVersion(i-1) == false && isBadVersion(i)){
                First_bad = i ;
                break;
            }
        }
        return First_bad ;
    }
};

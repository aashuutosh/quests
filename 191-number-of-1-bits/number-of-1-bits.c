int hammingWeight(int n) {
    
        int s=0;
        
        while(n>=1){
            
            if(n%2==1){
                s++;
                
                
            }
            n=n/2;
               
            
            
        }
        
        
    
    return s;
}
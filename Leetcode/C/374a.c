/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */
int guess();
int guessNumber(int n){
    unsigned int start=0,end=n;
    unsigned int pick=(start+end)/2;
	while(guess(pick)!=0)
    {
        pick=(start+end)/2;
        if(guess(pick)==-1)
        {
            end=pick-1;
        }
        else
        {
            start=pick+1;
        }
    }
    return pick;
}
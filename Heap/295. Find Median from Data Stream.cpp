class MedianFinder {
public:
priority_queue<int , vector<int> , greater<int> > maxarr;
priority_queue<int> minarr;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        minarr.push(num);
        if(minarr.size()!=0 && maxarr.size()!=0 &&  minarr.top() > maxarr.top()){
            maxarr.push(minarr.top());
            minarr.pop();
        }
        if(minarr.size()>maxarr.size()+1){
            maxarr.push(minarr.top());
            minarr.pop();
        }
        if(minarr.size()+1 < maxarr.size()){
            minarr.push(maxarr.top());
            maxarr.pop();
        }
    }
    
    double findMedian() {
        if(minarr.size() > maxarr.size()){
            return minarr.top();
        }
        if(minarr.size() < maxarr.size()){
            return maxarr.top();
        }
        return (double)(maxarr.top()+minarr.top())/(double)2;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    int lowrow=0,highrow=matrixSize-1;
    int midrow=(lowrow+highrow)/2;
    int lowcol=0,highcol=*matrixColSize-1;
    int midcol=(lowcol+highcol)/2;
    while(lowrow<=highrow)
    {
        midrow=(lowrow+highrow)/2;
        if(matrix[midrow][lowcol]>target)
        {
            highrow=midrow-1;
        }
        else if(matrix[midrow][highcol]<target)
        {
            lowrow=midrow+1;
        }
        else
        {
            break;
        }
    }
    while(lowcol<=highcol)
    {
        midcol=(lowcol+highcol)/2;
        if(matrix[midrow][midcol]>target)
        {
            highcol=midcol-1;
        }
        else if(matrix[midrow][midcol]<target)
        {
            lowcol=midcol+1;
        }
        else
        {
            break;
        }
    }
    if(matrix[midrow][midcol]==target)
    {
        return true;
    }
    return false;
}
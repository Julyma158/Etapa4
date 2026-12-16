#ifndef MINIMAXI_H
#define MINIMAXI_H

template <class T> T maxi (T a, T b)
{
    if (a > b)
    return a;
    else
    return b;
}

template <class T> T mini (T a, T b)
{
    if (a < b)
    return a;
    else
    return b;
}

#endif
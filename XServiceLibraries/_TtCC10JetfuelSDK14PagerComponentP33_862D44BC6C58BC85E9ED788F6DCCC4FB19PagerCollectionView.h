//
#ifndef _TtCC10JetfuelSDK14PagerComponentP33_862D44BC6C58BC85E9ED788F6DCCC4FB19PagerCollectionView_h
#define _TtCC10JetfuelSDK14PagerComponentP33_862D44BC6C58BC85E9ED788F6DCCC4FB19PagerCollectionView_h
@import Foundation;

@class UICollectionView;

@interface JetfuelSDK.PagerComponent.(PagerCollectionView in _862D44BC6C58BC85E9ED788F6DCCC4FB) : UICollectionView { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 onBoundsSizeChange;
    B24@0:8@"NSString"16 onWindowChange;
    B24@0:8@"NSString"16 lastLaidOutSize;
}

/* instance methods */
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame collectionViewLayout:(id)layout;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtCC10JetfuelSDK14PagerComponentP33_862D44BC6C58BC85E9ED788F6DCCC4FB19PagerCollectionView_h */

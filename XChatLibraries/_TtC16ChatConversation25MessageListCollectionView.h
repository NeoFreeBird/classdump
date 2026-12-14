//
#ifndef _TtC16ChatConversation25MessageListCollectionView_h
#define _TtC16ChatConversation25MessageListCollectionView_h
@import Foundation;

@class UICollectionView, _$syycSg;

@interface ChatConversation.MessageListCollectionView : UICollectionView { // (Swift)
    /* instance variables */
    (() -> ())? onLayoutSubviews;
    (() -> ())? onUserInteraction;
}

/* instance methods */
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (_Bool)accessibilityScroll:(long long)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame collectionViewLayout:(id)layout;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC16ChatConversation25MessageListCollectionView_h */

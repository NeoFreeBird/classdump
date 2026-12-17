//
#ifndef _TtC7MoneyUI16CardsSectionView_h
#define _TtC7MoneyUI16CardsSectionView_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class MoneyCore.CardsState ?, MoneyCore.CardsViewModel, Swift.Bool, UIView, _$s7Combine14AnyCancellableCMn ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSDySS MoneyUI.CardAccountView, _$sSDySS MoneyUI.CardView, _$sSSSg, _$sSo12UIScrollViewC, _$sSo18NSLayoutConstraintCSg, _$sSo6UIViewC, _$sSo9UIControlC;

@interface MoneyUI.CardsSectionView : UIView <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.CardsViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIView frontShadowView;
    Swift.Dictionary empty-list Swift.String MoneyUI.CardAccountView accountViews;
    __C.UIControl openControl;
    Swift.Dictionary empty-list Swift.String MoneyUI.CardView cardViews;
    Swift.String? awaitedFlip;
    nominal type descriptor for Dispatch.DispatchWorkItem ? pendingFlip;
    MoneyCore.CardsState ? shown;
    __C.NSLayoutConstraint? heightConstraint;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Bool isPressed;
    Swift.Bool isOpen;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (void)scrollViewWillEndDragging:(id)dragging withVelocity:(struct CGPoint { double x0; double x1; })velocity targetContentOffset:(struct CGPoint { double x0; double x1; } *)offset;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (_Bool)accessibilityScroll:(long long)scroll;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI16CardsSectionView_h */

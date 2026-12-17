//
#ifndef _TtC7MoneyUI20IncentiveSectionView_h
#define _TtC7MoneyUI20IncentiveSectionView_h
@import Foundation;

@class MoneyCore.IncentiveViewModel, UIView, _$s7Combine14AnyCancellableCMn ?, _$sSo11UIImageViewC, _$sSo7UILabelC, _$sSo9UIControlC, _$sySbcSg;

@interface MoneyUI.IncentiveSectionView : UIView { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> ())? onShowsLineChange;
    MoneyCore.IncentiveViewModel viewModel;
    __C.UIControl control;
    __C.UIImageView glyphView;
    __C.UILabel label;
    __C.UIImageView moreView;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI20IncentiveSectionView_h */

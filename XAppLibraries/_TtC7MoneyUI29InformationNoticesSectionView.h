//
#ifndef _TtC7MoneyUI29InformationNoticesSectionView_h
#define _TtC7MoneyUI29InformationNoticesSectionView_h
@import Foundation;

@class MoneyCore.NoticesState ?, MoneyCore.NoticesViewModel, MoneyUI.NoticeCardControl, MoneyUI.NoticeTextsView ?, UIView, _$s13XDesignSystem13PageIndicatorCMn, _$s7Combine14AnyCancellableCMn ?, _$sSi, _$sSo11UIImageViewC, _$sSo11UIStackViewC, _$sSo23UIActivityIndicatorViewC, _$sSo8UIButtonC;

@interface MoneyUI.InformationNoticesSectionView : UIView { // (Swift)
    /* instance variables */
    MoneyCore.NoticesViewModel viewModel;
    MoneyUI.NoticeCardControl card;
    __C.UIImageView tile;
    __C.UIStackView content;
    __C.UIButton dismissButton;
    __C.UIActivityIndicatorView spinner;
    nominal type descriptor for XDesignSystem.PageIndicator indicator;
    MoneyUI.NoticeTextsView ? texts;
    MoneyCore.NoticesState ? shown;
    Swift.Int swapsUnderWay;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI29InformationNoticesSectionView_h */

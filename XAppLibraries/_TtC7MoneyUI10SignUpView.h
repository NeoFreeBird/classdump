//
#ifndef _TtC7MoneyUI10SignUpView_h
#define _TtC7MoneyUI10SignUpView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class MoneyCore.SignUpBusinessSummary ?, MoneyCore.SignUpCountry ?, MoneyCore.SignUpState ?, MoneyCore.SignUpViewModel, MoneyUI.MoneyMessageView ?, MoneyUI.MoneyVideoView ?, MoneyUI.MoneyXAccountButtonView, MoneyUI.SignUpView.Actions, UIView, _$s10Foundation3URLVMn ?, _$s13XDesignSystem10LinkedTextCMn, _$s13XDesignSystem6ButtonCMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSa -> _$s13XDesignSystem6ButtonCMn, _$sSaySSSgG, _$sSo11UIStackViewC, _$sSo12UIScrollViewC, _$sSo12UIScrollViewCSg, _$sSo22UITapGestureRecognizerC, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC;

@interface MoneyUI.SignUpView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.SignUpViewModel viewModel;
    __C.UIScrollView scrollView;
    __C.UIStackView contentStack;
    __C.UIStackView footerStack;
    nominal type descriptor for XDesignSystem.LinkedText legalText;
    __C.UILabel reasonLabel;
    MoneyUI.MoneyXAccountButtonView xAccountButton;
    __C.UIStackView xAccountRow;
    __C.UIActivityIndicatorView spinner;
    __C.UITapGestureRecognizer previewTap;
    Swift.Array -> nominal type descriptor for XDesignSystem.Button actionButtons;
    MoneyUI.SignUpView.Actions actionsShown;
    nominal type descriptor for XDesignSystem.Button ? followButton;
    Swift.String? followTitleShown;
    nominal type descriptor for XDesignSystem.Button ? countryButton;
    MoneyCore.SignUpCountry ? countryShown;
    nominal type descriptor for XDesignSystem.Button ? kindButton;
    [Swift.String?] kindTitlesShown;
    MoneyUI.MoneyMessageView ? failureView;
    MoneyUI.MoneyVideoView ? videoView;
    nominal type descriptor for Foundation.URL ? videoShown;
    __C.UIScrollView? businessSummaryView;
    MoneyCore.SignUpBusinessSummary ? businessSummaryShown;
    MoneyCore.SignUpState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (void)openOffer;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI10SignUpView_h */

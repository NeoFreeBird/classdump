//
#ifndef _TtC7MoneyUI22CardLinkViewController_h
#define _TtC7MoneyUI22CardLinkViewController_h
@import Foundation;

@class MoneyCore.CardLinkState ?, MoneyCore.CardLinkViewModel, MoneyUI.CardLinkViewController.FormNavigationDelegate, UIViewController, _$s7Combine14AnyCancellableCMn ?, _$sSaySo7UILabelC5label_So6UIFontCyc4fonttG, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC9container_ _$s13XDesignSystem10LinkedTextCMn texttSg, _$sSo6UIViewCSg, _$sSo9WKWebViewCSgXw;

@interface MoneyUI.CardLinkViewController : UIViewController { // (Swift)
    /* instance variables */
    MoneyCore.CardLinkViewModel viewModel;
    __C.UIActivityIndicatorView spinner;
    MoneyUI.CardLinkViewController.FormNavigationDelegate navigationDelegate;
    __C.UIView? formView;
    weak __C.WKWebView? formWebView;
    [(label: __C.UILabel, font: () -> __C.UIFont)] formLabels;
    __C.UIViewcontainer first-element-marker  nominal type descriptor for XDesignSystem.LinkedText texttSg noticeView;
    __C.UIView? messageView;
    MoneyCore.CardLinkState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)readFonts;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI22CardLinkViewController_h */

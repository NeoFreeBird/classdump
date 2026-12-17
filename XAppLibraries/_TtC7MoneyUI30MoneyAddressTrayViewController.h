//
#ifndef _TtC7MoneyUI30MoneyAddressTrayViewController_h
#define _TtC7MoneyUI30MoneyAddressTrayViewController_h
@import Foundation;

@class MoneyUI.MoneyAddressEntryView, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSo6UIViewCSg, _$sSo6UIViewCSgXw, _$sSo7UILabelC, _$sSo7UILabelCSg, _$syycSg;

@interface MoneyUI.MoneyAddressTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyUI.MoneyAddressEntryView entryView;
    (() -> ())? onTrayLockChange;
    Swift.Bool locksTheTray;
    __C.UIView? titleView;
    __C.UILabel? noteLabel;
    __C.UILabel errorLabel;
    __C.UILabel? messageLabel;
    Swift.Bool startsTyping;
    Swift.Bool hasFocused;
    Swift.Bool showsMessage;
    weak __C.UIView? fieldToTypeInAgain;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI30MoneyAddressTrayViewController_h */

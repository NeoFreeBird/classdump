//
#ifndef _TtC7MoneyUI36TrayAloneClosedMessageViewController_h
#define _TtC7MoneyUI36TrayAloneClosedMessageViewController_h
@import Foundation;

@class MoneyCore.MoneyHiddenMessage, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$syyc;

@interface MoneyUI.TrayAloneClosedMessageViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyCore.MoneyHiddenMessage message;
    () -> () onUpdateApp;
    () -> () onDone;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI36TrayAloneClosedMessageViewController_h */

//
#ifndef _TtC7MoneyUI33MoneyAttributesTrayViewController_h
#define _TtC7MoneyUI33MoneyAttributesTrayViewController_h
@import Foundation;

@class MoneyCore.MoneyAffiliation ?, MoneyCore.MoneyVerification ?, MoneyCore.TransactionPillState ?, MoneyUI.MoneyAvatarView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSS, _$sSa -> MoneyUI.MoneyAttributeListView.Attribute, _$sySSc;

@interface MoneyUI.MoneyAttributesTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    MoneyUI.MoneyAvatarView avatarView;
    (Swift.String) -> () onCopy;
    Swift.String headerTitle;
    MoneyCore.MoneyVerification ? verification;
    MoneyCore.MoneyAffiliation ? affiliation;
    Swift.Array -> MoneyUI.MoneyAttributeListView.Attribute attributes;
    MoneyCore.TransactionPillState ? pill;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)makeHeaderAgain;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33MoneyAttributesTrayViewController_h */

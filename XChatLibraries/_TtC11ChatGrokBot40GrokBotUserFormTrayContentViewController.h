//
#ifndef _TtC11ChatGrokBot40GrokBotUserFormTrayContentViewController_h
#define _TtC11ChatGrokBot40GrokBotUserFormTrayContentViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotUserForm, ChatGrokBot.GrokBotUserFormFieldListView, ChatGrokBot.GrokBotUserFormSavedAddressesView, ChatGrokBot.GrokBotUserFormSubmission _$scSg ->, ChatGrokBot.GrokBotUserFormValues, ChatGrokBot.GrokBotVaultStream, Swift.Bool, _$s13XDesignSystem16TrayFootnoteViewCMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC, _$syyc, _$syycSg;

@interface ChatGrokBot.GrokBotUserFormTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    (() -> ())? onEscalate;
    ChatGrokBot.GrokBotUserFormSubmission _$scSg -> onSubmit;
    Swift.Bool canEscalate;
    __C.UILabel cardVerifyLabel;
    ChatGrokBot.GrokBotUserFormFieldListView fieldListView;
    ChatGrokBot.GrokBotUserForm form;
    __C.UILabel instructionLabel;
    Swift.Bool isEditingField;
    () -> () onRefreshVault;
    ChatGrokBot.GrokBotUserFormSavedAddressesView savedAddressesView;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatGrokBot.GrokBotUserFormValues values;
    nominal type descriptor for XDesignSystem.TrayFootnoteView ? vaultNoteView;
    ChatGrokBot.GrokBotVaultStream vaultStream;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot40GrokBotUserFormTrayContentViewController_h */

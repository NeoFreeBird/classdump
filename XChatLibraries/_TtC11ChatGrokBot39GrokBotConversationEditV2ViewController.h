//
#ifndef _TtC11ChatGrokBot39GrokBotConversationEditV2ViewController_h
#define _TtC11ChatGrokBot39GrokBotConversationEditV2ViewController_h
@import Foundation;

@class ChatGrokBot.GrokBotAvatarGenerateBuilder, ChatGrokBot.GrokBotConversationEditListener ?, ChatGrokBot.GrokBotConversationEditV2HostingView ChatGrokBot.GrokBotConversationEditAvatarView, ChatGrokBot.GrokBotConversationEditV2HostingView ChatGrokBot.GrokBotConversationEditV2AppearanceView, ChatGrokBot.GrokBotConversationEditViewModel, ChatGrokBot.GrokBotVoiceSettingBuilder, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s13XDesignSystem9ListItemsCMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotConversationEditV2ViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotConversationEditListener ? listener;
    __C.UILabel appearanceHeaderLabel;
    ChatGrokBot.GrokBotConversationEditV2HostingView ChatGrokBot.GrokBotConversationEditV2AppearanceView appearanceView;
    ChatGrokBot.GrokBotAvatarGenerateBuilder avatarGenerateBuilder;
    ChatGrokBot.GrokBotConversationEditV2HostingView ChatGrokBot.GrokBotConversationEditAvatarView avatarView;
    nominal type descriptor for XDesignSystem.Input nameInput;
    ChatGrokBot.GrokBotConversationEditViewModel viewModel;
    nominal type descriptor for XDesignSystem.ListItems voiceList;
    ChatGrokBot.GrokBotVoiceSettingBuilder voiceSettingBuilder;
    Swift.Bool hasConfiguredVoiceList;
    Swift.Bool isColorPickable;
    Swift.Bool isSaveEnabled;
    Swift.Bool isSaving;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot39GrokBotConversationEditV2ViewController_h */

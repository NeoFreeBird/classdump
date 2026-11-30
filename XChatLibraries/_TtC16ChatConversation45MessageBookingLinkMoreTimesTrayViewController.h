//
#ifndef _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
#define _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageBookingLinkMoreTimesTrayActions, ChatConversation.MessageBookingLinkMoreTimesTrayMode, ChatConversation.MessageBookingLinkScheduleView, ChatGrokBot.GrokBotCardButton, ChatModels.ChatMessageBookingLink, ChatModels.ChatMessageBookingLink.PIN, ChatModels.ConversationMetadataStream, ChatModels.MessageBookingLinkSelection ?, ChatUI.ChatImageLoading ?, Swift.Bool, _$s10Foundation4DateVMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSS, _$sSSSg, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface ChatConversation.MessageBookingLinkMoreTimesTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkMoreTimesTrayActions actions;
    Swift.String? announcedRefusal;
    ChatModels.ChatMessageBookingLink bookingLink;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatUI.ChatImageLoading ? imageLoader;
    nominal type descriptor for Foundation.Date ? initialBookedStart;
    Swift.Bool isBookingEnabled;
    __C.UILabel loadingLabel;
    Swift.String messageID;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageBookingLinkMoreTimesTrayMode mode;
    __C.UILabel noteLabel;
    Swift.String pinDraft;
    nominal type descriptor for XDesignSystem.Input pinInput;
    ChatModels.ChatMessageBookingLink.PIN previousPIN;
    __C.UILabel? refusalLabel;
    ChatGrokBot.GrokBotCardButton retryButton;
    ChatConversation.MessageBookingLinkScheduleView scheduleView;
    ChatModels.MessageBookingLinkSelection ? selection;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h */

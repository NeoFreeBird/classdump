//
#ifndef _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
#define _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
@import Foundation;

@class ChatConversation.ConversationMessageListItemStream, ChatConversation.MessageBookingLinkCalendarView, ChatConversation.MessageBookingLinkMoreTimesTrayActions, ChatConversation.MessageBookingLinkMoreTimesTrayMode, ChatConversation.MessageBookingLinkOwnerBookingsView, ChatConversation.MessageBookingLinkPINKeyboardToolbar ?, ChatConversation.MessageBookingLinkTimeZoneView, ChatConversation.MessageBookingLinkTrayTimePillsView, ChatGrokBot.GrokBotCardButton, ChatModels.ChatBookedCall ?, ChatModels.ChatMessageBookingLink, ChatModels.ChatMessageBookingLink.PIN, ChatModels.ConversationMetadataStream, ChatModels.MessageBookingLinkSelection ?, Swift.Bool, _$s10Foundation4DateVMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSS, _$sSSSg, _$sSa -> _$s10Foundation4DateVMn, _$sSaySa -> _$s10Foundation4DateVMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface ChatConversation.MessageBookingLinkMoreTimesTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkMoreTimesTrayActions actions;
    Swift.String? announcedRefusal;
    __C.UILabel bookedSummaryLabel;
    ChatModels.ChatMessageBookingLink bookingLink;
    ChatConversation.MessageBookingLinkCalendarView calendarView;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    __C.UILabel dayHeadingLabel;
    Swift.Array empty-list Swift.Array -> nominal type descriptor for Foundation.Date days;
    nominal type descriptor for Foundation.Date ? displayedMonth;
    Swift.Bool hasAutoFocusedPIN;
    ChatModels.ChatBookedCall ? initialBookedCall;
    Swift.Bool isBookingEnabled;
    __C.UILabel loadingLabel;
    Swift.String messageID;
    ChatConversation.ConversationMessageListItemStream messageListItemStream;
    ChatConversation.MessageBookingLinkMoreTimesTrayMode mode;
    __C.UILabel monthNoteLabel;
    __C.UILabel noteLabel;
    ChatConversation.MessageBookingLinkOwnerBookingsView ownerBookingsView;
    Swift.String pinDraft;
    ChatConversation.MessageBookingLinkPINKeyboardToolbar ? $__lazy_storage_$_pinKeyboardToolbar;
    nominal type descriptor for XDesignSystem.Input pinInput;
    ChatModels.ChatMessageBookingLink.PIN previousPIN;
    __C.UILabel? refusalLabel;
    ChatGrokBot.GrokBotCardButton retryButton;
    nominal type descriptor for Foundation.Date ? selectedStart;
    ChatModels.MessageBookingLinkSelection ? selection;
    Swift.Array -> nominal type descriptor for Foundation.Date shownTimes;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatConversation.MessageBookingLinkTrayTimePillsView timePillsView;
    ChatConversation.MessageBookingLinkTimeZoneView timeZoneView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h */

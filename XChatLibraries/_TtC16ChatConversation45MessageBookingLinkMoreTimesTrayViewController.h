//
#ifndef _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
#define _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h
@import Foundation;

@class ChatConversation.MessageBookingLinkBookedConfirmationView, ChatConversation.MessageBookingLinkCalendarView, ChatConversation.MessageBookingLinkLoadingView, ChatConversation.MessageBookingLinkMoreTimesTrayActions, ChatConversation.MessageBookingLinkOwnerBookingsView, ChatConversation.MessageBookingLinkOwnerHeaderView, ChatConversation.MessageBookingLinkPINKeyboardToolbar ?, ChatConversation.MessageBookingLinkTimeZoneView, ChatConversation.MessageBookingLinkTrayPresentationModel, ChatConversation.MessageBookingLinkTrayPresentationModel.PrimaryAction ?, ChatConversation.MessageBookingLinkTrayPresentationModel.SecondaryAction ?, ChatConversation.MessageBookingLinkTrayStateProviding, ChatConversation.MessageBookingLinkTrayTimePillsView, ChatGrokBot.GrokBotCardButton, ChatModels.ChatBookedCall ?, ChatModels.ChatMessageBookingLink, ChatModels.ChatMessageBookingLink.PIN, ChatModels.MessageBookingLinkSelection ?, ChatUI.ChatImageLoading ?, Swift.Bool, _$s10Foundation4DateVMn ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSS, _$sSSSg, _$sSa -> _$s10Foundation4DateVMn, _$sSaySa -> _$s10Foundation4DateVMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7NSTimerCSg, _$sSo7UILabelC, _$sSo7UILabelCSg;

@interface ChatConversation.MessageBookingLinkMoreTimesTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkMoreTimesTrayActions actions;
    Swift.String? announcedRefusal;
    __C.NSTimer? bookedCallRefreshTimer;
    ChatConversation.MessageBookingLinkBookedConfirmationView bookedConfirmationView;
    __C.UILabel bookedSummaryLabel;
    ChatModels.ChatMessageBookingLink bookingLink;
    ChatConversation.MessageBookingLinkCalendarView calendarView;
    __C.UILabel dayHeadingLabel;
    Swift.Array empty-list Swift.Array -> nominal type descriptor for Foundation.Date days;
    nominal type descriptor for Foundation.Date ? displayedMonth;
    Swift.Bool hasAutoFocusedPIN;
    Swift.Bool hasFinishedPresenting;
    ChatUI.ChatImageLoading ? imageLoader;
    Swift.Bool isBookingEnabled;
    Swift.Bool isVisible;
    __C.UILabel loadingLabel;
    ChatConversation.MessageBookingLinkLoadingView loadingView;
    __C.UILabel monthNoteLabel;
    __C.UILabel noteLabel;
    ChatConversation.MessageBookingLinkOwnerBookingsView ownerBookingsView;
    ChatConversation.MessageBookingLinkOwnerHeaderView ownerHeaderView;
    ChatModels.ChatBookedCall ? pendingCancelConfirmationCall;
    Swift.String pinDraft;
    ChatConversation.MessageBookingLinkPINKeyboardToolbar ? $__lazy_storage_$_pinKeyboardToolbar;
    nominal type descriptor for XDesignSystem.Input pinInput;
    ChatConversation.MessageBookingLinkTrayPresentationModel presentationModel;
    ChatModels.ChatMessageBookingLink.PIN previousPIN;
    __C.UILabel? refusalLabel;
    ChatConversation.MessageBookingLinkTrayPresentationModel.PrimaryAction ? renderedPrimaryAction;
    ChatConversation.MessageBookingLinkTrayPresentationModel.SecondaryAction ? renderedSecondaryAction;
    ChatGrokBot.GrokBotCardButton retryButton;
    nominal type descriptor for Foundation.Date ? selectedStart;
    ChatModels.MessageBookingLinkSelection ? selection;
    Swift.Array -> nominal type descriptor for Foundation.Date shownTimes;
    ChatConversation.MessageBookingLinkTrayStateProviding stateProvider;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatConversation.MessageBookingLinkTrayTimePillsView timePillsView;
    ChatConversation.MessageBookingLinkTimeZoneView timeZoneView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation45MessageBookingLinkMoreTimesTrayViewController_h */

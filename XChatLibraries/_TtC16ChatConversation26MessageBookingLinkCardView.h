//
#ifndef _TtC16ChatConversation26MessageBookingLinkCardView_h
#define _TtC16ChatConversation26MessageBookingLinkCardView_h
@import Foundation;

@class ChatConversation.MessageBookingLinkAction ?, ChatConversation.MessageBookingLinkAction _$scSg ->, ChatConversation.MessageBookingLinkCardView.BookedCallRefreshContext ?, ChatConversation.MessageBookingLinkOwnerView, ChatConversation.MessageBookingLinkScheduleView, ChatGrokBot.GrokBotCardButton, ChatGrokBot.GrokBotCardTitleBarView, ChatModels.ChatMessageBookingLink.PIN, ChatModels.MessageBookingLinkSelection ?, ChatModels.MessageBookingLinkSelection _$sSgcSg ->, Swift.Bool, UIView, _$s13XDesignSystem5InputCMn, _$sSS, _$sSSSg, _$sSo22UITapGestureRecognizerCSg, _$sSo7NSTimerCSg, _$sSo7UILabelC, _$syycSg;

@interface ChatConversation.MessageBookingLinkCardView : UIView { // (Swift)
    /* instance variables */
    ChatConversation.MessageBookingLinkAction _$scSg -> onAction;
    (() -> ())? onHeightChange;
    ChatModels.MessageBookingLinkSelection _$sSgcSg -> onSelectionChange;
    ChatGrokBot.GrokBotCardButton bookButton;
    __C.UILabel bookedTitleLabel;
    __C.UILabel bookedWhenLabel;
    __C.UILabel bookedWithLabel;
    ChatGrokBot.GrokBotCardButton cancelButton;
    ChatGrokBot.GrokBotCardButton continueButton;
    ChatGrokBot.GrokBotCardButton joinButton;
    ChatGrokBot.GrokBotCardButton manageButton;
    ChatGrokBot.GrokBotCardButton moreTimesButton;
    __C.UILabel noteLabel;
    ChatConversation.MessageBookingLinkOwnerView ownerView;
    nominal type descriptor for XDesignSystem.Input pinInput;
    __C.UILabel refusalLabel;
    ChatGrokBot.GrokBotCardButton rescheduleButton;
    ChatGrokBot.GrokBotCardButton retryButton;
    ChatConversation.MessageBookingLinkScheduleView scheduleView;
    ChatGrokBot.GrokBotCardTitleBarView titleBarView;
    __C.UITapGestureRecognizer? $__lazy_storage_$_loadTimesTapRecognizer;
    __C.UITapGestureRecognizer? $__lazy_storage_$_titleBarTapRecognizer;
    Swift.String? announcedRefusal;
    Swift.String? bookingLinkID;
    Swift.Bool isAskingForPIN;
    Swift.Bool isCheckingPIN;
    Swift.Bool isInteractive;
    Swift.Bool isPINEntryEnabled;
    Swift.Bool isShowingBookedCall;
    Swift.Bool isShowingOwnerCard;
    Swift.Bool isWithinJoinWindow;
    ChatConversation.MessageBookingLinkCardView.BookedCallRefreshContext ? joinWindowRefreshContext;
    __C.NSTimer? joinWindowTimer;
    ChatConversation.MessageBookingLinkAction ? moreTimesAction;
    ChatConversation.MessageBookingLinkAction ? ownerCardAction;
    Swift.String pinDraft;
    ChatModels.ChatMessageBookingLink.PIN previousPIN;
    ChatModels.MessageBookingLinkSelection ? selection;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (_Bool)accessibilityActivate;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)loadTimes;
- (void)toggleBookedCall;

@end

#endif /* _TtC16ChatConversation26MessageBookingLinkCardView_h */

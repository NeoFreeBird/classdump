//
#ifndef _TtC16ChatConversation33PinnedMessageHeaderViewController_h
#define _TtC16ChatConversation33PinnedMessageHeaderViewController_h
@import Foundation;

@class ChatConversation.ConversationActionTriggerStreamV2, ChatConversation.PinnedMessageHeaderBookingLinkStream, ChatConversation.PinnedMessageHeaderView ?, ChatConversation.PinnedMessageHeaderViewModelBuilder, ChatConversation.PinnedMessageHeaderWorkerPluginPoint, ChatModels.ConversationMetadataStream, ChatModels.ConversationPinnedMessagesStream, ChatModelsCore.ChatConversationMetadata ?, ChatUI.ChatImageLoading, ChatUtilities.PinnedMessageSender, ChatUtilities.VideoImageLoader, UIViewController, _$s4XGif14GifImageLoaderCMn, _$sSDySS ChatModels.ChatBookingLinkResolutionState, _$sSa -> ChatModels.ChatPinnedMessage, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _$sSo28UISelectionFeedbackGeneratorC;

@interface ChatConversation.PinnedMessageHeaderViewController : UIViewController { // (Swift)
    /* instance variables */
    ChatConversation.ConversationActionTriggerStreamV2 conversationActionTriggerStreamV2;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatModels.ConversationPinnedMessagesStream conversationPinnedMessagesStream;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
    nominal type descriptor for XGif.GifImageLoader gifImageLoader;
    ChatUI.ChatImageLoading imageLoader;
    ChatConversation.PinnedMessageHeaderBookingLinkStream pinnedMessageHeaderBookingLinkStream;
    ChatUtilities.PinnedMessageSender pinnedMessageSender;
    ChatUtilities.VideoImageLoader videoImageLoader;
    ChatConversation.PinnedMessageHeaderViewModelBuilder viewModelBuilder;
    ChatConversation.PinnedMessageHeaderWorkerPluginPoint workerPluginPoint;
    ChatConversation.PinnedMessageHeaderView ? $__lazy_storage_$_internalView;
    Swift.Dictionary empty-list Swift.String ChatModels.ChatBookingLinkResolutionState bookingLinkStates;
    ChatModelsCore.ChatConversationMetadata ? conversationMetadata;
    Swift.Array -> ChatModels.ChatPinnedMessage pinnedMessages;
    Swift.Int selectedIndex;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC16ChatConversation33PinnedMessageHeaderViewController_h */

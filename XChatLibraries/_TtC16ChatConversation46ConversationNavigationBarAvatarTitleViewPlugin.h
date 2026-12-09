//
#ifndef _TtC16ChatConversation46ConversationNavigationBarAvatarTitleViewPlugin_h
#define _TtC16ChatConversation46ConversationNavigationBarAvatarTitleViewPlugin_h
@import Foundation;

@class ChatConversation.ConversationNavigationBarTitleViewPluginContext, ChatConversationServices.ConversationChatThemeTintStream, ChatConversationServices.ConversationSource, ChatModels.ConversationMetadataStream, ChatUI.AvatarTitlePillView ?, ChatUI.ChatImageLoading, ChatUI.ConversationAvatarStyle ?, ChatUI.UITraitCollectionStream, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface ChatConversation.ConversationNavigationBarAvatarTitleViewPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatConversation.ConversationNavigationBarTitleViewPluginContext context;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatModels.ConversationMetadataStream conversationMetadataStream;
    ChatConversationServices.ConversationSource conversationSource;
    ChatUI.UITraitCollectionStream conversationTraitCollectionStream;
    ChatUI.ChatImageLoading imageLoader;
    ChatUI.ConversationAvatarStyle ? currentAvatarStyle;
    ChatUI.ConversationAvatarStyle ? declarationAvatarStyle;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatUI.AvatarTitlePillView ? $__lazy_storage_$_declarationTitleView;
}

/* instance methods */
- (void)didTap:(id)tap;

@end

#endif /* _TtC16ChatConversation46ConversationNavigationBarAvatarTitleViewPlugin_h */

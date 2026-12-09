//
#ifndef _TtC14DMConversation50ConversationNavigationBarAvatarPillTitleViewPlugin_h
#define _TtC14DMConversation50ConversationNavigationBarAvatarPillTitleViewPlugin_h
@import Foundation;

@class DMConversation.ConversationNavigationBarTitleViewPluginContext, _$s10ChatModels26ConversationMetadataStreamCMn, _$s24ChatConversationServices0bA15ThemeTintStreamCMn, _$s6ChatUI0A12ImageLoadingMp, _$s6ChatUI19AvatarTitlePillViewCMn ?, _$s6ChatUI23ConversationAvatarStyleOMn ?, _$s6ChatUI23UITraitCollectionStreamCMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface DMConversation.ConversationNavigationBarAvatarPillTitleViewPlugin : Swift._SwiftObject { // (Swift)
    /* instance variables */
    DMConversation.ConversationNavigationBarTitleViewPluginContext context;
    nominal type descriptor for ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    nominal type descriptor for ChatModels.ConversationMetadataStream conversationMetadataStream;
    nominal type descriptor for ChatUI.UITraitCollectionStream conversationTraitCollectionStream;
    protocol descriptor for ChatUI.ChatImageLoading imageLoader;
    nominal type descriptor for ChatUI.AvatarTitlePillView ? avatarTitlePillView;
    nominal type descriptor for ChatUI.ConversationAvatarStyle ? currentAvatarStyle;
    nominal type descriptor for ChatUI.ConversationAvatarStyle ? declarationAvatarStyle;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    nominal type descriptor for ChatUI.AvatarTitlePillView ? $__lazy_storage_$_declarationTitleView;
}

/* instance methods */
- (void)didTap;
- (void)didTapDeclarationTitle;

@end

#endif /* _TtC14DMConversation50ConversationNavigationBarAvatarPillTitleViewPlugin_h */

//
#ifndef _TtC23ChatConversationDetails26ChatThemeHostingController_h
#define _TtC23ChatConversationDetails26ChatThemeHostingController_h
@import Foundation;

@class ChatConversationDetails.ChatThemeBlurredBackgroundView, ChatConversationDetails.ConversationChatThemeStream, ChatConversationServices.ConversationChatThemeTintStream, ChatUI.ChatImageLoading, ChatUI.ChatPinnedHostingController _$s7SwiftUI7AnyViewVMn, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ChatThemeHostingController : ChatUI.ChatPinnedHostingController nominal type descriptor for SwiftUI.AnyView { // (Swift)
    /* instance variables */
    ChatConversationDetails.ChatThemeBlurredBackgroundView chatThemeBackgroundView;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatUI.ChatImageLoading imageLoader;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable chatThemeSubscriptions;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;

@end

#endif /* _TtC23ChatConversationDetails26ChatThemeHostingController_h */

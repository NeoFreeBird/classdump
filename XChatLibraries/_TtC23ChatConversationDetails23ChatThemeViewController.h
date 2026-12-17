//
#ifndef _TtC23ChatConversationDetails23ChatThemeViewController_h
#define _TtC23ChatConversationDetails23ChatThemeViewController_h
@import Foundation;

@class ChatConversationDetails.ChatThemeBlurredBackgroundView, ChatConversationDetails.ConversationChatThemeStream, ChatConversationServices.ConversationChatThemeTintStream, ChatUI.ChatImageLoading, Swift.Bool, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UIColorC;

@interface ChatConversationDetails.ChatThemeViewController : UIViewController { // (Swift)
    /* instance variables */
    __C.UIColor surface;
    ChatConversationDetails.ChatThemeBlurredBackgroundView chatThemeBackgroundView;
    ChatConversationDetails.ConversationChatThemeStream conversationChatThemeStream;
    ChatConversationServices.ConversationChatThemeTintStream conversationChatThemeTintStream;
    ChatUI.ChatImageLoading imageLoader;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable chatThemeSubscriptions;
    Swift.Bool hasChatTheme;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails23ChatThemeViewController_h */

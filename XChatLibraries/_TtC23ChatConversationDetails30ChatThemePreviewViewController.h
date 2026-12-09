//
#ifndef _TtC23ChatConversationDetails30ChatThemePreviewViewController_h
#define _TtC23ChatConversationDetails30ChatThemePreviewViewController_h
@import Foundation;

@class ChatConversationDetails.ChatThemePickerOption, ChatConversationDetails.ChatThemePickerViewModel, UIViewController, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UIViewControllerC;

@interface ChatConversationDetails.ChatThemePreviewViewController : UIViewController { // (Swift)
    /* instance variables */
    __C.UIViewController contentViewController;
    ChatConversationDetails.ChatThemePickerOption option;
    ChatConversationDetails.ChatThemePickerViewModel viewModel;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails30ChatThemePreviewViewController_h */

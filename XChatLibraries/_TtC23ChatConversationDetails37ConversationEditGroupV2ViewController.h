//
#ifndef _TtC23ChatConversationDetails37ConversationEditGroupV2ViewController_h
#define _TtC23ChatConversationDetails37ConversationEditGroupV2ViewController_h
@import Foundation;

@class ChatConversationDetails.ConversationEditGroupV2AvatarView, ChatConversationDetails.ConversationEditGroupViewModel, ChatUI.ChatImageLoading, Swift.Bool, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo7UILabelC;

@interface ChatConversationDetails.ConversationEditGroupV2ViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ConversationEditGroupV2AvatarView avatarView;
    __C.UILabel descriptionHeaderLabel;
    nominal type descriptor for XDesignSystem.Input descriptionInput;
    ChatUI.ChatImageLoading imageLoader;
    __C.UILabel nameHeaderLabel;
    nominal type descriptor for XDesignSystem.Input nameInput;
    ChatConversationDetails.ConversationEditGroupViewModel viewModel;
    Swift.Bool isSaveEnabled;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails37ConversationEditGroupV2ViewController_h */

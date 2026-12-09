//
#ifndef _TtC23ChatConversationDetails29ChatThemePickerViewController_h
#define _TtC23ChatConversationDetails29ChatThemePickerViewController_h
@import Foundation;

@class ChatConversationDetails.ChatThemePickerGridView, ChatConversationDetails.ChatThemePickerOption ?, ChatConversationDetails.ChatThemePickerViewModel, ChatConversationDetails.ChatThemePreviewContentBuilding, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn;

@interface ChatConversationDetails.ChatThemePickerViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    ChatConversationDetails.ChatThemePickerGridView gridView;
    ChatConversationDetails.ChatThemePreviewContentBuilding previewContentBuilder;
    ChatConversationDetails.ChatThemePickerViewModel viewModel;
    ChatConversationDetails.ChatThemePickerOption ? selectedOption;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? thumbnailTask;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC23ChatConversationDetails29ChatThemePickerViewController_h */

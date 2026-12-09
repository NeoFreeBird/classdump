//
#ifndef _TtC14T1TwitterSwift19XChatViewController_h
#define _TtC14T1TwitterSwift19XChatViewController_h
@import Foundation;

#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"
#include "TFNModalSheetViewControllerLayoutDelegate-Protocol.h"

@class Swift.Bool, UIScrollView, UIView, _$s14ChatModelsCore0A8BaseUserVMn ?, _$s4DMUI23ContainerViewControllerCN, _$s4DMUI27PostAttachmentViewBuildableMp ?, _$s4DMV217TabViewControllerCMn ?, _$s6ChatUI28PostArticleCardViewBuildableMp ??, _$s6ChatUI34UnifiedCardAttachmentViewBuildableMp ?, _$s6XVideo18PostVideoProvidingMp ?, _$s8DMModels30ConversationInitialCompositionVMn ?, _$sSSSg, _$sSo17TFNTwitterAccountC;

@interface T1TwitterSwift.XChatViewController : type metadata for DMUI.ContainerViewController <TFNModalSheetViewControllerLayoutDelegate, TFNJumpBackToHomeTimelineBehavior> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    Swift.String? conversationID;
    nominal type descriptor for DMModels.ConversationInitialComposition ? initialComposition;
    nominal type descriptor for ChatModelsCore.ChatBaseUser ? recipient;
    Swift.Bool showsGrokBotsInbox;
    protocol descriptor for ChatUI.PostArticleCardViewBuildable ?? $__lazy_storage_$_postArticleCardViewBuilder;
    protocol descriptor for DMUI.PostAttachmentViewBuildable ? $__lazy_storage_$_postAttachmentViewBuilder;
    protocol descriptor for XVideo.PostVideoProviding ? $__lazy_storage_$_postVideoProvider;
    protocol descriptor for ChatUI.UnifiedCardAttachmentViewBuildable ? $__lazy_storage_$_unifiedCardAttachmentViewBuilder;
    nominal type descriptor for DMV2.TabViewController ? tabViewController;
    Swift.Bool usesVerticalColumn;
}

@property (nonatomic, readonly) UIScrollView *tfn_contentScrollView;
@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;

/* instance methods */
- (double)preferredHeightForModalSheetViewController:(id)controller modalContentViewVisibleEdgeInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
- (_Bool)allowsJumpBackToHomeTimeline;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (_Bool)tui_showsActionButton;
- (id)tui_actionButtonItemCategories;
- (id)tui_buttonItemForCategory:(unsigned long long)category;
- (_Bool)t1_showsDashAction;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })tfn_contentScrollViewContentInset;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC14T1TwitterSwift19XChatViewController_h */

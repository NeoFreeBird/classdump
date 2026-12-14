//
#ifndef _TtC23ChatConversationDetails32GroupDescriptionV2ViewController_h
#define _TtC23ChatConversationDetails32GroupDescriptionV2ViewController_h
@import Foundation;

#include "_TtC23ChatConversationDetails23ChatThemeViewController.h"

@class ChatUI.ChatColorProviding, _$sSS, _$sSo12UIScrollViewC, _$sSo7UILabelC;

@interface ChatConversationDetails.GroupDescriptionV2ViewController : ChatConversationDetails.ChatThemeViewController { // (Swift)
    /* instance variables */
    ChatUI.ChatColorProviding colorProvider;
    __C.UILabel descriptionLabel;
    Swift.String descriptionText;
    __C.UIScrollView scrollView;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;

@end

#endif /* _TtC23ChatConversationDetails32GroupDescriptionV2ViewController_h */

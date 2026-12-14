//
#ifndef _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h
#define _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h
@import Foundation;

@class ChatConversationDetails.SafetyNumberTab _$scSg ->, ChatConversationDetails.SafetyNumberV2CardView, ChatConversationDetails.SafetyNumberV2DescriptionLabel, ChatConversationDetails.SafetyNumberV2QRScannerView, ChatConversationDetails.SafetyNumberV2TabsView, ChatConversationDetails.SafetyNumberV2VerifyButton, UIView, _$sSo12UIScrollViewC;

@interface ChatConversationDetails.SafetyNumberV2ContentView : UIView { // (Swift)
    /* instance variables */
    ChatConversationDetails.SafetyNumberTab _$scSg -> onTabChange;
    ChatConversationDetails.SafetyNumberV2QRScannerView scannerView;
    ChatConversationDetails.SafetyNumberV2CardView cardView;
    ChatConversationDetails.SafetyNumberV2DescriptionLabel descriptionLabel;
    __C.UIScrollView scrollView;
    ChatConversationDetails.SafetyNumberV2TabsView tabsView;
    ChatConversationDetails.SafetyNumberV2VerifyButton verifyButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h */

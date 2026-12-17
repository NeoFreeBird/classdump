//
#ifndef _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h
#define _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h
@import Foundation;

@class ChatConversationDetails.SafetyNumberTab _$scSg ->, ChatConversationDetails.SafetyNumberV2CardView, ChatConversationDetails.SafetyNumberV2QRScannerView, ChatConversationDetails.SafetyNumberV2TabsView, UIView;

@interface ChatConversationDetails.SafetyNumberV2ContentView : UIView { // (Swift)
    /* instance variables */
    ChatConversationDetails.SafetyNumberTab _$scSg -> onTabChange;
    ChatConversationDetails.SafetyNumberV2QRScannerView scannerView;
    ChatConversationDetails.SafetyNumberV2CardView cardView;
    ChatConversationDetails.SafetyNumberV2TabsView tabsView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC23ChatConversationDetails25SafetyNumberV2ContentView_h */

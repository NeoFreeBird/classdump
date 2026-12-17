//
#ifndef _TtC4DMV222SharedPostChatReplyBar_h
#define _TtC4DMV222SharedPostChatReplyBar_h
@import Foundation;

@class DMV2.SharedPostChatReplyBarView, NSObject, _$s12CoreGraphics7CGFloatVMn, _$s13ChatUtilities0A18MessageReplyTargetVMn, _$sSbSS_ _$s13ChatUtilities0A18MessageReplyTargetVMn _$stYaScMYcc, _$sSo6UIViewC, _$sSo6UIViewCSgXw, _$sSo7UIColorC, _$sySScSg, _$syycSg, __C.CGRect;

@interface DMV2.SharedPostChatReplyBar : NSObject { // (Swift)
    /* instance variables */
    (() -> ())? onFrameChange;
    ((Swift.String) -> ())? onOpenConversation;
    __C.UIColor surfaceColor;
    __C.CGRect frame;
    __C.UIView backgroundView;
    DMV2.SharedPostChatReplyBarView barView;
    Swift.BoolSwift.String first-element-marker  nominal type descriptor for ChatUtilities.ChatMessageReplyTarget _$stYaScMYcc send;
    nominal type descriptor for ChatUtilities.ChatMessageReplyTarget target;
    weak __C.UIView? containerView;
    nominal type descriptor for CoreGraphics.CGFloat bottomSafeAreaInset;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC4DMV222SharedPostChatReplyBar_h */

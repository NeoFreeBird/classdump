//
#ifndef _TtC14T1TwitterSwift29ImmersiveChatReplyCaptionView_h
#define _TtC14T1TwitterSwift29ImmersiveChatReplyCaptionView_h
@import Foundation;

@class UIView, _$s12CoreGraphics7CGFloatVMn, _$sSo11UIImageViewC, _$sSo7UILabelC;

@interface T1TwitterSwift.ImmersiveChatReplyCaptionView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView glyphView;
    __C.UILabel label;
    nominal type descriptor for CoreGraphics.CGFloat textColumnLeadingInset;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift29ImmersiveChatReplyCaptionView_h */

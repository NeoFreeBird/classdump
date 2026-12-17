//
#ifndef _TtC12XVideoEditor12CaptionLabel_h
#define _TtC12XVideoEditor12CaptionLabel_h
@import Foundation;

@class UILabel, XVideoEditor.CaptionWordHighlight ?, XVideoEditor.TextBorderStroke ?, _$s10Foundation16AttributedStringVMn ?, _$s12CoreGraphics7CGFloatVMn, _$sSo7UIColorC, __C.UIEdgeInsets;

@interface XVideoEditor.CaptionLabel : UILabel { // (Swift)
    /* instance variables */
    __C.UIEdgeInsets bubbleInsets;
    __C.UIColor bubbleColor;
    nominal type descriptor for CoreGraphics.CGFloat cornerRadius;
    XVideoEditor.CaptionWordHighlight ? wordHighlight;
    XVideoEditor.TextBorderStroke ? border;
    nominal type descriptor for Foundation.AttributedString ? sourceAttributedText;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)drawTextInRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;

@end

#endif /* _TtC12XVideoEditor12CaptionLabel_h */

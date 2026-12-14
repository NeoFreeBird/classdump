//
#ifndef _TtC12XVideoEditor21PreviewSnapGuidesView_h
#define _TtC12XVideoEditor21PreviewSnapGuidesView_h
@import Foundation;

@class UIView, XVideoEditor.PreviewOverlaySnapping.Guides, XVideoEditor.VideoEditorGuideDashedLineView, _$sSo6UIViewC;

@interface XVideoEditor.PreviewSnapGuidesView : UIView { // (Swift)
    /* instance variables */
    __C.UIView _vertical;
    __C.UIView _horizontal;
    XVideoEditor.VideoEditorGuideDashedLineView _along;
    XVideoEditor.VideoEditorGuideDashedLineView _across;
    XVideoEditor.PreviewOverlaySnapping.Guides _guides;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC12XVideoEditor21PreviewSnapGuidesView_h */

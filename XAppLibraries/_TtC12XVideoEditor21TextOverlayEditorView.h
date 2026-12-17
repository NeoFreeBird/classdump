//
#ifndef _TtC12XVideoEditor21TextOverlayEditorView_h
#define _TtC12XVideoEditor21TextOverlayEditorView_h
@import Foundation;

@class Swift.Bool, UITextView, XVideoEditor.TextOverlayTypography ?;

@interface XVideoEditor.TextOverlayEditorView : UITextView { // (Swift)
    /* instance variables */
    Swift.Bool _isApplyingTypography;
    XVideoEditor.TextOverlayTypography ? typography;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;
- (id)init;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor21TextOverlayEditorView_h */

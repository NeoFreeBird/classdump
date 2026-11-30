//
#ifndef _TtC19XMediaLibraryPicker23VideoLibraryMessageView_h
#define _TtC19XMediaLibraryPicker23VideoLibraryMessageView_h
@import Foundation;

@class UIView, XMediaLibraryPicker.VideoLibraryMessageView.Content ?, _$sSo7UILabelC, _$sSo8UIButtonC, _$syycSg;

@interface XMediaLibraryPicker.VideoLibraryMessageView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onButtonTap;
    XMediaLibraryPicker.VideoLibraryMessageView.Content ? content;
    __C.UILabel titleLabel;
    __C.UILabel messageLabel;
    __C.UIButton button;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)didTapButton;
- (void)fontSizeDidChange;

@end

#endif /* _TtC19XMediaLibraryPicker23VideoLibraryMessageView_h */

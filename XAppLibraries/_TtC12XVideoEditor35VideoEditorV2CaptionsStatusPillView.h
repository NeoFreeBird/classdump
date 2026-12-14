//
#ifndef _TtC12XVideoEditor35VideoEditorV2CaptionsStatusPillView_h
#define _TtC12XVideoEditor35VideoEditorV2CaptionsStatusPillView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.EditorStrings.CaptionsStatus, XVideoEditor.VideoEditorV2CaptionsStatusPillView.Mode ?, XVideoEditor.VideoEditorV2CaptionsStatusPillView._Visibility, XVideoEditor._ModeContent ?, _$s13XDesignSystem6ButtonCMn, _$sSi, _$sSo6UIViewC, _$sSo9UIControlC, __C.CGSize;

@interface XVideoEditor.VideoEditorV2CaptionsStatusPillView : UIView { // (Swift)
    /* instance variables */
    __C.UIControl retryButton;
    XVideoEditor.VideoEditorV2CaptionsStatusPillView.Mode ? mode;
    nominal type descriptor for XDesignSystem.Button _retry;
    __C.CGSize _retrySize;
    nominal type descriptor for XDesignSystem.Button _surface;
    __C.UIView _content;
    XVideoEditor.EditorStrings.CaptionsStatus _strings;
    Swift.Bool _usesGlass;
    XVideoEditor._ModeContent ? _current;
    XVideoEditor.VideoEditorV2CaptionsStatusPillView._Visibility _visibility;
    Swift.Int _fadeOutsStarted;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor35VideoEditorV2CaptionsStatusPillView_h */

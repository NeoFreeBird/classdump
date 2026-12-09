//
#ifndef _TtC12XVideoEditor21QuickEditSongPillView_h
#define _TtC12XVideoEditor21QuickEditSongPillView_h
@import Foundation;

@class UIView, XVideoEditor.EditorStrings, _$s13XDesignSystem6ButtonC12DisplayStyleCMn, _$s13XDesignSystem6ButtonCMn, _$sSo18NSAttributedStringC4text_ _$s12CoreGraphics7CGFloatVMn widthSb9isEnabledtSg, __C.CGSize;

@interface XVideoEditor.QuickEditSongPillView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    nominal type descriptor for XDesignSystem.Button.DisplayStyle _style;
    XVideoEditor.EditorStrings _strings;
    __C.NSAttributedStringtext first-element-marker  nominal type descriptor for CoreGraphics.CGFloat widthSb9isEnabledtSg _content;
    __C.CGSize _size;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic) struct CGPoint { double x0; double x1; } center;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } frame;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor21QuickEditSongPillView_h */

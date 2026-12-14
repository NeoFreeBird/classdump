//
#ifndef _TtC12XVideoEditor20PreviewTextTrashView_h
#define _TtC12XVideoEditor20PreviewTextTrashView_h
@import Foundation;

@class Swift.Bool, UIView, _$s13XDesignSystem6ButtonCMn, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface XVideoEditor.PreviewTextTrashView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button _button;
    __C.UIView _engagedPlate;
    __C.UIImageView _engagedGlyph;
    __C.UILabel _hint;
    Swift.Bool _usesGlass;
    Swift.Bool isShown;
    Swift.Bool isEngaged;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor20PreviewTextTrashView_h */

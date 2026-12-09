//
#ifndef _TtC12XVideoEditor31VideoEditorV2CoverAccessoryView_h
#define _TtC12XVideoEditor31VideoEditorV2CoverAccessoryView_h
@import Foundation;

@class UIView, XVideoEditor.VideoEditorV2CoverStripView, _$s13XDesignSystem6ButtonCMn, _$sSo11UIImageViewC, _$sSo6UIViewC;

@interface XVideoEditor.VideoEditorV2CoverAccessoryView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2CoverStripView strip;
    nominal type descriptor for XDesignSystem.Button photoButton;
    __C.UIView _photoFrame;
    __C.UIImageView _photoView;
    __C.UIImageView _removeIconView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor31VideoEditorV2CoverAccessoryView_h */

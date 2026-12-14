//
#ifndef _TtC12XVideoEditor18MusicChipStripView_h
#define _TtC12XVideoEditor18MusicChipStripView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.MusicPickerModel.Chip ?, XVideoEditor.MusicPickerModel.Chip _$scSg ->, _$sSa -> XVideoEditor.MusicPickerModel.Chip chip_SS5title _$s13XDesignSystem6ButtonCMn buttont, _$sSo12UIScrollViewC;

@interface XVideoEditor.MusicChipStripView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerModel.Chip _$scSg -> onSelect;
    __C.UIScrollView _scrollView;
    Swift.Array -> XVideoEditor.MusicPickerModel.Chip chip_SS5title nominal type descriptor for XDesignSystem.Button buttont _chips;
    XVideoEditor.MusicPickerModel.Chip ? _selected;
    Swift.Bool _hasScrolledToStart;
    Swift.Bool _reducesMotion;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor18MusicChipStripView_h */

//
#ifndef _TtC12XPhotoEditor27MediaStyleTrayColorGridView_h
#define _TtC12XPhotoEditor27MediaStyleTrayColorGridView_h
@import Foundation;

@class UIView, XPhotoEditor.MediaStyleTrayColorSwatchControl ?, _$sSa -> XPhotoEditor.MediaStyleTrayColorSwatchControl, _$sSaySo7UIColorCG, _$sSo28UISelectionFeedbackGeneratorC, _$sySo7UIColorCc, _$syycSg;

@interface XPhotoEditor.MediaStyleTrayColorGridView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onSelectCustomColor;
    (__C.UIColor) -> () _onSelect;
    [__C.UIColor] _colors;
    Swift.Array -> XPhotoEditor.MediaStyleTrayColorSwatchControl _swatches;
    XPhotoEditor.MediaStyleTrayColorSwatchControl ? _colorWheelSwatch;
    Swift.Array -> XPhotoEditor.MediaStyleTrayColorSwatchControl _allItems;
    __C.UISelectionFeedbackGenerator _selectionFeedback;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)_prepareSelectionFeedback;
- (void)_didTapSwatch:(id)swatch;
- (void)_didTapColorWheelSwatch;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XPhotoEditor27MediaStyleTrayColorGridView_h */

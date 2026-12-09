//
#ifndef _TtC12XEmojiPicker23EmojiPickerTrayGridCell_h
#define _TtC12XEmojiPicker23EmojiPickerTrayGridCell_h
@import Foundation;

@class NSString, UICollectionViewCell, _$sSSSgSbcSg, _$sSo7UILabelC;

@interface XEmojiPicker.EmojiPickerTrayGridCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    ((Swift.Bool) -> Swift.String?)? selectionAccessibilityHint;
    __C.UILabel label;
}

@property (nonatomic, copy) NSString *accessibilityLabel;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)prepareForReuse;
- (void)_bridgedUpdateConfigurationUsingState:(id)state;
- (void)layoutSubviews;

@end

#endif /* _TtC12XEmojiPicker23EmojiPickerTrayGridCell_h */

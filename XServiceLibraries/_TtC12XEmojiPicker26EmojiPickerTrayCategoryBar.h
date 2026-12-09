//
#ifndef _TtC12XEmojiPicker26EmojiPickerTrayCategoryBar_h
#define _TtC12XEmojiPicker26EmojiPickerTrayCategoryBar_h
@import Foundation;

@class UIView, XEmojiPicker.EmojiPickerGridSection ?, XEmojiPicker.EmojiPickerGridSection _$scSg ->, _$sSa -> XEmojiPicker.EmojiPickerGridSection, _$sSaySo8UIButtonCG, _$sSo12UIScrollViewC;

@interface XEmojiPicker.EmojiPickerTrayCategoryBar : UIView { // (Swift)
    /* instance variables */
    XEmojiPicker.EmojiPickerGridSection _$scSg -> onSectionTap;
    __C.UIScrollView scrollView;
    [__C.UIButton] buttons;
    Swift.Array -> XEmojiPicker.EmojiPickerGridSection sections;
    XEmojiPicker.EmojiPickerGridSection ? selectedSection;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;

@end

#endif /* _TtC12XEmojiPicker26EmojiPickerTrayCategoryBar_h */

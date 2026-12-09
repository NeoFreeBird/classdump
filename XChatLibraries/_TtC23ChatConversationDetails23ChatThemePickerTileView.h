//
#ifndef _TtC23ChatConversationDetails23ChatThemePickerTileView_h
#define _TtC23ChatConversationDetails23ChatThemePickerTileView_h
@import Foundation;

@class ChatConversationDetails.ChatThemePickerOption, UIControl, _$sSo11UIImageViewC, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatConversationDetails.ChatThemePickerTileView : UIControl { // (Swift)
    /* instance variables */
    ChatConversationDetails.ChatThemePickerOption option;
    __C.UIView ringView;
    __C.UIImageView imageView;
    __C.UILabel label;
}

@property (nonatomic) _Bool selected;

/* instance methods */
- (_Bool)isSelected;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC23ChatConversationDetails23ChatThemePickerTileView_h */

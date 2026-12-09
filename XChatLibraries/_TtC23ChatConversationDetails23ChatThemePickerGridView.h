//
#ifndef _TtC23ChatConversationDetails23ChatThemePickerGridView_h
#define _TtC23ChatConversationDetails23ChatThemePickerGridView_h
@import Foundation;

@class ChatConversationDetails.ChatThemePickerOption _$scSg ->, UIView, _$sSa -> ChatConversationDetails.ChatThemePickerTileView;

@interface ChatConversationDetails.ChatThemePickerGridView : UIView { // (Swift)
    /* instance variables */
    ChatConversationDetails.ChatThemePickerOption _$scSg -> onSelect;
    Swift.Array -> ChatConversationDetails.ChatThemePickerTileView tileViews;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTapTile:(id)tile;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC23ChatConversationDetails23ChatThemePickerGridView_h */

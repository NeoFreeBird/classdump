//
#ifndef _TtC23ChatConversationDetails23ChatThemeBackgroundView_h
#define _TtC23ChatConversationDetails23ChatThemeBackgroundView_h
@import Foundation;

@class ChatConversationDetails.ChatThemeBackgroundSelection ?, ChatUI.MessageSurfaceBackdrop ?, Swift.Bool, UIImageView, _$sSa -> _$s7Combine11CancellableMp, _$sSo7UIImageCSg;

@interface ChatConversationDetails.ChatThemeBackgroundView : UIImageView { // (Swift)
    /* instance variables */
    Swift.Bool animatesImageChanges;
    ChatUI.MessageSurfaceBackdrop ? surfaceBackdrop;
    ChatConversationDetails.ChatThemeBackgroundSelection ? selection;
    __C.UIImage? lightImage;
    __C.UIImage? darkImage;
    Swift.Array -> protocol descriptor for Combine.Cancellable imageLoadCancellables;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;

@end

#endif /* _TtC23ChatConversationDetails23ChatThemeBackgroundView_h */

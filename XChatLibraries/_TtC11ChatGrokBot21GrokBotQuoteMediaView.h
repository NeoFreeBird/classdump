//
#ifndef _TtC11ChatGrokBot21GrokBotQuoteMediaView_h
#define _TtC11ChatGrokBot21GrokBotQuoteMediaView_h
@import Foundation;

@class ChatGrokBot.GrokBotMessageViewModel.Attachment ?, ChatUI.MediaFadeIn ?, ChatUI.MediaLoadingView, ChatUI.PlayIconView, UIView, _$sScTyyt _$ss5NeverOMn ?, _$sSo11UIImageViewC;

@interface ChatGrokBot.GrokBotQuoteMediaView : UIView { // (Swift)
    /* instance variables */
    __C.UIImageView imageView;
    ChatUI.MediaLoadingView loadingView;
    ChatUI.PlayIconView playIconView;
    ChatGrokBot.GrokBotMessageViewModel.Attachment ? attachment;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
    ChatUI.MediaFadeIn ? $__lazy_storage_$_mediaFadeIn;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* _TtC11ChatGrokBot21GrokBotQuoteMediaView_h */

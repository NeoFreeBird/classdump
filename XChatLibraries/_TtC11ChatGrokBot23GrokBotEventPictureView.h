//
#ifndef _TtC11ChatGrokBot23GrokBotEventPictureView_h
#define _TtC11ChatGrokBot23GrokBotEventPictureView_h
@import Foundation;

@class ChatGrokBot.GrokBotEventPictureView.LoadingGlyph, ChatGrokBot.GrokBotEventPictureView.Rule, UIView, _$s10Foundation3URLVMn ?, _$sScTyyt _$ss5NeverOMn ?, _$sSo11UIImageViewC, _$syycSg, __C.CGSize;

@interface ChatGrokBot.GrokBotEventPictureView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onLoadFailure;
    __C.UIImageView imageView;
    ChatGrokBot.GrokBotEventPictureView.LoadingGlyph loadingGlyph;
    __C.UIImageView placeholderView;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
    __C.CGSize pixelSize;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? placeholderTask;
    ChatGrokBot.GrokBotEventPictureView.Rule rule;
    nominal type descriptor for Foundation.URL ? url;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot23GrokBotEventPictureView_h */

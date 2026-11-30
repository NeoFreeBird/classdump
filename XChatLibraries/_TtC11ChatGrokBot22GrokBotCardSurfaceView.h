//
#ifndef _TtC11ChatGrokBot22GrokBotCardSurfaceView_h
#define _TtC11ChatGrokBot22GrokBotCardSurfaceView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "_TtC11ChatGrokBot21GrokBotCardChromeView.h"

@class ChatGrokBot.GrokBotCardSurfaceView.Padding, Swift.Bool, _$sSo22UITapGestureRecognizerCSg, _$sSo6UIViewC;

@interface ChatGrokBot.GrokBotCardSurfaceView : ChatGrokBot.GrokBotCardChromeView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool ownsHorizontalPans;
    __C.UIView wrappedContentView;
    ChatGrokBot.GrokBotCardSurfaceView.Padding padding;
    __C.UITapGestureRecognizer? $__lazy_storage_$_tapRecognizer;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC11ChatGrokBot22GrokBotCardSurfaceView_h */

//
#ifndef _TtC11ChatGrokBot34GrokBotThreadOverlayViewController_h
#define _TtC11ChatGrokBot34GrokBotThreadOverlayViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatGrokBot.GrokBotMessageListViewListener ?, ChatGrokBot.GrokBotThreadOverlayAnchoring ?, ChatGrokBot.GrokBotThreadOverlayTransition ?, ChatGrokBot.GrokBotThreadOverlayView ?, ChatGrokBot.GrokBotThreadOverlayViewControllerListener ?, Swift.Bool, UIViewController, _$sSS, _$sSaySo6UIViewCG;

@interface ChatGrokBot.GrokBotThreadOverlayViewController : UIViewController <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotThreadOverlayAnchoring ? anchor;
    ChatGrokBot.GrokBotThreadOverlayViewControllerListener ? listener;
    Swift.String rootID;
    ChatGrokBot.GrokBotThreadOverlayView ? $__lazy_storage_$_internalView;
    ChatGrokBot.GrokBotThreadOverlayTransition ? $__lazy_storage_$_transition;
    [__C.UIView] accessibilityHiddenViews;
    Swift.Bool isRevealed;
    ChatGrokBot.GrokBotMessageListViewListener ? listListener;
}

@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } additionalSafeAreaInsets;

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (_Bool)accessibilityPerformEscape;
- (void)handleTap;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC11ChatGrokBot34GrokBotThreadOverlayViewController_h */

//
#ifndef _TtC19ChatMessageComposer17ComposerVoiceView_h
#define _TtC19ChatMessageComposer17ComposerVoiceView_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class ChatMessageComposer.ComposerVoicePlayPauseButton, ChatMessageComposer.MessageComposerVoiceState ?, ChatMessageComposer.MessageComposerVoiceViewModel ?, ChatUI.AudioWaveformView, Swift.Bool, UIView, _$sSo6UIViewCSg, _$sSo7UILabelC;

@interface ChatMessageComposer.ComposerVoiceView : UIView <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool stretchesWaveformWhileAnimating;
    ChatMessageComposer.MessageComposerVoiceViewModel ? currentViewModel;
    __C.UIView? lookBeforeStateChange;
    ChatMessageComposer.MessageComposerVoiceState ? state;
    ChatUI.AudioWaveformView audioWaveView;
    __C.UILabel durationLabel;
    ChatMessageComposer.ComposerVoicePlayPauseButton playPauseButton;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)didTapWaveform:(id)waveform;
- (void)didPanWaveform:(id)waveform;

@end

#endif /* _TtC19ChatMessageComposer17ComposerVoiceView_h */

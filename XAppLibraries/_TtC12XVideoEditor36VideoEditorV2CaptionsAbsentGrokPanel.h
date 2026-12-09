//
#ifndef _TtC12XVideoEditor36VideoEditorV2CaptionsAbsentGrokPanel_h
#define _TtC12XVideoEditor36VideoEditorV2CaptionsAbsentGrokPanel_h
@import Foundation;

@class Swift.Bool, UIView, _$sSS, _$syycSg;

@interface XVideoEditor.VideoEditorV2CaptionsAbsentGrokPanel : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onAutoCorrect;
    (() -> ())? onAskGrok;
    (() -> ())? onPromptChanged;
    (() -> ())? onPromptEditingChanged;
    (() -> ())? onSend;
    Swift.String prompt;
    Swift.Bool isEditingText;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor36VideoEditorV2CaptionsAbsentGrokPanel_h */

//
#ifndef _TtC12XVideoEditor22VoiceoverRecordBarView_h
#define _TtC12XVideoEditor22VoiceoverRecordBarView_h
@import Foundation;

@class UIView, XVideoEditor.EditorStrings, XVideoEditor.VoiceoverRecordBarModel, _$s13XDesignSystem6ButtonCMn, _$syycSg;

@interface XVideoEditor.VoiceoverRecordBarView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onCancel;
    (() -> ())? onUndo;
    (() -> ())? onRecord;
    (() -> ())? onDone;
    nominal type descriptor for XDesignSystem.Button recordButton;
    nominal type descriptor for XDesignSystem.Button _leadingButton;
    nominal type descriptor for XDesignSystem.Button _doneButton;
    XVideoEditor.EditorStrings _strings;
    XVideoEditor.VoiceoverRecordBarModel _model;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)_didTapLeading;
- (void)_didTapRecord;
- (void)_didTapDone;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor22VoiceoverRecordBarView_h */

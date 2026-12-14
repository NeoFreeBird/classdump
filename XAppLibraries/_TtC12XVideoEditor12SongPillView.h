//
#ifndef _TtC12XVideoEditor12SongPillView_h
#define _TtC12XVideoEditor12SongPillView_h
@import Foundation;

@class UIView, XVideoEditor.EditorStrings.MusicPillText _$sSS_SaySSGtc, XVideoEditor.SongPillView._Content ?, XVideoEditor.SongPillView._Placement, _$s12CoreGraphics7CGFloatVMn _$s9available_So18NSAttributedStringC4textAA12capsuleWidthtSg, _$s13XDesignSystem6ButtonC12DisplayStyleCMn, _$s13XDesignSystem6ButtonCMn, _$sSS, _$sSSSg, _$sSo16TIPImagePipelineCSg, __C.CGSize;

@interface XVideoEditor.SongPillView : UIView { // (Swift)
    /* instance variables */
    nominal type descriptor for XDesignSystem.Button button;
    XVideoEditor.SongPillView._Placement _placement;
    nominal type descriptor for XDesignSystem.Button.DisplayStyle _style;
    Swift.String _music;
    XVideoEditor.EditorStrings.MusicPillText _$sSS_SaySSGtc _text;
    Swift.String? _accountID;
    __C.TIPImagePipeline? _artworkPipeline;
    XVideoEditor.SongPillView._Content ? _content;
    nominal type descriptor for CoreGraphics.CGFloat _$s9available_So18NSAttributedStringC4textAA12capsuleWidthtSg _fittedText;
    __C.CGSize _size;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;
@property (nonatomic) struct CGPoint { double x0; double x1; } center;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } frame;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor12SongPillView_h */

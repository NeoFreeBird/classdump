//
#ifndef _TtC12XVideoEditor19MusicMiniPlayerView_h
#define _TtC12XVideoEditor19MusicMiniPlayerView_h
@import Foundation;

#include "TFNImageColorExtractorDelegate-Protocol.h"

@class UIView, XVideoEditor.EditorStrings.Music, XVideoEditor.MusicArtworkView, _$s13XDesignSystem6ButtonCMn, _$sSDySS XVideoEditor.MusicMiniPlayerView._CoverColor, _$sSSSg, _$sSo22TFNImageColorExtractorC, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XVideoEditor.MusicMiniPlayerView : UIView <TFNImageColorExtractorDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onToggle;
    (() -> ())? onUse;
    XVideoEditor.EditorStrings.Music _strings;
    __C.UIImpactFeedbackGenerator _tapHaptic;
    XVideoEditor.MusicArtworkView _artwork;
    __C.UILabel _titleLabel;
    __C.UILabel _artistsLabel;
    __C.UIView _infoView;
    nominal type descriptor for XDesignSystem.Button _useButton;
    __C.TFNImageColorExtractor _colorExtractor;
    Swift.Dictionary empty-list Swift.String XVideoEditor.MusicMiniPlayerView._CoverColor _coverColors;
    Swift.String? _songID;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)imageColorExtractor:(id)extractor didFinishExtractingMostDominantColor:(id)color image:(id)image identifier:(id)identifier;
- (void)_textSizeDidChange;
- (void)_didTapInfo;
- (void)_didTapUse;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor19MusicMiniPlayerView_h */

//
#ifndef _TtC12XVideoEditor19MusicMiniPlayerView_h
#define _TtC12XVideoEditor19MusicMiniPlayerView_h
@import Foundation;

@class UIView, XVideoEditor.EditorStrings.Music, XVideoEditor.MusicArtworkView, XVideoEditor.MusicCoverColorStore, _$s10Foundation3URLVMn ?, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSSSg, _$sSo25UIImpactFeedbackGeneratorC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface XVideoEditor.MusicMiniPlayerView : UIView { // (Swift)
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
    XVideoEditor.MusicCoverColorStore _coverColors;
    Swift.String? _songID;
    nominal type descriptor for Foundation.URL ? _coverURL;
    nominal type descriptor for Combine.AnyCancellable ? _colorLoads;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)_textSizeDidChange;
- (void)_didTapInfo;
- (void)_didTapUse;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor19MusicMiniPlayerView_h */

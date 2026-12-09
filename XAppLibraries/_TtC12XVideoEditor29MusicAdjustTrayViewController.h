//
#ifndef _TtC12XVideoEditor29MusicAdjustTrayViewController_h
#define _TtC12XVideoEditor29MusicAdjustTrayViewController_h
@import Foundation;

@class Swift.Bool, XVideoEditor.CatalogSong, XVideoEditor.DisplayLinkTicker, XVideoEditor.MusicAdjustTrayViewController.Opening, XVideoEditor.MusicArtworkView, XVideoEditor.MusicPickerFlow, XVideoEditor.MusicWaveformStripView, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sScTyyt _$ss5NeverOMn ?, _$sSo7UILabelC;

@interface XVideoEditor.MusicAdjustTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerFlow _flow;
    XVideoEditor.CatalogSong _song;
    XVideoEditor.MusicAdjustTrayViewController.Opening _opening;
    nominal type descriptor for XDesignSystem.ListItems _songRow;
    XVideoEditor.MusicArtworkView _artwork;
    XVideoEditor.MusicWaveformStripView _strip;
    __C.UILabel _rangeLabel;
    __C.UILabel _hintLabel;
    Swift.Bool _isAdding;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _loadTask;
    XVideoEditor.DisplayLinkTicker _playbackTicker;
    nominal type descriptor for Combine.AnyCancellable ? _previewSubscription;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor29MusicAdjustTrayViewController_h */

//
#ifndef _TtC12XVideoEditor27MusicListTrayViewController_h
#define _TtC12XVideoEditor27MusicListTrayViewController_h
@import Foundation;

@class Swift.Bool, XVideoEditor.MusicPickerFlow, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem9ListItemsCMn, _$s7Combine14AnyCancellableCMn ?, _$sSD -> XVideoEditor.MusicListTrayViewController._RowID XVideoEditor.MusicArtworkView, _$sSS6songID_ XVideoEditor.MusicPlayingBarsView viewtSg, _$sSa -> _$s7Combine14AnyCancellableCMn, _$sSa -> _$ss11AnyHashableVMn, _$sScTyyt _$ss5NeverOMn ?, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$syXlSgXw, _$syyc;

@interface XVideoEditor.MusicListTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerFlow flow;
    nominal type descriptor for XDesignSystem.ListItems list;
    __C.UIView _spinnerTile;
    __C.UIActivityIndicatorView _firstPageSpinner;
    __C.UIView _failureView;
    __C.UILabel _failureLabel;
    __C.UILabel _emptyLabel;
    nominal type descriptor for XDesignSystem.Button _retryButton;
    Swift.Dictionary -> XVideoEditor.MusicListTrayViewController._RowID XVideoEditor.MusicArtworkView _tiles;
    Swift.StringsongID first-element-marker  XVideoEditor.MusicPlayingBarsView viewtSg _playingBars;
    Swift.Array -> nominal type descriptor for Swift.AnyHashable _appliedRowIDs;
    Swift.Array -> nominal type descriptor for XDesignSystem.ListItem _$sG4rows_Sb8hasItems XVideoEditor.MusicListTrayViewController._Status statust XVideoEditor.MusicListTrayViewController function type (escaping) _currentListing;
    () -> () _loadMore;
    () -> () _retry;
    nominal type descriptor for Combine.AnyCancellable ? _listingSubscription;
    Swift.Array -> nominal type descriptor for Combine.AnyCancellable _subscriptions;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _spinnerTask;
    Swift.Bool _showsSpinner;
    Swift.Bool _showsItems;
    Swift.Bool _scrollsToTop;
    Swift.Bool _showsEmptyText;
    weak Swift.AnyObject? _shownPager;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor27MusicListTrayViewController_h */

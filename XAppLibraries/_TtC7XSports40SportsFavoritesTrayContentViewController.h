//
#ifndef _TtC7XSports40SportsFavoritesTrayContentViewController_h
#define _TtC7XSports40SportsFavoritesTrayContentViewController_h
@import Foundation;

@class XSports.SportsFavoritesTrayDataSource, XSports.SportsFavoritesTrayListView, XSports.SportsFavoritesTrayLoadState ?, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem5InputCMn, _$s7Combine14AnyCancellableCMn ?, _$s8Dispatch0A8WorkItemCMn ?, _$sSDySS XSports.SportsFavoriteStarLogoColumn, _$sSS, _$sSSSg, _$sSo16TIPImagePipelineCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo7UILabelCSg, _$sSo8NSObject_pSg;

@interface XSports.SportsFavoritesTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XSports.SportsFavoritesTrayDataSource dataSource;
    __C.TIPImagePipeline? imagePipeline;
    XSports.SportsFavoritesTrayListView listView;
    __C.UILabel? bodyLabel;
    nominal type descriptor for XDesignSystem.Input search;
    __C.UIView loadStateContainer;
    __C.UIActivityIndicatorView loadingIndicator;
    __C.UILabel loadErrorLabel;
    __C.UILabel noResultsLabel;
    Swift.Dictionary empty-list Swift.String XSports.SportsFavoriteStarLogoColumn columns;
    XSports.SportsFavoritesTrayLoadState ? renderedState;
    Swift.String? pendingAnimatedToggleID;
    Swift.String query;
    nominal type descriptor for Combine.AnyCancellable ? stateCancellable;
    __C.NSObject? fontSizeObserver;
    nominal type descriptor for Dispatch.DispatchWorkItem ? loadingIndicatorWorkItem;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7XSports40SportsFavoritesTrayContentViewController_h */

//
#ifndef _TtC10JetfuelSDK15JfListViewModel_h
#define _TtC10JetfuelSDK15JfListViewModel_h
@import Foundation;

#include "UITableViewDelegate-Protocol.h"

@class JetfuelSDK.ConditionAtomObserver, JetfuelSDK.ListModel, JetfuelSDK.PaginationController, JetfuelSDK.SnapshotCoalescer, JetfuelSDK.VDOMRendererStore, JetfuelSDK.ViewContext, NSObject, Swift.Bool, _$s10Foundation4DateVMn ?, _$s5UIKit29UITableViewDiffableDataSourceCMn _$sySi JetfuelSDK.ListItemId ?, _$sSa -> JetfuelSDK.ListViewSection, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo11UITableViewC, _$syycSg;

@interface JetfuelSDK.JfListViewModel : NSObject <UITableViewDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onLoadTopFinished;
    JetfuelSDK.ViewContext context;
    __C.UITableView tableView;
    JetfuelSDK.PaginationController pagination;
    Swift.Array -> JetfuelSDK.ListViewSection sections;
    Swift.Bool isLoadingMore;
    Swift.Bool isRefreshing;
    Swift.Bool isLoadingTop;
    Swift.Bool isError;
    JetfuelSDK.VDOMRendererStore rendererStore;
    nominal type descriptor for UIKit.UITableViewDiffableDataSource  empty-list Swift.Int JetfuelSDK.ListItemId ? dataSource;
    JetfuelSDK.ListModel model;
    nominal type descriptor for Foundation.Date ? lastUpdate;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    JetfuelSDK.ConditionAtomObserver pageConditionAtoms;
    JetfuelSDK.SnapshotCoalescer snapshotCoalescer;
    Swift.Bool needsSectionsUpdate;
    Swift.Bool isSnapshotScheduled;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)tableView:(id)view willDisplayCell:(id)cell forRowAtIndexPath:(id)path;
- (void)tableView:(id)view didEndDisplayingCell:(id)cell forRowAtIndexPath:(id)path;
- (_Bool)tableView:(id)view shouldHighlightRowAtIndexPath:(id)path;
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK15JfListViewModel_h */

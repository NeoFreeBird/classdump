//
#ifndef TFNItemsDataViewController_h
#define TFNItemsDataViewController_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TFNDataViewCellLayout.h"
#include "TFNDataViewController.h"
#include "TFNItemsAnimatorDelegate-Protocol.h"
#include "TFNItemsDataViewAssociation-Protocol.h"
#include "TFNItemsDataViewBackingStore-Protocol.h"
#include "TFNItemsDataViewDelegate-Protocol.h"
#include "TFNItemsDataViewKeptCell.h"

@class NSArray, NSDictionary, NSHashTable, NSIndexPath, NSMapTable, NSMutableArray, NSMutableDictionary, NSString;

@interface TFNItemsDataViewController : TFNDataViewController <TFNItemsDataViewDelegate, TFNItemsDataViewAssociation, TFNItemsAnimatorDelegate> {
    /* instance variables */
    NSMutableArray *_dragModifiedTextViews;
    NSMapTable *_visibleDataViewItemsByCell;
    NSHashTable *_enqueuedCellLayoutOperations;
    _Bool _cellLayoutsCanceledForScroll;
    _Bool _cellLayoutsHeldBehindScreen;
    _Bool _isBehindScreen;
    _Bool _rowHeightRefinementAskedForReload;
    _Bool _cellLayoutOperationsFollowRowHeightRefinementReload;
    _Bool _rowCheckAskedForReload;
    _Bool _reloadStormReported;
    unsigned long long _reloadStormReloadCount;
    unsigned long long _reloadStormRowCheckAskCount;
    double _reloadStormStartTime;
    _Bool _reloadStormSlowed;
    unsigned long long _reloadStormSlowedReloadCount;
    double _reloadStormSlowedStartTime;
    double _reloadStormSlowedLastReloadTime;
    _Bool _isDiffableDataSourcesEnabled;
    NSDictionary *_previousInconsistentCellLayoutObjectIdentifierCounts;
    TFNDataViewCellLayout *_lastCellRequestCellLayout;
    NSIndexPath *_lastCellRequestIndexPath;
    TFNItemsDataViewKeptCell *_keptCell;
    NSIndexPath *_keptCellLastBuiltIndexPath;
    NSIndexPath *_keptCellFarthestBuiltIndexPathTowardsEnd;
    NSIndexPath *_keptCellFarthestBuiltIndexPathTowardsStart;
    double _keptCellLastOffsetY;
    double _keptCellLastScrollStepTime;
    double _keptCellScrollSpeed;
    unsigned long long _keptCellUpdateCount;
    _Bool _keptCellScrollsTowardsStart;
    _Bool _keptCellBuildIsPending;
    _Bool _keptCellIsBeingBuilt;
    id _keptCellHeldWorkBeingBuilt;
    id <NSCopying> _keptCellHeldWorkKeyBeingBuilt;
    NSMutableDictionary *_heldWorkOfDroppedBuilds;
    NSMutableArray *_heldWorkOfDroppedBuildKeys;
    NSIndexPath *_firstIndexPathWithUpdatedHeight;
}

@property (readonly, nonatomic) id <TFNItemsDataViewBackingStore> backingStore;
@property (copy, nonatomic) NSArray *sections;
@property (nonatomic) _Bool flashesScrollIndicatorsOnUpdate;
@property (nonatomic) _Bool nextRowCellKeptBuiltEnabled;
@property (copy, nonatomic) id /* block */ nextRowCellBuildWrapper;
@property (copy, nonatomic) id /* block */ nextRowCellHeldWorkSender;
@property (nonatomic) double nextRowCellBuildMaximumScrollSpeed;
@property (nonatomic) _Bool skipsRowHeightRefinementReloadBelowVisibleRows;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (_Bool)isSingleCellLayoutValidationEnabled;
+ (void)setSingleCellLayoutValidationEnabled:(_Bool)enabled;
+ (_Bool)isCellLayoutOperationsHeldBehindScreenEnabled;
+ (void)setCellLayoutOperationsHeldBehindScreenEnabled:(_Bool)enabled;
+ (_Bool)isRowHeightRefinementReloadAskedOncePerListUpdateEnabled;
+ (void)setRowHeightRefinementReloadAskedOncePerListUpdateEnabled:(_Bool)enabled;
+ (_Bool)isReloadStormCountEnabled;
+ (void)setReloadStormCountEnabled:(_Bool)enabled;
+ (_Bool)isReloadStormSlowedEnabled;
+ (void)setReloadStormSlowedEnabled:(_Bool)enabled;
+ (id /* block */)reloadStormHandler;
+ (void)setReloadStormHandler:(id /* block */)handler;
+ (_Bool)isInvalidatedRowHeightEstimateEnabled;
+ (void)setInvalidatedRowHeightEstimateEnabled:(_Bool)enabled;
+ (_Bool)isRowHeightEstimateSurvivesCellLayoutReloadEnabled;
+ (void)setRowHeightEstimateSurvivesCellLayoutReloadEnabled:(_Bool)enabled;

/* instance methods */
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (id)updatedSections:(id)sections forStyle:(long long)style;
- (id)initWithCollectionViewLayout:(id)layout;
- (id)initWithCollectionViewLayout:(id)layout isDiffableDataSourcesEnabled:(_Bool)enabled;
- (void)setSections:(id)sections restoreScrollPosition:(_Bool)position;
- (id)itemAtIndexPath:(id)path;
- (id)indexPathForItem:(id)item;
- (id)indexPathForObjectIdentifier:(id)identifier;
- (void)enumerateItemsUsingBlock:(id /* block */)block;
- (id)indexPathForElementWithScrollPositionIdentifier:(id)identifier inView:(id)view;
- (id)scrollPositionIdentifierForElementAtIndexPath:(id)path inView:(id)view;
- (void)useDataViewAdapter:(id)adapter forItemsOfClass:(Class)_class;
- (id)registeredDataViewAdapterForItem:(id)item;
- (id)tfn_calculatedLayoutMetricsForItemAtIndexPath:(id)path;
- (id)calculatedLayoutMetricsForItem:(id)item atIndexPath:(id)path;
- (id)cellLayoutForItem:(id)item withPreviousLayout:(id)layout atIndexPath:(id)path;
- (id)cellLayoutObjectIdentifierForItem:(id)item atIndexPath:(id)path;
- (id)dataViewAdapterForItem:(id)item atIndexPath:(id)path;
- (id)dataViewAdapterOptionsForItem:(id)item atIndexPath:(id)path;
- (id)sectionControllerForItemAtIndexPath:(id)path;
- (id)sectionControllers;
- (void)missingDataViewAdapterForItem:(id)item withOptions:(id)options;
- (void)reconfigureCellsForItemsAtIndexPaths:(id)paths withRowAnimation:(long long)animation;
- (void)reloadCellsForItemsAtIndexPaths:(id)paths withRowAnimation:(long long)animation;
- (void)insertItem:(id)item atIndexPath:(id)path;
- (void)insertItem:(id)item atIndexPath:(id)path withRowAnimation:(long long)animation;
- (void)deleteItemAtIndexPath:(id)path;
- (void)deleteItemAtIndexPath:(id)path withRowAnimation:(long long)animation;
- (void)updateItem:(id)item atIndexPath:(id)path;
- (void)updateItem:(id)item atIndexPath:(id)path withRowAnimation:(long long)animation;
- (void)moveItemAtIndexPath:(id)path toIndexPath:(id)path;
- (_Bool)dataViewWillUpdate:(long long)update;
- (void)dataViewDidUpdate:(long long)update animated:(_Bool)animated;
- (double)tfn_asyncUpdatesWait;
- (void)dataViewDidDisplay;
- (void)dataViewDidEndDisplaying;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)didReceiveMemoryWarning;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (void)scrollViewWillScrollProgrammatically:(id)programmatically animated:(_Bool)animated;
- (void)scrollViewDidScrollProgrammatically:(id)programmatically animated:(_Bool)animated;
- (void)insertSection:(id)section atIndex:(long long)index;
- (void)insertSection:(id)section atIndex:(long long)index withRowAnimation:(long long)animation;
- (void)deleteSectionAtIndex:(long long)index;
- (void)deleteSectionAtIndex:(long long)index withRowAnimation:(long long)animation;
- (void)updateSection:(id)section atIndex:(long long)index;
- (void)updateSection:(id)section atIndex:(long long)index withRowAnimation:(long long)animation;
- (void)updateSections:(id)sections;
- (void)updateSections:(id)sections completion:(id /* block */)completion;
- (void)updateSections:(id)sections withRowAnimation:(long long)animation;
- (void)updateSections:(id)sections withRowAnimation:(long long)animation completion:(id /* block */)completion;
- (void)updateSections:(id)sections reconfigureItemIdentifiers:(id)identifiers withRowAnimation:(long long)animation completion:(id /* block */)completion;
- (void)performBatchUpdates:(id /* block */)updates completion:(id /* block */)completion;
- (void)viewDidLoad;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (void)_tfn_dynamic_applicationDidEnterBackground:(id)background;
- (void)_tfn_dynamic_applicationWillEnterForeground:(id)foreground;
- (void)_tfn_dynamic_fontSizeDidChange:(id)change;
- (long long)numberOfSectionsInTableView:(id)view;
- (long long)numberOfSectionsInCollectionView:(id)view;
- (long long)tableView:(id)view numberOfRowsInSection:(long long)section;
- (long long)collectionView:(id)view numberOfItemsInSection:(long long)section;
- (double)tableView:(id)view heightForRowAtIndexPath:(id)path;
- (double)tableViewHeightForItem:(id)item atIndexPath:(id)path;
- (double)tableView:(id)view estimatedHeightForRowAtIndexPath:(id)path;
- (double)estimatedTableViewHeightForItem:(id)item atIndexPath:(id)path;
- (id)tableView:(id)view viewForHeaderInSection:(long long)section;
- (id)tableView:(id)view viewForFooterInSection:(long long)section;
- (double)tableView:(id)view heightForFooterInSection:(long long)section;
- (double)tableView:(id)view heightForHeaderInSection:(long long)section;
- (void)tableView:(id)view willDisplayHeaderView:(id)view forSection:(long long)section;
- (void)tableView:(id)view willDisplayFooterView:(id)view forSection:(long long)section;
- (id)collectionView:(id)view viewForSupplementaryElementOfKind:(id)kind atIndexPath:(id)path;
- (void)collectionView:(id)view willDisplaySupplementaryView:(id)view forElementKind:(id)kind atIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingSupplementaryView:(id)view forElementOfKind:(id)kind atIndexPath:(id)path;
- (struct CGSize { double x0; double x1; })collectionView:(id)view sizeForItemAtIndexPath:(id)path constrainedToSize:(struct CGSize { double x0; double x1; })size;
- (struct CGSize { double x0; double x1; })collectionView:(id)view sizeForHeaderInSection:(long long)section;
- (struct CGSize { double x0; double x1; })collectionView:(id)view sizeForFooterInSection:(long long)section;
- (struct CGSize { double x0; double x1; })collectionViewSizeForItem:(id)item constrainedToSize:(struct CGSize { double x0; double x1; })size atIndexPath:(id)path;
- (id)tableView:(id)view cellForRowAtIndexPath:(id)path;
- (id)tableViewCellForItem:(id)item atIndexPath:(id)path;
- (id)collectionView:(id)view cellForItemAtIndexPath:(id)path;
- (id)collectionViewCellForItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view willDisplayCell:(id)cell forRowAtIndexPath:(id)path;
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)willDisplayCell:(id)cell forItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view didEndDisplayingCell:(id)cell forRowAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (void)didEndDisplayingCell:(id)cell forItem:(id)item atIndexPath:(id)path inDataViewController:(id)controller withPreviousDataViewAdapter:(id)adapter options:(id)options;
- (_Bool)tableView:(id)view shouldHighlightRowAtIndexPath:(id)path;
- (_Bool)collectionView:(id)view shouldHighlightItemAtIndexPath:(id)path;
- (_Bool)shouldHighlightItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view didHighlightRowAtIndexPath:(id)path;
- (void)collectionView:(id)view didHighlightItemAtIndexPath:(id)path;
- (void)didHighlightItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view didUnhighlightRowAtIndexPath:(id)path;
- (void)collectionView:(id)view didUnhighlightItemAtIndexPath:(id)path;
- (void)didUnhighlightItem:(id)item atIndexPath:(id)path;
- (id)tableView:(id)view willSelectRowAtIndexPath:(id)path;
- (_Bool)collectionView:(id)view shouldSelectItemAtIndexPath:(id)path;
- (_Bool)shouldSelectItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)didSelectItem:(id)item atIndexPath:(id)path;
- (id)tableView:(id)view willDeselectRowAtIndexPath:(id)path;
- (_Bool)collectionView:(id)view shouldDeselectItemAtIndexPath:(id)path;
- (_Bool)shouldDeselectItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view didDeselectRowAtIndexPath:(id)path;
- (void)collectionView:(id)view didDeselectItemAtIndexPath:(id)path;
- (void)didDeselectItem:(id)item atIndexPath:(id)path;
- (void)collectionView:(id)view prefetchItemsAtIndexPaths:(id)paths;
- (void)tableView:(id)view prefetchRowsAtIndexPaths:(id)paths;
- (_Bool)tableView:(id)view canEditRowAtIndexPath:(id)path;
- (_Bool)collectionView:(id)view canEditItemAtIndexPath:(id)path;
- (_Bool)canEditItem:(id)item atIndexPath:(id)path;
- (long long)tableView:(id)view editingStyleForRowAtIndexPath:(id)path;
- (long long)editingStyleForItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view commitEditingStyle:(long long)style forRowAtIndexPath:(id)path;
- (void)commitEditingStyle:(long long)style forItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view willBeginEditingRowAtIndexPath:(id)path;
- (void)willBeginEditingItem:(id)item atIndexPath:(id)path;
- (id)tableView:(id)view titleForDeleteConfirmationButtonForRowAtIndexPath:(id)path;
- (id)titleForDeleteConfirmationButtonForItem:(id)item atIndexPath:(id)path;
- (_Bool)tableView:(id)view shouldIndentWhileEditingRowAtIndexPath:(id)path;
- (_Bool)shouldIndentWhileEditingItem:(id)item atIndexPath:(id)path;
- (_Bool)tableView:(id)view canMoveRowAtIndexPath:(id)path;
- (_Bool)canMoveItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view moveRowAtIndexPath:(id)path toIndexPath:(id)path;
- (void)moveItem:(id)item atIndexPath:(id)path toIndexPath:(id)path;
- (id)tableView:(id)view targetIndexPathForMoveFromRowAtIndexPath:(id)path toProposedIndexPath:(id)path;
- (id)targetIndexPathForMoveOfItem:(id)item atIndexPath:(id)path toProposedIndexPath:(id)path;
- (id)previewConfigurationForLocation:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (id)highlightPreviewForLocation:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (id)dismissalPreviewForLocation:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (void)commitPreviewingViewController:(id)controller;
- (id)previewConfigurationForItem:(id)item location:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (id)highlightPreviewForItem:(id)item location:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (id)dismissalPreviewForItem:(id)item location:(struct CGPoint { double x0; double x1; })location inCell:(id)cell atIndexPath:(id)path;
- (void)commitPreviewingViewController:(id)controller forItem:(id)item atIndexPath:(id)path inDataViewController:(id)controller withPreviousDataViewAdapter:(id)adapter options:(id)options;
- (unsigned long long)sectionBreaksForIndexPath:(id)path;
- (unsigned long long)sectionBreaksForItem:(id)item atIndexPath:(id)path;
- (_Bool)dismissItem:(id)item withInfo:(id)info atIndexPath:(id)path;
- (_Bool)isValidIndexPath:(id)path;
- (id)tableView:(id)view itemsForBeginningDragSession:(id)session atIndexPath:(id)path;
- (id)dragItemForItem:(id)item atIndexPath:(id)path;
- (void)tableView:(id)view dragSessionDidEnd:(id)end;
- (void)itemsAnimator:(id)animator performChanges:(id /* block */)changes;
- (id)itemsAnimatorSectionsToAnimateFrom:(id)from;
- (void)itemsAnimator:(id)animator didChangeItem:(id)item forChangeType:(unsigned long long)type atIndexPath:(id)path;
- (void)itemsAnimator:(id)animator didChangeSection:(id)section forChangeType:(unsigned long long)type atSectionIndex:(long long)index;
- (void)itemsInternalEnumerateDataViewItemsUsingBlock:(id /* block */)block;
- (id)itemsInternalDataViewItemAtValidIndexPath:(id)path;
- (id)itemsInternalVisibleDataViewItems;
- (_Bool)isNextRowCellKeptBuiltEnabled;

@end

#endif /* TFNItemsDataViewController_h */

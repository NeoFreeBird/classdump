//
#ifndef _TtC12XEmojiPicker29EmojiPickerTrayViewController_h
#define _TtC12XEmojiPicker29EmojiPickerTrayViewController_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"
#include "_TtC13XDesignSystem30StackTrayContentViewController.h"

@class DispatchQueue, Swift.Bool, XDesignSystem.Input ?, XEmojiPicker.EmojiPickerGridSection ?, XEmojiPicker.EmojiPickerTrayCategoryBar, XEmojiPicker.EmojiPickerTrayConfiguration, XEmojiPicker.EmojiPickerTrayGridDataSource ?, XEmojiPicker.EmojiPickerTrayPresentation, XEmojiPicker.EmojiPickerTraySearchHeaderView ?, XEmojiPicker.EmojiPickerTrayViewController.Content ?, _$s7Combine19CurrentValueSubjectCMn _$sySSSg _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySa -> XEmojiPicker.EmojiPickerCategory ? _$ss5NeverOMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16UICollectionViewCSg, _$sSo25UIImpactFeedbackGeneratorC;

@interface XEmojiPicker.EmojiPickerTrayViewController : XDesignSystem.StackTrayContentViewController <UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    XEmojiPicker.EmojiPickerTrayConfiguration configuration;
    XEmojiPicker.EmojiPickerTrayPresentation presentation;
    Swift.Bool showsCategoryBar;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Array -> XEmojiPicker.EmojiPickerCategory ? nominal type descriptor for Swift.Never categoriesSubject;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.String? nominal type descriptor for Swift.Never searchQuerySubject;
    DispatchQueue snapshotQueue;
    __C.UIImpactFeedbackGenerator feedbackGenerator;
    XEmojiPicker.EmojiPickerTrayCategoryBar categoryBar;
    Swift.Bool isScrollingToSection;
    XEmojiPicker.EmojiPickerGridSection ? pendingSection;
    XEmojiPicker.EmojiPickerTrayViewController.Content ? displayedContent;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    XDesignSystem.Input ? $__lazy_storage_$_searchInput;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    XEmojiPicker.EmojiPickerTrayGridDataSource ? $__lazy_storage_$_dataSource;
    XEmojiPicker.EmojiPickerTraySearchHeaderView ? $__lazy_storage_$_searchHeaderView;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)collectionView:(id)view didHighlightItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didSelectItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didDeselectItemAtIndexPath:(id)path;
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XEmojiPicker29EmojiPickerTrayViewController_h */

//
#ifndef _TtC7MoneyUI33SupportConversationViewController_h
#define _TtC7MoneyUI33SupportConversationViewController_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"

@class MoneyCore.SupportConversationState ?, MoneyCore.SupportConversationViewModel, MoneyUI.MoneyPinnedFooter ?, MoneyUI.SupportMessageBarView, Swift.Bool, UIViewController, _$s12CoreGraphics7CGFloatVMn, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn leading_AA8trailingt, _$s5UIKit34UICollectionViewDiffableDataSourceCMn _$syS2SGSg, _$s7Combine14AnyCancellableCMn ?, _$sSDySS MoneyUI.ShownRow, _$sSo16UICollectionViewCSg, _$sSo23UIActivityIndicatorViewC;

@interface MoneyUI.SupportConversationViewController : UIViewController <UICollectionViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.SupportConversationViewModel viewModel;
    MoneyUI.SupportMessageBarView bar;
    __C.UIActivityIndicatorView openingSpinner;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource _$syS2SGSg dataSource;
    MoneyCore.SupportConversationState ? shown;
    Swift.Dictionary empty-list Swift.String MoneyUI.ShownRow rows;
    nominal type descriptor for CoreGraphics.CGFloat laidOutListHeight;
    nominal type descriptor for CoreGraphics.CGFloat barExtent;
    nominal type descriptor for CoreGraphics.CGFloat leading_AA8trailingt sideInsets;
    nominal type descriptor for CoreGraphics.CGFloat ? restingOffset;
    Swift.Bool opensAtItsEnd;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    MoneyUI.MoneyPinnedFooter ? $__lazy_storage_$_pinnedFooter;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidLayoutSubviews;
- (void)scrollViewDidScroll:(id)scroll;
- (void)textSizeDidChange;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI33SupportConversationViewController_h */

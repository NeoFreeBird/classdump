//
#ifndef _TtC14T1TwitterSwift31RestoreButtonCollectionViewCell_h
#define _TtC14T1TwitterSwift31RestoreButtonCollectionViewCell_h
@import Foundation;

@class T1TwitterSwift.RestoreButtonRowAdapterDelegate ?, T1TwitterSwift.TabCustomizationViewModel ?, TFNCollectionViewCell, _$s10XUtilities20MainActorObservationCMn ?, _$sSo9TFNButtonCSg;

@interface T1TwitterSwift.RestoreButtonCollectionViewCell : TFNCollectionViewCell { // (Swift)
    /* instance variables */
    T1TwitterSwift.RestoreButtonRowAdapterDelegate ? delegate;
    nominal type descriptor for XUtilities.MainActorObservation ? tabBarItemsObservation;
    __C.TFNButton? $__lazy_storage_$_restoreButton;
    T1TwitterSwift.TabCustomizationViewModel ? viewModel;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)prepareForReuse;
- (id)initWithCoder:(id)coder;
- (void)didTapRestoreButton;

@end

#endif /* _TtC14T1TwitterSwift31RestoreButtonCollectionViewCell_h */

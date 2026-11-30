//
#ifndef _TtC12CallSharedUI17MessageListLayout_h
#define _TtC12CallSharedUI17MessageListLayout_h
@import Foundation;

@class UICollectionViewFlowLayout, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn _$sycSg, _$sSh -> _$s10Foundation9IndexPathVMn;

@interface CallSharedUI.MessageListLayout : UICollectionViewFlowLayout { // (Swift)
    /* instance variables */
    nominal type descriptor for CoreGraphics.CGFloat _$sycSg targetContentOffsetY;
    Swift.Set -> nominal type descriptor for Foundation.IndexPath appearingInPlaceIndexPaths;
    Swift.Set -> nominal type descriptor for Foundation.IndexPath disappearingInPlaceIndexPaths;
    nominal type descriptor for CoreGraphics.CGFloat ? updateTargetContentOffsetY;
}

/* instance methods */
- (void)prepareForCollectionViewUpdates:(id)updates;
- (void)finalizeCollectionViewUpdates;
- (id)initialLayoutAttributesForAppearingItemAtIndexPath:(id)path;
- (id)finalLayoutAttributesForDisappearingItemAtIndexPath:(id)path;
- (id)init;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12CallSharedUI17MessageListLayout_h */

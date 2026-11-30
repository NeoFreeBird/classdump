//
#ifndef _TtC19XMediaLibraryPicker21VideoLibraryAssetCell_h
#define _TtC19XMediaLibraryPicker21VideoLibraryAssetCell_h
@import Foundation;

@class UICollectionViewCell, _$sSSSg, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo6UIViewC, _$sSo7UILabelC, _$ss5Int32VMn ?;

@interface XMediaLibraryPicker.VideoLibraryAssetCell : UICollectionViewCell { // (Swift)
    /* instance variables */
    Swift.String? assetIdentifier;
    nominal type descriptor for Swift.Int32 ? thumbnailRequestID;
    __C.UIImageView imageView;
    __C.UIView dimmingView;
    __C.UIView durationPillView;
    __C.UILabel durationLabel;
    __C.UIView overLimitBadgeView;
    __C.UIImageView overLimitIconView;
    __C.CAShapeLayer progressTrackLayer;
    __C.CAShapeLayer progressLayer;
    __C.UIView progressContainerView;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (void)prepareForReuse;
- (void)layoutSubviews;

@end

#endif /* _TtC19XMediaLibraryPicker21VideoLibraryAssetCell_h */

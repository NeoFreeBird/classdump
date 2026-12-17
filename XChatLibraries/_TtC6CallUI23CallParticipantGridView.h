//
#ifndef _TtC6CallUI23CallParticipantGridView_h
#define _TtC6CallUI23CallParticipantGridView_h
@import Foundation;

#include "UICollectionViewDelegate-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class CallMedia.CallVideoTileStream, CallMedia.CallVideoTrackStream, CallModels.CallAvatarViewProviding, CallModels.CallImageLoading, CallModels.CallInvitee _$scSg ->, CallModels.CallParticipants, CallModels.RemoteCallParticipant _$scSg ->, CallModels.RemoteCallParticipantID ?, CallUI.CallLocalCameraView, CallUI.CallParticipantGridLayout ?, CallUI.CallParticipantGridView.FullTileLayout, CallUI.CallParticipantRanking, CallUI.CallParticipantTileView ?, CallUI.CallPictureInPictureCorner, CallUI.CallPictureInPictureCorner _$scSg ->, CallUI.CallScreenShareOrientation, Swift.Bool, UIView, _$s11XFoundation11TimerStreamCMn, _$s5UIKit34UICollectionViewDiffableDataSourceCMn CallUI.CallParticipantGridView.Section CallUI.CallParticipantGridView.TileID ?, _$sSD -> CallUI.CallParticipantGridView.TileID CallUI.CallParticipantGridView.Tile, _$sSS, _$sSa -> CallModels.CallRaisedHand, _$sSa -> CallModels.RemoteCallParticipantID, _$sSa -> CallUI.CallParticipantGridView.TileID, _$sSa -> CallUI.CallParticipantTileView, _$sSa -> CallUI.CallParticipantTileView.Content, _$sSdSg, _$sSh -> CallModels.CallInviteeSource, _$sSh -> CallModels.FeedID, _$sSo16UICollectionViewCSg, _$sSo22UIPanGestureRecognizerC, _$sSo22UITapGestureRecognizerC, _$sSo22UIViewPropertyAnimatorCSg, _$sSo28UILongPressGestureRecognizerC, _$syycSg, __C.CGVector, __C.UIEdgeInsets;

@interface CallUI.CallParticipantGridView : UIView <UICollectionViewDelegate, UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    Swift.Bool isStripLayout;
    CallUI.CallScreenShareOrientation screenShareOrientation;
    Swift.Array -> CallUI.CallParticipantTileView focalTileViews;
    __C.UIEdgeInsets contentInsets;
    CallUI.CallParticipantGridView.FullTileLayout fullTileLayout;
    CallUI.CallPictureInPictureCorner pictureInPictureCorner;
    CallUI.CallPictureInPictureCorner _$scSg -> pictureInPictureCornerDidChange;
    (() -> ())? didTapFlipCamera;
    CallModels.RemoteCallParticipant _$scSg -> didLongPressRemoteParticipant;
    CallModels.CallInvitee _$scSg -> didLongPressInvitee;
    Swift.Set -> CallModels.CallInviteeSource pressableInviteeSources;
    CallMedia.CallVideoTrackStream videoTracks;
    CallMedia.CallVideoTileStream videoTiles;
    nominal type descriptor for XFoundation.TimerStream timer;
    CallModels.CallImageLoading imageLoader;
    CallModels.CallAvatarViewProviding avatarViewProvider;
    Swift.String accountID;
    CallUI.CallLocalCameraView localCameraView;
    __C.UIPanGestureRecognizer pictureInPicturePanRecognizer;
    __C.UITapGestureRecognizer flipCameraTapRecognizer;
    __C.UILongPressGestureRecognizer participantPressRecognizer;
    Swift.Dictionary -> CallUI.CallParticipantGridView.TileID CallUI.CallParticipantGridView.Tile tiles;
    CallModels.CallParticipants participants;
    CallModels.RemoteCallParticipantID ? mainParticipantID;
    Swift.Array -> CallUI.CallParticipantTileView.Content focalTileContents;
    CallUI.CallParticipantTileView ? pressedTileView;
    Swift.Set -> CallModels.FeedID activeSpeakers;
    Swift.Array -> CallModels.CallRaisedHand raisedHands;
    Swift.Array -> CallModels.RemoteCallParticipantID pinnedParticipantIDs;
    CallUI.CallParticipantRanking ranking;
    Swift.Array -> CallUI.CallParticipantGridView.TileID gridTileIDs;
    Swift.Bool hasOverflowSection;
    Swift.Double? lastTileSetChangeTime;
    __C.CGVector pictureInPictureDragOffset;
    __C.CGVector pictureInPictureDragStartOffset;
    __C.UIViewPropertyAnimator? pictureInPictureSnapAnimator;
    CallUI.CallParticipantGridLayout ? $__lazy_storage_$_layout;
    __C.UICollectionView? $__lazy_storage_$_collectionView;
    nominal type descriptor for UIKit.UICollectionViewDiffableDataSource CallUI.CallParticipantGridView.Section CallUI.CallParticipantGridView.TileID ? $__lazy_storage_$_dataSource;
}

/* instance methods */
- (void)collectionView:(id)view willDisplayCell:(id)cell forItemAtIndexPath:(id)path;
- (void)collectionView:(id)view didEndDisplayingCell:(id)cell forItemAtIndexPath:(id)path;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)handleFlipCameraTap;
- (void)handleParticipantPress:(id)press;
- (void)handleFocalTilePress:(id)press;
- (void)handlePictureInPicturePan:(id)pan;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6CallUI23CallParticipantGridView_h */

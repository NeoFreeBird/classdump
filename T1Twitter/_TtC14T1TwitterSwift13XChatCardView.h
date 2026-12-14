//
#ifndef _TtC14T1TwitterSwift13XChatCardView_h
#define _TtC14T1TwitterSwift13XChatCardView_h
@import Foundation;

#include "TUCComponentViewEventDelegate-Protocol.h"
#include "TUICardViewDelegate-Protocol.h"

@class Swift.Bool, T1TwitterSwift.InlineVideoView ?, UIView, _$s6ChatUI0A15RemoteImageViewCMn ?, _$s6ChatUI38UnifiedCardAttachmentViewConfigurationCMn ?, _$sSSSg, _$sSo16TFNTwitterStatusCSg, _$sSo17TFNTwitterAccountC, _$sSo18TUCUnifiedCardView_So6UIViewCXcSg, _$sSo19T1BroadcastPillViewCSg, _$sSo19T1CardContainerViewCSg, _$sSo25TUCUnifiedCardViewFactory_p, _$sSo7UILabelCSg;

@interface T1TwitterSwift.XChatCardView : UIView <TUICardViewDelegate, TUCComponentViewEventDelegate> { // (Swift)
    /* instance variables */
    __C.TFNTwitterAccount account;
    __C.TUCUnifiedCardViewFactory factory;
    Swift.Bool rendersBroadcastAsInlineVideo;
    nominal type descriptor for ChatUI.UnifiedCardAttachmentViewConfiguration ? appliedConfiguration;
    Swift.String? broadcastID;
    __C.TFNTwitterStatus? broadcastStatus;
    T1TwitterSwift.InlineVideoView ? broadcastVideoView;
    __C.T1BroadcastPillView? $__lazy_storage_$_broadcastPillView;
    nominal type descriptor for ChatUI.ChatRemoteImageView ? $__lazy_storage_$_broadcastThumbnailView;
    __C.UILabel? $__lazy_storage_$_broadcastTitleLabel;
    (__C.UIView & __C.TUCUnifiedCardView)? $__lazy_storage_$_unifiedCardView;
    __C.T1CardContainerView? $__lazy_storage_$_legacyCardContainerView;
}

/* instance methods */
- (id)layoutMetricsForCardView:(id)view;
- (id)cardView:(id)view didFireViewEvent:(id)event;
- (id)componentView:(id)view didFireViewEvent:(id)event;
- (id)containerView:(id)view didFireViewEvent:(id)event;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift13XChatCardView_h */

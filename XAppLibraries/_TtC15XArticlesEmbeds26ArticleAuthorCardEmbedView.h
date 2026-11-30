//
#ifndef _TtC15XArticlesEmbeds26ArticleAuthorCardEmbedView_h
#define _TtC15XArticlesEmbeds26ArticleAuthorCardEmbedView_h
@import Foundation;

#include "TUIFollowButtonV2Delegate-Protocol.h"
#include "XDSButtonLayoutDelegate-Protocol.h"

@class TwitterUISwift.FollowButtonV2 ?, UIView, _$s10TFNUISwift15BadgesImageViewCMn, _$s13XDesignSystem6ButtonCMn, _$sSa -> TwitterUISwift.UserBadge, _$sSo18TUIAvatarImageViewC, _$sSo6UIViewC, _$sSo7UILabelC, _$sSo7UILabelCSg, _$ss5ErrorMp _$sSgc ->, _$syyc, _$syycSg;

@interface XArticlesEmbeds.ArticleAuthorCardEmbedView : UIView <XDSButtonLayoutDelegate, TUIFollowButtonV2Delegate> { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    Swift.Array -> TwitterUISwift.UserBadge badges;
    __C.UIView authorView;
    __C.TUIAvatarImageView avatarImageView;
    __C.UILabel nameLabel;
    nominal type descriptor for TFNUISwift.BadgesImageView badgesImageView;
    __C.UILabel? bioLabel;
    TwitterUISwift.FollowButtonV2 ? followButton;
    nominal type descriptor for XDesignSystem.Button moreArticlesButton;
    __C.UILabel? followersLabel;
    () -> () onSelectAuthor;
    () -> () onSelectMoreArticles;
    protocol descriptor for Swift.Error _$sSgc -> onFollowFailure;
}

/* instance methods */
- (void)buttonDidChangeIntrinsicSize:(id)size;
- (void)followButton:(id)button didPerform:(long long)perform success:(_Bool)success error:(id)error;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)applyAppearance;
- (void)fontSizeDidChange;
- (void)didTapAuthor;
- (void)didTapMoreArticles;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds26ArticleAuthorCardEmbedView_h */

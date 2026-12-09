//
#ifndef TFSTwitterStatus_h
#define TFSTwitterStatus_h
@import Foundation;

#include "TFSJetfuelAttachment.h"
#include "TFSTweetConversationDetails.h"
#include "TFSTwitterArticle.h"
#include "TFSTwitterBirdwatchPivot.h"
#include "TFSTwitterContentDisclosures.h"
#include "TFSTwitterConversationControl.h"
#include "TFSTwitterCoordinate.h"
#include "TFSTwitterEditControl.h"
#include "TFSTwitterEditPerspective.h"
#include "TFSTwitterEntitySet.h"
#include "TFSTwitterEntityURL.h"
#include "TFSTwitterForwardPivot.h"
#include "TFSTwitterGrokAnnotation.h"
#include "TFSTwitterGrokTranslation.h"
#include "TFSTwitterImageInterstitial.h"
#include "TFSTwitterLiveEventPostContext.h"
#include "TFSTwitterNoteTweet.h"
#include "TFSTwitterPlace.h"
#include "TFSTwitterPlaylistRef.h"
#include "TFSTwitterPostCtaViewModel.h"
#include "TFSTwitterPreviousCounts.h"
#include "TFSTwitterReactionContext.h"
#include "TFSTwitterSportsPostContext.h"
#include "TFSTwitterStatusQuickPromoteEligibility.h"
#include "TFSTwitterSuperFollowInfo.h"
#include "TFSTwitterUnmentionInfo.h"
#include "TFSTwitterUserCommunityRelationshipRole.h"
#include "TFSTwitterViewCountInfo.h"
#include "TFSTwitterVoiceInfo.h"

@class NSArray, NSDate, NSNumber, NSObject, NSString;

@interface TFSTwitterStatus : NSObject { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 twitterStatus;
}

@property (nonatomic, readonly) long long statusID;
@property (nonatomic, readonly) NSString *statusIDString;
@property (nonatomic, readonly) NSString *originalText;
@property (nonatomic, readonly) NSDate *date;
@property (nonatomic, readonly) long long fromUserID;
@property (nonatomic, readonly) long long inReplyToStatusID;
@property (nonatomic, readonly) NSNumber *retweetedStatusID;
@property (nonatomic, readonly) struct _NSRange { unsigned long long x0; unsigned long long x1; } legacyTextRangeSet;
@property (nonatomic, readonly) TFSTwitterCoordinate *location;
@property (nonatomic, readonly) TFSTwitterPlace *place;
@property (nonatomic, readonly) TFSTwitterEntitySet *entities;
@property (nonatomic, readonly) NSString *cardDataURL;
@property (nonatomic, readonly) long long replyCount;
@property (nonatomic, readonly) long long retweetCount;
@property (nonatomic, readonly) long long favoriteCount;
@property (nonatomic, readonly) _Bool favoritedByLoadingAccount;
@property (nonatomic, readonly) _Bool downvotedByLoadingAccount;
@property (nonatomic, readonly) long long bookmarkCount;
@property (nonatomic, readonly) _Bool bookmarkedByLoadingAccount;
@property (nonatomic, readonly) NSDate *updatedTimestamp;
@property (nonatomic, readonly) NSString *withheldScope;
@property (nonatomic, readonly) NSArray *withheldInCountries;
@property (nonatomic, readonly) NSString *inReplyToUsername;
@property (nonatomic, readonly) _Bool isPossiblySensitive;
@property (nonatomic, readonly) NSString *language;
@property (nonatomic, readonly) _Bool includeInProfileTimeline;
@property (nonatomic, readonly) long long quotedStatusID;
@property (nonatomic, readonly) TFSTwitterEntityURL *quotedStatusPermalinkEntity;
@property (nonatomic, readonly) long long quoteCount;
@property (nonatomic, readonly) long long inReplyToUserID;
@property (nonatomic, readonly) NSNumber *selfThreadID;
@property (nonatomic, readonly) NSString *withheldText;
@property (nonatomic, readonly) TFSTwitterEntitySet *withheldEntities;
@property (nonatomic, readonly) NSString *composerSource;
@property (nonatomic, readonly) NSArray *limitedActions;
@property (nonatomic, readonly) NSNumber *retweetID;
@property (nonatomic, readonly) NSNumber *conversationID;
@property (nonatomic, readonly) TFSTwitterConversationControl *conversationControl;
@property (nonatomic, readonly) TFSTwitterVoiceInfo *voiceInfo;
@property (nonatomic, readonly) TFSTwitterUnmentionInfo *unmentionInfo;
@property (nonatomic, readonly) _Bool isTranslatable;
@property (nonatomic, readonly) _Bool hasBirdwatchNotes;
@property (nonatomic, readonly) TFSTwitterBirdwatchPivot *birdwatchPivot;
@property (nonatomic, readonly) TFSTwitterBirdwatchPivot *birdwatchTombstonePivot;
@property (nonatomic, readonly) NSArray *grokAnalysisFollowups;
@property (nonatomic, readonly) _Bool grokAnalysisButton;
@property (nonatomic, readonly) TFSTwitterGrokTranslation *grokTranslatedPost;
@property (nonatomic, readonly) TFSTwitterGrokAnnotation *grokAnnotations;
@property (nonatomic, readonly) TFSJetfuelAttachment *jetfuelAttachment;
@property (nonatomic, readonly) TFSTwitterSportsPostContext *sportsPostContext;
@property (nonatomic, readonly) TFSTwitterLiveEventPostContext *liveEventPostContext;
@property (nonatomic, readonly) TFSTwitterPlaylistRef *playlist;
@property (nonatomic, readonly) TFSTwitterViewCountInfo *viewCountInfo;
@property (nonatomic, readonly) TFSTwitterArticle *article;
@property (nonatomic, readonly) TFSTwitterNoteTweet *noteTweet;
@property (nonatomic, readonly) TFSTwitterUserCommunityRelationshipRole *authorCommunityRelationship;
@property (nonatomic, readonly) NSString *communityID;
@property (nonatomic, readonly) TFSTweetConversationDetails *conversationDetails;
@property (nonatomic, readonly) TFSTwitterForwardPivot *forwardPivot;
@property (nonatomic, readonly) TFSTwitterStatusQuickPromoteEligibility *quickPromoteEligibility;
@property (nonatomic, readonly) TFSTwitterSuperFollowInfo *superFollowInfo;
@property (nonatomic, readonly) NSString *unifiedCardID;
@property (nonatomic, readonly) TFSTwitterEditControl *editControl;
@property (nonatomic, readonly) TFSTwitterReactionContext *reactionContext;
@property (nonatomic, readonly) TFSTwitterImageInterstitial *imageInterstitial;
@property (nonatomic, readonly) _Bool isImageInterstitialKnown;
@property (nonatomic, readonly) TFSTwitterPreviousCounts *previousCounts;
@property (nonatomic, readonly) TFSTwitterEditPerspective *editPerspective;
@property (nonatomic, readonly) _Bool isTrending;
@property (nonatomic, readonly) TFSTwitterPostCtaViewModel *postCtaViewModel;
@property (nonatomic, readonly) TFSTwitterContentDisclosures *contentDisclosures;
@property (nonatomic, readonly) _Bool hasPaidPromotionDisclosure;
@property (nonatomic, readonly) _Bool hasAIGeneratedDisclosure;
@property (nonatomic, readonly) long long aiGeneratedDetectionSource;
@property (nonatomic, readonly) _Bool canEditAIGeneratedDisclosure;
@property (nonatomic, readonly) NSString *description;

/* class methods */
+ (id)observeStatusWithID:(long long)id modelContext:(id)context update:(id /* block */)update;

/* instance methods */
- (id)init;

@end

#endif /* TFSTwitterStatus_h */

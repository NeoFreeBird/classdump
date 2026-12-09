//
#ifndef TFNTwitterCanonicalUser_h
#define TFNTwitterCanonicalUser_h
@import Foundation;

#include "NSCoding-Protocol.h"
#include "TFSTwitterCanonicalUser-Protocol.h"

@class NSArray, NSDate, NSNumber, NSObject, NSString, TFSCallbackDispatcher, TFSPCFLabel, TFSTwitterEntityMedia, TFSTwitterEntitySet, TFSTwitterGrokTranslation, TFSTwitterPlace, TFSTwitterProfessional, TFSTwitterRelationship, TFSTwitterUserDesignatorInfo, TFSTwitterUserExtendedProfile, TFSTwitterUserReference, TFSTwitterUserSource, TFSTwitterUserVerificationInfo, TFSURTRichText;

@interface TFNTwitterCanonicalUser : NSObject <NSCoding, TFSTwitterCanonicalUser>

@property (readonly, nonatomic) TFSTwitterUserSource *userSource;
@property (readonly, nonatomic) long long userID;
@property (readonly, copy, nonatomic) NSString *username;
@property (readonly, copy, nonatomic) NSString *fullName;
@property (readonly, nonatomic) TFSTwitterEntityMedia *profileImageMediaEntity;
@property (readonly, nonatomic) _Bool verified;
@property (readonly, nonatomic) NSNumber *isBlueVerified;
@property (readonly, nonatomic) long long identityType;
@property (readonly, copy, nonatomic) NSString *url;
@property (readonly, nonatomic) TFSTwitterEntitySet *urlEntities;
@property (readonly, copy, nonatomic) NSString *bio;
@property (readonly, nonatomic) TFSTwitterEntitySet *bioEntities;
@property (readonly, copy, nonatomic) NSString *bioLanguage;
@property (readonly, copy, nonatomic) NSString *location;
@property (readonly, nonatomic) TFSTwitterPlace *structuredLocation;
@property (readonly, nonatomic) _Bool hasStructuredLocation;
@property (readonly, nonatomic) TFSTwitterEntityMedia *profileBannerMediaEntity;
@property (readonly, nonatomic) TFSTwitterEntityMedia *darkProfileImageMediaEntity;
@property (readonly, nonatomic) TFSTwitterEntityMedia *darkProfileBannerMediaEntity;
@property (readonly, nonatomic) unsigned int profileLinkColorHexTriplet;
@property (readonly, nonatomic) long long numberOfFollowing;
@property (readonly, nonatomic) long long numberOfFollowers;
@property (readonly, nonatomic) NSNumber *statusesCountNumber;
@property (readonly, nonatomic) NSNumber *mediaCountNumber;
@property (readonly, nonatomic) NSNumber *favoritesCountNumber;
@property (readonly, nonatomic) NSNumber *pinnedTweetIDNumber;
@property (readonly, copy, nonatomic) NSDate *createdDate;
@property (readonly, nonatomic) _Bool protectedUser;
@property (readonly, nonatomic) _Bool suspended;
@property (readonly, nonatomic) long long translatorType;
@property (readonly, copy, nonatomic) NSArray *withheldInCountries;
@property (readonly, copy, nonatomic) NSString *withheldBio;
@property (readonly, nonatomic) TFSTwitterEntitySet *withheldBioEntities;
@property (readonly, nonatomic) TFSTwitterUserDesignatorInfo *highlightedDesignatorInfo;
@property (readonly, nonatomic) _Bool isProfileBioTranslatable;
@property (readonly, nonatomic) TFSTwitterGrokTranslation *grokTranslatedBio;
@property (readonly, nonatomic) TFSTwitterProfessional *professional;
@property (readonly, nonatomic) long long profileImageShape;
@property (readonly, nonatomic) _Bool usernameless;
@property (readonly, nonatomic) _Bool hasExtendedProfileBirthday;
@property (readonly, nonatomic) NSNumber *affiliatesCount;
@property (readonly, nonatomic) NSNumber *highlightedTweetsCount;
@property (readonly, nonatomic) _Bool canHighlightTweets;
@property (readonly, nonatomic) NSNumber *creatorSubscriptionsCount;
@property (readonly, nonatomic) _Bool hasHiddenLikesOnProfile;
@property (readonly, nonatomic) _Bool hasHiddenSubscriptionsOnProfile;
@property (readonly, nonatomic) NSNumber *userSeedTweetCount;
@property (readonly, nonatomic) _Bool canReceiveGift;
@property (readonly, nonatomic) _Bool canPay;
@property (readonly, nonatomic) TFSTwitterUserVerificationInfo *verificationInfo;
@property (readonly, nonatomic) TFSTwitterUserExtendedProfile *extendedProfile;
@property (readonly, nonatomic) long long profileInterstitialType;
@property (readonly, nonatomic) TFSTwitterRelationship *relationship;
@property (readonly, nonatomic) _Bool hasFreshRelationship;
@property (readonly, nonatomic) _Bool hasFreshFullRelationship;
@property (readonly, nonatomic) _Bool hasGraduatedAccess;
@property (readonly, nonatomic) long long graduatedAccessType;
@property (readonly, nonatomic) _Bool hasParodyProfileLabel;
@property (readonly, nonatomic) TFSPCFLabel *parodyCommentaryFanLabel;
@property (readonly, nonatomic) _Bool emailSharingFromSubscribersEnabled;
@property (readonly, nonatomic) TFSTwitterUserReference *userReference;
@property (readonly, nonatomic) NSNumber *userIDNumber;
@property (readonly, copy, nonatomic) NSString *displayFullName;
@property (readonly, copy, nonatomic) NSString *displayUsername;
@property (readonly, copy, nonatomic) NSString *twitterURL;
@property (readonly, copy, nonatomic) NSString *twitterURLForEmail;
@property (readonly, copy, nonatomic) NSString *urlForProfileEditing;
@property (readonly, copy, nonatomic) NSString *bioForProfileEditing;
@property (readonly, copy, nonatomic) NSString *bioDisplayText;
@property (readonly, nonatomic) long long profileImageState;
@property (readonly, nonatomic) _Bool hasBannerImageURL;
@property (readonly, nonatomic) TFSCallbackDispatcher *updateEventDispatcher;
@property (readonly, nonatomic) _Bool hasAccountLabel;
@property (readonly, copy, nonatomic) NSString *designatorString;
@property (readonly, nonatomic) TFSURTRichText *designatorLongDescription;
@property (readonly, copy, nonatomic) NSString *designatorImageUrl;
@property (readonly, copy, nonatomic) NSString *designatorUrl;
@property (readonly, nonatomic) long long designatorIconType;
@property (readonly, nonatomic) long long designatorLabelType;
@property (readonly, copy, nonatomic) NSString *withheldScope;
@property (readonly, nonatomic) NSNumber *isProfileBioTranslatableNumber;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)init;
- (id)initWithUserSource:(id)source;
- (id)initWithCS2User:(id)user;
- (id)initWithCanonicalUser:(id)user;
- (id)initQuotedStatusInfoUserWithUserID:(long long)id username:(id)username fullName:(id)name profileImageMediaEntity:(id)entity verified:(_Bool)verified isBlueVerified:(_Bool)verified identityType:(long long)type;
- (id)initWithCoder:(id)coder;
- (void)encodeWithCoder:(id)coder;
- (_Bool)superFollowEligible;
- (_Bool)superFollowedBy;
- (_Bool)superFollowing;
- (_Bool)privateSuperFollowing;
- (_Bool)shouldAssimilateCanonicalUser:(id)user;
- (id)assimilateCanonicalUser:(id)user;
- (id)assimilatable;
- (void)setModelContext:(id)context cs2Transaction:(id)transaction;
- (void)_addObserverForUserSource;
- (id)_assimilateCanonicalUser:(id)user;
- (void)_postUpdateNotificationWithUserInfo:(id)info;

@end

#endif /* TFNTwitterCanonicalUser_h */

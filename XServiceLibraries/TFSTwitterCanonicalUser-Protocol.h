//
#ifndef TFSTwitterCanonicalUser_Protocol_h
#define TFSTwitterCanonicalUser_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "TFSPCFLabel.h"
#include "TFSTwitterEntityMedia.h"
#include "TFSTwitterEntitySet.h"
#include "TFSTwitterGrokTranslation.h"
#include "TFSTwitterPlace.h"
#include "TFSTwitterProfessional.h"
#include "TFSTwitterRelationship.h"
#include "TFSTwitterUserDesignatorInfo.h"
#include "TFSTwitterUserExtendedProfile.h"
#include "TFSTwitterUserReference.h"
#include "TFSTwitterUserVerificationInfo.h"
#include "TFSURTRichText.h"

@class NSArray, NSDate, NSNumber, NSString;

@protocol TFSTwitterCanonicalUser <NSObject>

@required

@property (nonatomic, readonly) long long userID;
@property (nonatomic, readonly) NSNumber *userIDNumber;
@property (nonatomic, readonly) TFSTwitterUserReference *userReference;
@property (nonatomic, readonly) NSString *username;
@property (nonatomic, readonly) _Bool usernameless;
@property (nonatomic, readonly) NSString *displayUsername;
@property (nonatomic, readonly) NSString *fullName;
@property (nonatomic, readonly) NSString *displayFullName;
@property (nonatomic, readonly) TFSTwitterEntityMedia *profileImageMediaEntity;
@property (nonatomic, readonly) long long profileImageState;
@property (nonatomic, readonly) _Bool protectedUser;
@property (nonatomic, readonly) _Bool verified;
@property (nonatomic, readonly) NSNumber *isBlueVerified;
@property (nonatomic, readonly) long long identityType;
@property (nonatomic, readonly) TFSTwitterUserDesignatorInfo *highlightedDesignatorInfo;
@property (nonatomic, readonly) _Bool hasAccountLabel;
@property (nonatomic, readonly) NSString *designatorString;
@property (nonatomic, readonly) TFSURTRichText *designatorLongDescription;
@property (nonatomic, readonly) NSString *designatorImageUrl;
@property (nonatomic, readonly) NSString *designatorUrl;
@property (nonatomic, readonly) long long designatorIconType;
@property (nonatomic, readonly) long long designatorLabelType;
@property (nonatomic, readonly) NSString *bio;
@property (nonatomic, readonly) TFSTwitterEntitySet *bioEntities;
@property (nonatomic, readonly) NSString *bioLanguage;
@property (nonatomic, readonly) NSString *url;
@property (nonatomic, readonly) TFSTwitterEntitySet *urlEntities;
@property (nonatomic, readonly) NSString *location;
@property (nonatomic, readonly) _Bool hasStructuredLocation;
@property (nonatomic, readonly) TFSTwitterPlace *structuredLocation;
@property (nonatomic, readonly) TFSTwitterEntityMedia *profileBannerMediaEntity;
@property (nonatomic, readonly) long long profileInterstitialType;
@property (nonatomic, readonly) unsigned int profileLinkColorHexTriplet;
@property (nonatomic, readonly) _Bool hasBannerImageURL;
@property (nonatomic, readonly) TFSTwitterEntityMedia *darkProfileImageMediaEntity;
@property (nonatomic, readonly) TFSTwitterEntityMedia *darkProfileBannerMediaEntity;
@property (nonatomic, readonly) long long numberOfFollowing;
@property (nonatomic, readonly) long long numberOfFollowers;
@property (nonatomic, readonly) NSNumber *statusesCountNumber;
@property (nonatomic, readonly) NSNumber *mediaCountNumber;
@property (nonatomic, readonly) NSNumber *favoritesCountNumber;
@property (nonatomic, readonly) NSNumber *pinnedTweetIDNumber;
@property (nonatomic, readonly) NSDate *createdDate;
@property (nonatomic, readonly) long long translatorType;
@property (nonatomic, readonly) NSArray *withheldInCountries;
@property (nonatomic, readonly) NSString *withheldBio;
@property (nonatomic, readonly) TFSTwitterEntitySet *withheldBioEntities;
@property (nonatomic, readonly) NSString *withheldScope;
@property (nonatomic, readonly) TFSTwitterUserExtendedProfile *extendedProfile;
@property (nonatomic, readonly) _Bool hasExtendedProfileBirthday;
@property (nonatomic, readonly) long long profileImageShape;
@property (nonatomic, readonly) NSNumber *affiliatesCount;
@property (nonatomic, readonly) NSNumber *highlightedTweetsCount;
@property (nonatomic, readonly) _Bool canHighlightTweets;
@property (nonatomic, readonly) NSNumber *creatorSubscriptionsCount;
@property (nonatomic, readonly) _Bool hasHiddenLikesOnProfile;
@property (nonatomic, readonly) _Bool hasGraduatedAccess;
@property (nonatomic, readonly) long long graduatedAccessType;
@property (nonatomic, readonly) TFSTwitterRelationship *relationship;
@property (nonatomic, readonly) _Bool hasFreshRelationship;
@property (nonatomic, readonly) _Bool hasFreshFullRelationship;
@property (nonatomic, readonly) _Bool isProfileBioTranslatable;
@property (nonatomic, readonly) NSNumber *isProfileBioTranslatableNumber;
@property (nonatomic, readonly) TFSTwitterGrokTranslation *grokTranslatedBio;
@property (nonatomic, readonly) TFSTwitterProfessional *professional;
@property (nonatomic, readonly) _Bool hasParodyProfileLabel;
@property (nonatomic, readonly) TFSPCFLabel *parodyCommentaryFanLabel;
@property (nonatomic, readonly) _Bool emailSharingFromSubscribersEnabled;
@property (nonatomic, readonly) _Bool hasHiddenSubscriptionsOnProfile;
@property (nonatomic, readonly) NSNumber *userSeedTweetCount;
@property (nonatomic, readonly) _Bool canReceiveGift;
@property (nonatomic, readonly) _Bool canPay;
@property (nonatomic, readonly) TFSTwitterUserVerificationInfo *verificationInfo;

@optional

@end

#endif /* TFSTwitterCanonicalUser_Protocol_h */

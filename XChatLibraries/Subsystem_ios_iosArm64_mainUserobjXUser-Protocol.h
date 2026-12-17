//
#ifndef Subsystem_ios_iosArm64_mainUserobjXUser_Protocol_h
#define Subsystem_ios_iosArm64_mainUserobjXUser_Protocol_h
@import Foundation;

#include "Subsystem_ios_iosArm64_mainUserProfileIdentifiable-Protocol.h"

@class NSString, Subsystem_ios_iosArm64_mainBoolean, Subsystem_ios_iosArm64_mainKotlinInstant, Subsystem_ios_iosArm64_mainTextPostEntityList, Subsystem_ios_iosArm64_mainUserFriendship, Subsystem_ios_iosArm64_mainUserPcfLabel, Subsystem_ios_iosArm64_mainUserProfileImageShape, Subsystem_ios_iosArm64_mainUserUserIdentifier, Subsystem_ios_iosArm64_mainUserVerifiedType, Subsystem_ios_iosArm64_mainUserobjRelationshipCounts, Subsystem_ios_iosArm64_mainUserobjUserLabel;

@protocol Subsystem_ios_iosArm64_mainUserobjXUser <Subsystem_ios_iosArm64_mainUserProfileIdentifiable>

@required

@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainBoolean *canPay;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainKotlinInstant *createdAt;
@property (nonatomic, readonly) NSString *displayName;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainTextPostEntityList *entities;
@property (nonatomic, readonly) NSString *formattedScreenName;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserFriendship *friendship;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserUserIdentifier *id;
@property (nonatomic, readonly) _Bool isProtected;
@property (nonatomic, readonly) _Bool isVerified;
@property (nonatomic, readonly) NSString *name;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserPcfLabel *parodyCommentaryFanLabel;
@property (nonatomic, readonly) NSString *profileBackgroundPhotoDarkUrl;
@property (nonatomic, readonly) NSString *profileBackgroundPhotoUrl;
@property (nonatomic, readonly) NSString *profileDescription;
@property (nonatomic, readonly) NSString *profileImageDarkUrl;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserProfileImageShape *profileImageShape;
@property (nonatomic, readonly) NSString *profileImageUrl;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserobjRelationshipCounts *relationshipCounts;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserobjUserLabel *userLabel;
@property (nonatomic, readonly) Subsystem_ios_iosArm64_mainUserVerifiedType *verifiedType;

/* required instance methods */
- (id)id_;
- (id)name_;

@optional

@end

#endif /* Subsystem_ios_iosArm64_mainUserobjXUser_Protocol_h */

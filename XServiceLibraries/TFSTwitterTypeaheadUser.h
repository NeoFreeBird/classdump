//
#ifndef TFSTwitterTypeaheadUser_h
#define TFSTwitterTypeaheadUser_h
@import Foundation;

#include "TFSTwitterEntityMedia.h"
#include "TFSTwitterTypeaheadResultContext.h"
#include "TFSTwitterUserDesignatorInfo.h"
#include "TFSTwitterUserReference.h"
#include "_TtC14TFSTwitterCore43TFSTwitterStatusAuthorAndActorSocialContext.h"

@class NSArray, NSDictionary, NSNumber, NSObject, NSString;

@interface TFSTwitterTypeaheadUser : NSObject // (Swift)

@property (nonatomic, readonly) long long userID;
@property (nonatomic, readonly) NSString *username;
@property (nonatomic, readonly) NSString *fullName;
@property (nonatomic, readonly) _Bool verified;
@property (nonatomic, readonly) NSNumber *isBlueVerified;
@property (nonatomic, readonly) long long profileImageShape;
@property (nonatomic, readonly) long long identityType;
@property (nonatomic, readonly) _Bool protectedUser;
@property (nonatomic, readonly) TFSTwitterEntityMedia *profileImageMediaEntity;
@property (nonatomic, readonly) TFSTwitterEntityMedia *darkProfileImageMediaEntity;
@property (nonatomic, readonly) TFSTwitterUserDesignatorInfo *highlightedDesignatorInfo;
@property (nonatomic, readonly) _Bool canReceiveEncryptedDM;
@property (nonatomic, readonly) _Bool canMediaTag;
@property (nonatomic, readonly) _Bool canPay;
@property (nonatomic, readonly) TFSTwitterCore.TFSTwitterStatusAuthorAndActorSocialContext *socialContext;
@property (nonatomic, readonly) TFSTwitterTypeaheadResultContext *resultContext;
@property (nonatomic, readonly) long long score;
@property (nonatomic, readonly) NSArray *tokens;
@property (nonatomic, readonly) long long hash;
@property (nonatomic, readonly) TFSTwitterUserReference *userReference;
@property (nonatomic, readonly) NSString *userIDString;
@property (nonatomic, readonly) NSDictionary *scribeItem;
@property (nonatomic, readonly) NSDictionary *scribeParameters;
@property (nonatomic, readonly) NSString *description;

/* instance methods */
- (id)initWithUserID:(long long)id username:(id)username fullName:(id)name verified:(_Bool)verified isBlueVerified:(id)verified profileImageShape:(long long)shape identityType:(long long)type protectedUser:(_Bool)user profileImageMediaEntity:(id)entity highlightedDesignatorInfo:(id)info canReceiveEncryptedDM:(_Bool)dm canMediaTag:(_Bool)tag canPay:(_Bool)pay socialContext:(id)context resultContext:(id)context score:(long long)score tokens:(id)tokens;
- (id)initWithUserID:(long long)id username:(id)username fullName:(id)name verified:(_Bool)verified isBlueVerified:(id)verified profileImageShape:(long long)shape identityType:(long long)type protectedUser:(_Bool)user profileImageMediaEntity:(id)entity darkProfileImageMediaEntity:(id)entity highlightedDesignatorInfo:(id)info canReceiveEncryptedDM:(_Bool)dm canMediaTag:(_Bool)tag canPay:(_Bool)pay socialContext:(id)context resultContext:(id)context score:(long long)score tokens:(id)tokens;
- (id)initWithCanonicalUser:(id)user;
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterTypeaheadUser_h */

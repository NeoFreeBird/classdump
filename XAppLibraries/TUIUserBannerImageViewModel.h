//
#ifndef TUIUserBannerImageViewModel_h
#define TUIUserBannerImageViewModel_h
@import Foundation;

@class NSObject, TFSTwitterEntityMedia;

@interface TUIUserBannerImageViewModel : NSObject

@property (readonly, nonatomic) TFSTwitterEntityMedia *mediaEntity;
@property (readonly, nonatomic) TFSTwitterEntityMedia *darkMediaEntity;

/* class methods */
+ (id)viewModelWithCanonicalUser:(id)user;
+ (id)darkMediaEntityForCanonicalUser:(id)user;

/* instance methods */
- (id)initWithMediaEntity:(id)entity darkMediaEntity:(id)entity;
- (id)initWithMediaEntity:(id)entity;
- (id)init;
- (_Bool)isEqual:(id)equal;
- (_Bool)isEqualToViewModel:(id)model;
- (unsigned long long)hash;

@end

#endif /* TUIUserBannerImageViewModel_h */

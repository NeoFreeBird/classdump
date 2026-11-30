//
#ifndef T1ImmersivePlaylistChapter_h
#define T1ImmersivePlaylistChapter_h
@import Foundation;

@class NSObject, NSString, NSURL;

@interface T1ImmersivePlaylistChapter : NSObject

@property (readonly, copy, nonatomic) NSString *statusID;
@property (readonly, copy, nonatomic) NSString *title;
@property (readonly, copy, nonatomic) NSString *subtitle;
@property (readonly, copy, nonatomic) NSString *sectionTitle;
@property (readonly, copy, nonatomic) NSURL *badgeImageURL;

/* instance methods */
- (id)initWithStatusID:(id)id title:(id)title subtitle:(id)subtitle sectionTitle:(id)title badgeImageURL:(id)url;
- (_Bool)isEqual:(id)equal;
- (unsigned long long)hash;

@end

#endif /* T1ImmersivePlaylistChapter_h */

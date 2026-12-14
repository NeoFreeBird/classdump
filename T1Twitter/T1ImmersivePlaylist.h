//
#ifndef T1ImmersivePlaylist_h
#define T1ImmersivePlaylist_h
@import Foundation;

@class NSArray, NSObject, NSString, NSURL, TFNTwitterStatus;

@interface T1ImmersivePlaylist : NSObject

@property (readonly, copy, nonatomic) NSString *title;
@property (readonly, copy, nonatomic) NSURL *titleImageURL;
@property (readonly, copy, nonatomic) NSString *callToAction;
@property (readonly, copy, nonatomic) NSArray *chapters;
@property (readonly, nonatomic) long long startIndex;
@property (readonly, nonatomic) TFNTwitterStatus *startStatus;
@property (readonly, nonatomic) _Bool continuesIntoFeed;

/* instance methods */
- (id)initWithTitle:(id)title titleImageURL:(id)url callToAction:(id)action chapters:(id)chapters startIndex:(long long)index startStatus:(id)status continuesIntoFeed:(_Bool)feed;

@end

#endif /* T1ImmersivePlaylist_h */

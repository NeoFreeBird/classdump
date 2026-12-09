//
#ifndef TFSTwitterPlaylistRef_h
#define TFSTwitterPlaylistRef_h
@import Foundation;

@class NSObject, NSString;

@interface TFSTwitterPlaylistRef : NSObject { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 metadata;
    B24@0:8@"NSString"16 autoAdvance;
}

@property (nonatomic, readonly) NSString *playlistID;
@property (nonatomic, readonly) NSString *title;
@property (nonatomic, readonly) NSString *logoURL;
@property (nonatomic, readonly) NSString *darkLogoURL;
@property (nonatomic, readonly) NSString *startChapterKey;
@property (nonatomic, readonly) long long hash;

/* instance methods */
- (id)initWithPlaylistID:(id)id title:(id)title logoURL:(id)url darkLogoURL:(id)url startChapterKey:(id)key sportsGame:(id)game;
- (_Bool)isEqual:(id)equal;
- (id)init;

@end

#endif /* TFSTwitterPlaylistRef_h */

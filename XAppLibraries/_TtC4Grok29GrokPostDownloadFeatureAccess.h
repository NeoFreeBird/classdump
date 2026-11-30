//
#ifndef _TtC4Grok29GrokPostDownloadFeatureAccess_h
#define _TtC4Grok29GrokPostDownloadFeatureAccess_h
@import Foundation;

@class Grok.GrokBotTaggedPostCTAPlacements, Grok.GrokPostDownloadFeatureAccess.Snapshot ?, NSObject, _$sSo24TPSFeatureSwitchesAccess_p;

@interface Grok.GrokPostDownloadFeatureAccess : NSObject { // (Swift)
    /* instance variables */
    __C.TPSFeatureSwitchesAccess featureSwitches;
    Grok.GrokBotTaggedPostCTAPlacements taggedPostPlacements;
    Grok.GrokPostDownloadFeatureAccess.Snapshot ? $__lazy_storage_$_snapshot;
}

@property (nonatomic, readonly) _Bool isTaggedPostCTAEnabled;

/* instance methods */
- (_Bool)isTaggedPostCTAVisibleWithStatusID:(long long)id likeCount:(long long)count;
- (_Bool)isBotReplyCTASuppressedByTaggedPostWithReplyStatusID:(long long)id parentStatusID:(long long)id;
- (void)recordTaggedPostExposureWithStatusID:(long long)id;
- (long long)targetFor:(long long)_for;
- (id)resolveWithLegacyTitle:(id)title surface:(long long)surface;
- (void)recordExposureFor:(long long)_for;
- (id)init;

@end

#endif /* _TtC4Grok29GrokPostDownloadFeatureAccess_h */

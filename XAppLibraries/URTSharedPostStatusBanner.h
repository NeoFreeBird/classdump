//
#ifndef URTSharedPostStatusBanner_h
#define URTSharedPostStatusBanner_h
@import Foundation;

#include "TFNTwitterURTTimelineStatusBanner.h"

@interface URTSharedPostStatusBanner : TFNTwitterURTTimelineStatusBanner { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 sender;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)badgeName;
- (id)userReferences;
- (id)initWithBannerText:(id)text linkText:(id)text badgeName:(id)name URTLandingURL:(id)url accessibilityBannerText:(id)text;

@end

#endif /* URTSharedPostStatusBanner_h */

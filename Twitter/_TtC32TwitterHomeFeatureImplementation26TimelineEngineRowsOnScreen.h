//
#ifndef _TtC32TwitterHomeFeatureImplementation26TimelineEngineRowsOnScreen_h
#define _TtC32TwitterHomeFeatureImplementation26TimelineEngineRowsOnScreen_h
@import Foundation;

@class Swift.Bool, TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.RowsKept, TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.Shown, TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.Table, _$s10XUtilities11UnfairQueueCMn, _$s9URTModels28URTEntryIDVisibilityProviderMp, _TtCs12_SwiftObject;

@interface TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen : Swift._SwiftObject { // (Swift)
    /* instance variables */
    protocol descriptor for URTModels.URTEntryIDVisibilityProvider tracker;
    TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.RowsKept rowsKept;
    nominal type descriptor for XUtilities.UnfairQueue lock;
    TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.Table table;
    Swift.Bool hasAnsweredNoRow;
    TwitterHomeFeatureImplementation.TimelineEngineRowsOnScreen.Shown shown;
}

@end

#endif /* _TtC32TwitterHomeFeatureImplementation26TimelineEngineRowsOnScreen_h */

//
#ifndef _TtC7XSports25ManageTeamsTrayDataSource_h
#define _TtC7XSports25ManageTeamsTrayDataSource_h
@import Foundation;

@class XSports.SportsLeague, XSports.SportsManageTeamsStore, XSports.SportsScribe, XSports.SportsTeamNotificationSettingsStore ?, XSports.SportsViewer, _$sSo16TIPImagePipelineCSg, _TtCs12_SwiftObject;

@interface XSports.ManageTeamsTrayDataSource : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSports.SportsLeague league;
    XSports.SportsManageTeamsStore store;
    XSports.SportsViewer viewer;
    __C.TIPImagePipeline? imagePipeline;
    XSports.SportsScribe scribe;
    XSports.SportsTeamNotificationSettingsStore ? notificationSettingsStore;
}

@end

#endif /* _TtC7XSports25ManageTeamsTrayDataSource_h */

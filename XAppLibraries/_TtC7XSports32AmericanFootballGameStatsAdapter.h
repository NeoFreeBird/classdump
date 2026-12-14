//
#ifndef _TtC7XSports32AmericanFootballGameStatsAdapter_h
#define _TtC7XSports32AmericanFootballGameStatsAdapter_h
@import Foundation;

@class Swift.Bool, XSports.AmericanFootballGameStatsContent, XSports.Athlete _$scSg ->, XSports.SportsGameCoachingStaff, XSports.SportsGameInjuryReport, XSports.SportsGameReminderCardBinding ?, XSports.SportsGameRoster, XSports.SportsGameStatsViewController XSports.AmericanFootballGameStatsSectionFactory.Input ?, XSports.SportsTeam _$scSg ->, XSports.SportsTeamSide, _$s10Foundation3URLVMn ?, _$s10Foundation3URLVMn _$scSg ->, _$sSSSg, _$sSa -> XSports.SportsGameLeaderGroup, _$sSa -> XSports.SportsGameStatComparison, _$sSo16TIPImagePipelineCSg, _$sySScSg, _$sySa -> XSports.Athlete _$sGcSg, _$sySbcSg, _TtCs12_SwiftObject;

@interface XSports.AmericanFootballGameStatsAdapter : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XSports.Athlete _$scSg -> onSelectAthlete;
     empty-list Swift.Array -> XSports.Athlete _$sGcSg onPrewarmAthletes;
    XSports.SportsTeam _$scSg -> onSelectTeam;
    ((Swift.String) -> ())? onSelectGame;
    ((Swift.Bool) -> ())? onReminderToggle;
    nominal type descriptor for Foundation.URL _$scSg -> onWatch;
    ((Swift.String) -> ())? onFollowAthlete;
    ((Swift.String) -> ())? onViewPlays;
    XSports.SportsGameStatsViewController XSports.AmericanFootballGameStatsSectionFactory.Input ? $__lazy_storage_$_viewController;
    __C.TIPImagePipeline? imagePipeline;
    XSports.SportsGameReminderCardBinding ? reminderBinding;
    XSports.AmericanFootballGameStatsContent gameContent;
    XSports.SportsTeamSide selectedBoxScoreSide;
    Swift.Array -> XSports.SportsGameLeaderGroup seasonLeaderGroups;
    Swift.String? selectedLeaderGroupID;
    Swift.Array -> XSports.SportsGameStatComparison seasonTeamStatistics;
    XSports.SportsGameInjuryReport injuryReport;
    XSports.SportsTeamSide selectedInjurySide;
    XSports.SportsGameRoster roster;
    XSports.SportsTeamSide selectedRosterSide;
    XSports.SportsGameCoachingStaff coachingStaff;
    Swift.String? broadcast;
    nominal type descriptor for Foundation.URL ? watchURL;
    Swift.Bool isLoading;
}

@end

#endif /* _TtC7XSports32AmericanFootballGameStatsAdapter_h */

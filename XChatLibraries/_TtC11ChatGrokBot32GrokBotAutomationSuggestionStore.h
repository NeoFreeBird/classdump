//
#ifndef _TtC11ChatGrokBot32GrokBotAutomationSuggestionStore_h
#define _TtC11ChatGrokBot32GrokBotAutomationSuggestionStore_h
@import Foundation;

@class GrokBotRelay.GrokBotRepository, Swift.Bool, _$s10Foundation4DateVMn ?, _$s10Foundation8TimeZoneVMn _$syc, _$s7Combine19CurrentValueSubjectCMn ChatGrokBot.GrokBotAutomationSuggestionState _$ss5NeverOMn, _$sSS, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotAutomationSuggestionStore : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.String agentID;
    GrokBotRelay.GrokBotRepository repository;
    nominal type descriptor for Combine.CurrentValueSubject ChatGrokBot.GrokBotAutomationSuggestionState nominal type descriptor for Swift.Never stateSubject;
    nominal type descriptor for Foundation.TimeZone _$syc timeZone;
    nominal type descriptor for Foundation.Date ? admissionReadAt;
    Swift.Bool hasAdmissionList;
    Swift.Bool isReadingAdmission;
}

@end

#endif /* _TtC11ChatGrokBot32GrokBotAutomationSuggestionStore_h */

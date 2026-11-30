//
#ifndef _TtC11ChatGrokBot17GrokBotPhoneTools_h
#define _TtC11ChatGrokBot17GrokBotPhoneTools_h
@import Foundation;

@class ChatGrokBot.GrokBotPhoneMachineInstall ?, ChatGrokBot.GrokBotPhoneToolRegistry, ChatUtilities.ChatAccountUserDefaulting, ChatUtilities.UnfairLock, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySDySS ChatGrokBot.GrokBotPhoneToolState _$sG _$ss5NeverOMn, _$s7Combine19CurrentValueSubjectCMn _$sySh -> ChatGrokBot.GrokBotPhonePermission _$sG _$ss5NeverOMn, _$sSS, _$sScTyyt _$ss5NeverOMn ?, _$sSh -> ChatGrokBot.GrokBotPhonePermission, _TtCs12_SwiftObject;

@interface ChatGrokBot.GrokBotPhoneTools : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatGrokBot.GrokBotPhoneToolRegistry registry;
    Swift.String accountID;
    ChatUtilities.ChatAccountUserDefaulting chatAccountDefaults;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Set -> ChatGrokBot.GrokBotPhonePermission _$sG nominal type descriptor for Swift.Never limitedPermissionsSubject;
    ChatUtilities.UnfairLock lock;
    nominal type descriptor for Combine.CurrentValueSubject  empty-list Swift.Dictionary empty-list Swift.String ChatGrokBot.GrokBotPhoneToolState _$sG nominal type descriptor for Swift.Never statesSubject;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never toolsChangedSubject;
    Swift.Set -> ChatGrokBot.GrokBotPhonePermission allowingPermissions;
    ChatGrokBot.GrokBotPhoneMachineInstall ? currentInstall;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? publishTask;
}

@end

#endif /* _TtC11ChatGrokBot17GrokBotPhoneTools_h */

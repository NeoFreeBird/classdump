//
#ifndef _TtC22ChatCreateConversation27CreateConversationViewModel_h
#define _TtC22ChatCreateConversation27CreateConversationViewModel_h
@import Foundation;

@class ChatCreateConversation.CreateConversationListener ?, ChatCreateConversation.GroupConversationCreating, ChatKotlin.ObjectGraphProvider, ChatModelsCore.UserID, ChatSyncState.ChatActionStream, ChatSyncState.ChatUserInviteRequestStream, ChatUtilities.ChatNumberProviding, ChatUtilities.ChatUserSuggestionsProviding, Swift.Bool, _$s7Combine9PublishedVMn ChatUtilities.ChatLabeledXNumber ?, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn _$sSSSg, _$s7Combine9PublishedVMn _$sSi, _$s7Combine9PublishedVMn _$sySa -> ChatCreateConversation.UserSuggestion, _$s7Combine9PublishedVMn _$sySa -> ChatSyncState.ChatTypeaheadGrokBot, _$sSS, _$sScTyyt _$ss5NeverOMn ?, _$sSo014Subsystem_ios_B33Arm64_mainSimpleUserEventReporter_p, _$sSo28UISelectionFeedbackGeneratorC, _$sSo31UINotificationFeedbackGeneratorC, _TtCs12_SwiftObject;

@interface ChatCreateConversation.CreateConversationViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ChatSyncState.ChatActionStream actionStream;
    ChatCreateConversation.GroupConversationCreating groupConversationCreator;
    Swift.Bool includesGrokBots;
    Swift.Bool isNativeRewrite;
    ChatUtilities.ChatNumberProviding numberProvider;
    ChatKotlin.ObjectGraphProvider objectGraphProvider;
    ChatModelsCore.UserID owner;
    __C.Subsystem_ios_iosArm64_mainSimpleUserEventReporter userEventReporter;
    ChatSyncState.ChatUserInviteRequestStream userInviteRequestStream;
    ChatCreateConversation.CreateConversationListener ? listener;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> ChatSyncState.ChatTypeaheadGrokBot _grokBots;
    nominal type descriptor for Combine.Published Swift.Bool _isLoading;
    nominal type descriptor for Combine.Published Swift.Bool _isXNumberRejected;
    nominal type descriptor for Combine.Published ChatUtilities.ChatLabeledXNumber ? _queryXNumber;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> ChatCreateConversation.UserSuggestion _selectedSuggestions;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> ChatCreateConversation.UserSuggestion _suggestions;
    nominal type descriptor for Combine.Published Swift.Int _xNumberRejectionCount;
    nominal type descriptor for Combine.Published Swift.Bool _hasMultipleGrokBots;
    nominal type descriptor for Combine.Published Swift.String? _markedPrimaryGrokBotID;
    __C.UISelectionFeedbackGenerator feedbackGenerator;
    __C.UINotificationFeedbackGenerator rejectionFeedbackGenerator;
    ChatUtilities.ChatUserSuggestionsProviding suggestionsProvider;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? observationTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? rejectionResetTask;
    Swift.String currentQuery;
    Swift.Bool isCreateGroupMode;
}

@end

#endif /* _TtC22ChatCreateConversation27CreateConversationViewModel_h */

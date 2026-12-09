//
#ifndef _TtC7DMInbox32InboxCallsNavigationActionWorker_h
#define _TtC7DMInbox32InboxCallsNavigationActionWorker_h
@import Foundation;

@class DMInbox.InboxCallsWorkerPluginContext, DMInbox.InboxNavigationActionTriggerStream, DMInbox.InboxSearchBuilder, _$s10ChatNumber0aB7BuilderCMn, _$s11XFoundation11AsyncWorkerCN, _$s12ChatSettings0aB7BuilderCMn;

@interface DMInbox.InboxCallsNavigationActionWorker : type metadata for XFoundation.AsyncWorker { // (Swift)
    /* instance variables */
    nominal type descriptor for ChatNumber.ChatNumberBuilder chatNumberBuilder;
    nominal type descriptor for ChatSettings.ChatSettingsBuilder chatSettingsBuilder;
    DMInbox.InboxCallsWorkerPluginContext context;
    DMInbox.InboxNavigationActionTriggerStream inboxNavigationActionTriggerStream;
    DMInbox.InboxSearchBuilder inboxSearchBuilder;
}

@end

#endif /* _TtC7DMInbox32InboxCallsNavigationActionWorker_h */

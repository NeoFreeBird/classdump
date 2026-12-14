//
#ifndef _TtC20ChatAttachmentViewer28AttachmentViewerControlItems_h
#define _TtC20ChatAttachmentViewer28AttachmentViewerControlItems_h
@import Foundation;

@class ChatAttachmentViewer.AttachmentViewerControlItemsDelegate ?, NSObject, Swift.Bool, _$s8Dispatch0A8WorkItemCMn ?, _$sSo15UIBarButtonItemCSg, _$sSo6UIViewCSgXw;

@interface ChatAttachmentViewer.AttachmentViewerControlItems : NSObject { // (Swift)
    /* instance variables */
    ChatAttachmentViewer.AttachmentViewerControlItemsDelegate ? delegate;
    weak __C.UIView? iconTransitionView;
    Swift.Bool showsForward;
    nominal type descriptor for Dispatch.DispatchWorkItem ? saveConfirmationWorkItem;
    __C.UIBarButtonItem? $__lazy_storage_$_closeItem;
    __C.UIBarButtonItem? $__lazy_storage_$_saveItem;
    __C.UIBarButtonItem? $__lazy_storage_$_forwardItem;
    __C.UIBarButtonItem? $__lazy_storage_$_forwardSpacerItem;
}

/* instance methods */
- (void)didTapClose;
- (void)didTapForward;
- (void)didTapSave;
- (id)init;

@end

#endif /* _TtC20ChatAttachmentViewer28AttachmentViewerControlItems_h */

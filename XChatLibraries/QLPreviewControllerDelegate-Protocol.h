//
#ifndef QLPreviewControllerDelegate_Protocol_h
#define QLPreviewControllerDelegate_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol QLPreviewControllerDelegate <NSObject>

@required

@optional

/* optional instance methods */
- (void)previewControllerWillDismiss:(id)dismiss;
- (void)previewControllerDidDismiss:(id)dismiss;
- (_Bool)previewController:(id)controller shouldOpenURL:(id)url forPreviewItem:(id)item;
- (_Bool)previewController:(id)controller shouldOpenURL:(id)url forPreviewItem:(id)item;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })previewController:(id)controller frameForPreviewItem:(id)item inSourceView:(id *)view;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })previewController:(id)controller frameForPreviewItem:(id)item inSourceView:(id *)view;
- (id)previewController:(id)controller transitionImageForPreviewItem:(id)item contentRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect;
- (id)previewController:(id)controller transitionImageForPreviewItem:(id)item contentRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect;
- (id)previewController:(id)controller transitionViewForPreviewItem:(id)item;
- (id)previewController:(id)controller transitionViewForPreviewItem:(id)item;
- (long long)previewController:(id)controller editingModeForPreviewItem:(id)item;
- (long long)previewController:(id)controller editingModeForPreviewItem:(id)item;
- (void)previewController:(id)controller didUpdateContentsOfPreviewItem:(id)item;
- (void)previewController:(id)controller didUpdateContentsOfPreviewItem:(id)item;
- (void)previewController:(id)controller didSaveEditedCopyOfPreviewItem:(id)item atURL:(id)url;
- (void)previewController:(id)controller didSaveEditedCopyOfPreviewItem:(id)item atURL:(id)url;

@end

#endif /* QLPreviewControllerDelegate_Protocol_h */

//
#ifndef _TtC12XVideoEditor29VideoEditorV2SaveProgressItem_h
#define _TtC12XVideoEditor29VideoEditorV2SaveProgressItem_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TFSProgressing-Protocol.h"

@class NSObject, NSString, XVideoEditor.VideoEditorV2PhotoSave.Titles, _$sSS, _$sSd, _$syycSg;

@interface XVideoEditor.VideoEditorV2SaveProgressItem : NSObject <TFSProgressing> { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2PhotoSave.Titles titles;
    Swift.String _id;
    (() -> ())? cancelAction;
}

@property (nonatomic) double progress;
@property (nonatomic, readonly) id <NSCopying> uniqueID;
@property (nonatomic, readonly) unsigned long long progressWeight;
@property (nonatomic, readonly) _Bool excludeFromProgressCenter;
@property (nonatomic, readonly) NSString *progressDisplayTitle;
@property (nonatomic, readonly) NSString *progressSuccessDisplayTitle;
@property (nonatomic, readonly) NSString *progressCanceledDisplayTitle;
@property (nonatomic, readonly) NSString *progressFailureDisplayTitle;
@property (nonatomic, readonly) _Bool activityProgressIsDeterminate;
@property (nonatomic, readonly) id /* block */ activityProgressCancelAction;
@property (nonatomic, readonly) id /* block */ activityProgressTapAction;

/* instance methods */
- (id)init;

@end

#endif /* _TtC12XVideoEditor29VideoEditorV2SaveProgressItem_h */

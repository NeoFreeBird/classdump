//
#ifndef PHPhotoLibraryChangeObserver_Protocol_h
#define PHPhotoLibraryChangeObserver_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol PHPhotoLibraryChangeObserver <NSObject>

@required

/* required instance methods */
- (void)photoLibraryDidChange:(id)change;

@optional

@end

#endif /* PHPhotoLibraryChangeObserver_Protocol_h */

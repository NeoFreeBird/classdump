//
#ifndef XPRProfileImageWriteScribe_h
#define XPRProfileImageWriteScribe_h
@import Foundation;

@class NSObject;

@interface XPRProfileImageWriteScribe : NSObject // (Swift)

/* class methods */
+ (void)logRegularUploadSuccessForKind:(long long)kind duration:(double)duration byteCount:(long long)count pixelSize:(struct CGSize { double x0; double x1; })size attempt:(long long)attempt scribe:(id)scribe;
+ (void)logRegularUploadFailureForKind:(long long)kind stage:(long long)stage error:(id)error duration:(double)duration byteCount:(long long)count pixelSize:(struct CGSize { double x0; double x1; })size attempt:(long long)attempt scribe:(id)scribe;
+ (void)logRegularRemovalForKind:(long long)kind succeeded:(_Bool)succeeded error:(id)error duration:(double)duration scribe:(id)scribe;

/* instance methods */
- (id)init;

@end

#endif /* XPRProfileImageWriteScribe_h */

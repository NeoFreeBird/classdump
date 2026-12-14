//
#ifndef T1VideoViewFactory_h
#define T1VideoViewFactory_h
@import Foundation;

@class NSObject;

@interface T1VideoViewFactory : NSObject // (Swift)

/* class methods */
+ (id)createVideoViewFor:(id)_for account:(id)account scribeContext:(id)context imageFetchHelper:(id)helper gestureResponder:(id)responder displayContext:(long long)context adDisplayLocation:(id)location isMixedMediaGrid:(_Bool)grid;
+ (id)createVideoViewFor:(id)_for mediaEntityIndex:(long long)index mediaInfo:(id)info account:(id)account scribeContext:(id)context imageFetchHelper:(id)helper gestureResponder:(id)responder displayContext:(long long)context adDisplayLocation:(id)location isMixedMediaGrid:(_Bool)grid isMultiMediaCarousel:(_Bool)carousel hidesAttributionOverlay:(_Bool)overlay rendersAsStaticThumbnail:(_Bool)thumbnail audioToggleBottomInset:(double)inset;

/* instance methods */
- (id)init;

@end

#endif /* T1VideoViewFactory_h */

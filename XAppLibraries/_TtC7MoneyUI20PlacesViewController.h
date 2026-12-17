//
#ifndef _TtC7MoneyUI20PlacesViewController_h
#define _TtC7MoneyUI20PlacesViewController_h
@import Foundation;

#include "MKMapViewDelegate-Protocol.h"

@class MoneyCore.PlacesState ?, MoneyCore.PlacesViewModel, UIViewController, _$s13XDesignSystem6ButtonCMn, _$s7Combine14AnyCancellableCMn ?, _$sSdSg, _$sSo9MKMapViewC, _$sSo9MKPolygonCSg;

@interface MoneyUI.PlacesViewController : UIViewController <MKMapViewDelegate> { // (Swift)
    /* instance variables */
    MoneyCore.PlacesViewModel viewModel;
    __C.MKMapView mapView;
    nominal type descriptor for XDesignSystem.Button searchButton;
    __C.MKPolygon? shade;
    MoneyCore.PlacesState ? shown;
    nominal type descriptor for Combine.AnyCancellable ? stateSubscription;
    Swift.Double? answeredTapAt;
}

/* instance methods */
- (void)mapView:(id)view regionDidChangeAnimated:(_Bool)animated;
- (id)mapView:(id)view rendererForOverlay:(id)overlay;
- (id)mapView:(id)view viewForAnnotation:(id)annotation;
- (void)mapView:(id)view didSelectAnnotation:(id)annotation;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI20PlacesViewController_h */

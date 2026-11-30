//
#ifndef _TtC8Payments18PaymentsDataSource_h
#define _TtC8Payments18PaymentsDataSource_h
@import Foundation;

@class MoneyProtos.XMoneyCustomerNotice ?, Payments.PaymentsActionService, Payments.PaymentsAuthSession, Payments.PaymentsLogging, Payments.PaymentsModelContext, Swift.Bool, _$s10Foundation11JSONDecoderCMn, _$s10Foundation11JSONEncoderCMn, _$s13TFSObservable8ObserverCMn PaymentsOrchestrator.XMoneyCustomerModel ?, _$s13TFSObservable8ObserverCMn _$s19GraphQLCachedModels4UserVMn ?, _$s24TFSFeatureSwitchesAccess014AccountFeatureB0CMn, _$s7Combine9PublishedVMn MoneyProtos.XMoneyAccountLimits ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyBusinessEntity ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyBusinessLimitsPresentation ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyCardOnboardingStatus ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyCustomerLimitsPresentation ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyCustomerPreferences ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyGetCashbackDetailsResponse ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyGetFundsIncentiveDetailsResponse ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyGetFundsSafetyDetailsResponse ?, _$s7Combine9PublishedVMn MoneyProtos.XMoneyIssuingConfig ?, _$s7Combine9PublishedVMn Payments.PaymentsDataSource.IssuedCardPollingStatus, _$s7Combine9PublishedVMn PaymentsModels.XPaymentsCustomerIdentity ?, _$s7Combine9PublishedVMn Swift.Bool, _$s7Combine9PublishedVMn _$s19GraphQLCachedModels4UserVMn ?, _$s7Combine9PublishedVMn _$sSaySSGSg, _$s7Combine9PublishedVMn _$sShySSG, _$s7Combine9PublishedVMn _$sySD -> MoneyProtos.XMoneyCountryCode MoneyProtos.XMoneyGetInternationalWiresRequiredFieldsResponse, _$s7Combine9PublishedVMn _$sySD -> MoneyProtos.XMoneyCustomerLimitType MoneyProtos.XMoneyCustomerLimit ?, _$s7Combine9PublishedVMn _$sySD -> MoneyProtos.XMoneyPullTransferMethodType MoneyProtos.XMoneyTransferMethodConfig, _$s7Combine9PublishedVMn _$sySD -> MoneyProtos.XMoneyPushTransferMethodType MoneyProtos.XMoneyTransferMethodConfig, _$s7Combine9PublishedVMn _$sySD -> MoneyProtos.XMoneyScheduledPaymentRail _$sSa -> MoneyProtos.XMoneyScheduledPayment _$sGGSg, _$s7Combine9PublishedVMn _$sySD -> Payments.TransactionsSection Payments.TransactionsData, _$s7Combine9PublishedVMn _$sySD -> _$ss5Int64VMn _$s19GraphQLCachedModels4UserVMn, _$s7Combine9PublishedVMn _$sySDySS MoneyProtos.XMoneyAccount, _$s7Combine9PublishedVMn _$sySDySS PaymentsOrchestrator.XMoneyPaymentMethodModel, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyAccessibleEntity ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyAgentConnection ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyBeneficiary ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyCheckbookOrderDetails ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyCustomerAgreementEntry ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyCustomerNotice ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyCustomerPublicKeyCredential ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyCustomerWidget ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyDirectDebitMandate ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyExternalConnectedApp ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyExternalContact ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyInternationalWiresSupportedCountry ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyIssuedCardDesign ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyMailingAddress ?, _$s7Combine9PublishedVMn _$sySa -> MoneyProtos.XMoneyTransactionSearchPresetFilter ?, _$s7Combine9PublishedVMn _$sySa -> _$ss5Int64VMn ?, _$s7Combine9PublishedVMn _$sySh -> Payments.TransactionsSection, _$sSSSg, _$sSa -> _$s13TFSObservable8ObserverCMn PaymentsOrchestrator.XMoneyAccountModel _$sGGSg ->, _$sSa -> _$s13TFSObservable8ObserverCMn PaymentsOrchestrator.XMoneyPaymentMethodModel _$sGGSg ->, _$sSa -> _$s13TFSObservable8ObserverCMn _$s19GraphQLCachedModels4UserVMn _$sGGSg ->, _$sShySSG, _$sSo22TFSAccountUserDefaultsC, _TtCs12_SwiftObject;

@interface Payments.PaymentsDataSource : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Payments.PaymentsActionService actionService;
    Payments.PaymentsModelContext modelContext;
    Payments.PaymentsAuthSession authSession;
    __C.TFSAccountUserDefaults accountUserDefaults;
    nominal type descriptor for TFSFeatureSwitchesAccess.AccountFeatureSwitches accountFeatureSwitches;
    Swift.String? businessEntityID;
    Payments.PaymentsLogging logger;
    nominal type descriptor for Combine.Published nominal type descriptor for GraphQLCachedModels.User ? _user;
    nominal type descriptor for Combine.Published [Swift.String]? _accountIDs;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyAccountLimits ? _accountLimits;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary empty-list Swift.String MoneyProtos.XMoneyAccount _accountsByID;
    nominal type descriptor for Combine.Published Swift.Bool _maskSensitiveData;
    MoneyProtos.XMoneyCustomerNotice ? halfCoverNoticeToPresent;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerNotice ? _actionNotices;
    nominal type descriptor for Combine.Published Swift.Set<Swift.String> _snoozedNoticeIDs;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> Payments.TransactionsSection Payments.TransactionsData _transactionsBySection;
    nominal type descriptor for Combine.Published  empty-list Swift.Set -> Payments.TransactionsSection _loadingSections;
    nominal type descriptor for Combine.Published PaymentsModels.XPaymentsCustomerIdentity ? _customerIdentity;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyBusinessEntity ? _businessEntity;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyExternalContact ? _externalContacts;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyBeneficiary ? _beneficiaries;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerPublicKeyCredential ? _credentials;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> MoneyProtos.XMoneyCustomerLimitType MoneyProtos.XMoneyCustomerLimit ? _customerLimitsByType;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyCustomerLimitsPresentation ? _customerLimitsPresentation;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyBusinessLimitsPresentation ? _businessLimitsPresentation;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyGetCashbackDetailsResponse ? _cashbackDetails;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyGetFundsIncentiveDetailsResponse ? _fundsIncentiveDetails;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyGetFundsSafetyDetailsResponse ? _fundsSafetyDetails;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerAgreementEntry ? _agreementEntries;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyCustomerWidget ? _ownProfileWidgets;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyAccessibleEntity ? _accessibleEntities;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> nominal type descriptor for Swift.Int64 ? _recentParticipantUserIDs;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> nominal type descriptor for Swift.Int64 nominal type descriptor for GraphQLCachedModels.User _recentParticipantsByUserID;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyIssuedCardDesign ? _issuedCardDesigns;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyCardOnboardingStatus ? _cardOnboardingStatus;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyIssuingConfig ? _issuingConfig;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary empty-list Swift.String PaymentsOrchestrator.XMoneyPaymentMethodModel _paymentMethodModelsByID;
    nominal type descriptor for Combine.Published [Swift.String]? _cardFundingPaymentMethodIDs;
    nominal type descriptor for Combine.Published [Swift.String]? _bankAccountFundingPaymentMethodIDs;
    nominal type descriptor for Combine.Published [Swift.String]? _spendingVirtualPaymentMethodIDs;
    nominal type descriptor for Combine.Published [Swift.String]? _spendingPhysicalPaymentMethodIDs;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> MoneyProtos.XMoneyPullTransferMethodType MoneyProtos.XMoneyTransferMethodConfig _pullTransferMethodConfigs;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> MoneyProtos.XMoneyPushTransferMethodType MoneyProtos.XMoneyTransferMethodConfig _pushTransferMethodConfigs;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyInternationalWiresSupportedCountry ? _internationalWiresSupportedCountries;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> MoneyProtos.XMoneyCountryCode MoneyProtos.XMoneyGetInternationalWiresRequiredFieldsResponse _requiredFieldsByCountryCode;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyTransactionSearchPresetFilter ? _searchFilters;
    Swift.String? customerModelID;
    nominal type descriptor for Combine.Published MoneyProtos.XMoneyCustomerPreferences ? _preferences;
    nominal type descriptor for Combine.Published  empty-list Swift.Dictionary -> MoneyProtos.XMoneyScheduledPaymentRail Swift.Array -> MoneyProtos.XMoneyScheduledPayment _$sGGSg _scheduledPaymentsByRail;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyExternalConnectedApp ? _externalConnectedApps;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyAgentConnection ? _agentConnections;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyDirectDebitMandate ? _directDebitMandates;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyCheckbookOrderDetails ? _checkbookOrders;
    nominal type descriptor for Combine.Published  empty-list Swift.Array -> MoneyProtos.XMoneyMailingAddress ? _mailingAddresses;
    Swift.Bool initializeDataSource;
    Swift.Set<Swift.String> impressedTransactionIDs;
    nominal type descriptor for Combine.Published Payments.PaymentsDataSource.IssuedCardPollingStatus _issuedCardPollingStatus;
    nominal type descriptor for TFSObservable.Observer PaymentsOrchestrator.XMoneyCustomerModel ? customerModelObserver;
    nominal type descriptor for TFSObservable.Observer nominal type descriptor for GraphQLCachedModels.User ? userObserver;
    Swift.Array -> nominal type descriptor for TFSObservable.Observer nominal type descriptor for GraphQLCachedModels.User _$sGGSg -> recentParticipantObservers;
    Swift.Array -> nominal type descriptor for TFSObservable.Observer PaymentsOrchestrator.XMoneyAccountModel _$sGGSg -> accountObservers;
    Swift.Array -> nominal type descriptor for TFSObservable.Observer PaymentsOrchestrator.XMoneyPaymentMethodModel _$sGGSg -> fundingPaymentMethodsObservers;
    nominal type descriptor for Foundation.JSONEncoder persistenceJSONEncoder;
    nominal type descriptor for Foundation.JSONDecoder persistenceJSONDecoder;
}

@end

#endif /* _TtC8Payments18PaymentsDataSource_h */

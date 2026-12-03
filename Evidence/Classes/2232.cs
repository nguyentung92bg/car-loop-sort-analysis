// Namespace: _GameCore.Modules.LiveEvents.StreakPath.Scripts
public class StreakPath : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStageBasedEventBase<Config, Data, Stage>, IStageBasedEventBase, IFailPanelCollectedElementHolder, ICollectedElementHolder, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder, IGameStatusListener, IRewardHolder, IInventoryItemAvailabilityHandler, ITutorialHolder // TypeDefIndex: 2232
{
	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	public IStageBasedData<Config, Stage> StageData { get; }
	public EventTokenData TokenData { get; }
	public override bool IsInteractable { get; }
	public bool IsReadyToShowFullScreenPanel { get; }
	private bool IsNewStageReadyToBeShown { get; }
	public override bool TutorialRequiredForActivation { get; }
	public override bool IsTutorialActive { get; }
	public override bool IsReadyToIncreaseScore { get; }
	protected override string EventNameLogKey { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	private bool CanScoreBeResetToCheckPoint { get; }
	public override bool IsHotSwappable { get; }

	// Methods

	// RVA: 0x2A79A94 Offset: 0x2A75A94 VA: 0x2A79A94 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2A79A9C Offset: 0x2A75A9C VA: 0x2A79A9C Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2A79ADC Offset: 0x2A75ADC VA: 0x2A79ADC
	public IStageBasedData<Config, Stage> get_StageData() { }

	// RVA: 0x2A79B18 Offset: 0x2A75B18 VA: 0x2A79B18 Slot: 117
	public EventTokenData get_TokenData() { }

	// RVA: 0x2A79B60 Offset: 0x2A75B60 VA: 0x2A79B60 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2A79BC4 Offset: 0x2A75BC4 VA: 0x2A79BC4
	public bool get_IsReadyToShowFullScreenPanel() { }

	// RVA: 0x2A79C58 Offset: 0x2A75C58 VA: 0x2A79C58
	private bool get_IsNewStageReadyToBeShown() { }

	// RVA: 0x2A79CE8 Offset: 0x2A75CE8 VA: 0x2A79CE8 Slot: 30
	public override bool get_TutorialRequiredForActivation() { }

	// RVA: 0x2A79D28 Offset: 0x2A75D28 VA: 0x2A79D28 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2A79DC8 Offset: 0x2A75DC8 VA: 0x2A79DC8 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2A79EE0 Offset: 0x2A75EE0 VA: 0x2A79EE0 Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2A79F20 Offset: 0x2A75F20 VA: 0x2A79F20 Slot: 121
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A79F28 Offset: 0x2A75F28 VA: 0x2A79F28 Slot: 122
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A7A0E8 Offset: 0x2A760E8 VA: 0x2A7A0E8 Slot: 123
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2A7A0F0 Offset: 0x2A760F0 VA: 0x2A7A0F0 Slot: 118
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A7A0F8 Offset: 0x2A760F8 VA: 0x2A7A0F8 Slot: 119
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A7A12C Offset: 0x2A7612C VA: 0x2A7A12C Slot: 120
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2A79F5C Offset: 0x2A75F5C VA: 0x2A79F5C
	private bool get_CanScoreBeResetToCheckPoint() { }

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x321C694 Offset: 0x3218694 VA: 0x321C694
	|-StreakPath.ActivateEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x321C710 Offset: 0x3218710 VA: 0x321C710
	|-StreakPath.LoadEvent<object, object>
	*/

	// RVA: 0x2A7A134 Offset: 0x2A76134 VA: 0x2A7A134 Slot: 46
	public override bool CompleteEvent() { }

	// RVA: 0x2A7A324 Offset: 0x2A76324 VA: 0x2A7A324 Slot: 39
	public override void ModifyConfig() { }

	// RVA: 0x2A7A390 Offset: 0x2A76390 VA: 0x2A7A390 Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2A7A398 Offset: 0x2A76398 VA: 0x2A7A398 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2A7A6C4 Offset: 0x2A766C4 VA: 0x2A7A6C4 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2A7A954 Offset: 0x2A76954 VA: 0x2A7A954 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2A7A7A0 Offset: 0x2A767A0 VA: 0x2A7A7A0
	private void SetStageIndex() { }

	// RVA: 0x2A7B41C Offset: 0x2A7741C VA: 0x2A7B41C
	private void TryToUpdateHighestScoreReached() { }

	// RVA: 0x2A7B5DC Offset: 0x2A775DC VA: 0x2A7B5DC Slot: 56
	public override void RegisterListenersConditionally() { }

	// RVA: 0x2A7B82C Offset: 0x2A7782C VA: 0x2A7B82C Slot: 58
	public override void RemoveRegisteredListenersConditionally() { }

	// RVA: 0x2A7BA48 Offset: 0x2A77A48 VA: 0x2A7BA48
	private void OnAnyLevelFailed(GameFailReason reason) { }

	// RVA: 0x2A7BA90 Offset: 0x2A77A90 VA: 0x2A7BA90 Slot: 59
	public override void RemoveRegisteredListenersUnconditionally() { }

	// RVA: 0x2A7BB58 Offset: 0x2A77B58 VA: 0x2A7BB58
	private void OnAnyInventoryItemChanged(InventoryItemChangeInfo changeInfo) { }

	// RVA: 0x2A7BC0C Offset: 0x2A77C0C VA: 0x2A7BC0C Slot: 126
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2A7BD44 Offset: 0x2A77D44 VA: 0x2A7BD44
	private void ReturnToTheCheckPoint() { }

	// RVA: 0x2A7AE4C Offset: 0x2A76E4C VA: 0x2A7AE4C
	private void CheckCachedScore(bool levelFail) { }

	// RVA: 0x2A7AD10 Offset: 0x2A76D10 VA: 0x2A7AD10
	private void CheckEventState() { }

	// RVA: 0x2A7C140 Offset: 0x2A78140 VA: 0x2A7C140
	private void TryToSetRank() { }

	// RVA: 0x2A7C2F0 Offset: 0x2A782F0 VA: 0x2A7C2F0 Slot: 116
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder.TryGetCollectedElementAmount(out int amount) { }

	// RVA: 0x2A7C480 Offset: 0x2A78480 VA: 0x2A7C480
	public void SetRewardClaimData(int index) { }

	// RVA: 0x2A79C74 Offset: 0x2A75C74 VA: 0x2A79C74 Slot: 127
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2A7A4C8 Offset: 0x2A764C8 VA: 0x2A7A4C8 Slot: 131
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2A7C530 Offset: 0x2A78530 VA: 0x2A7C530 Slot: 64
	protected override void LogEventStart() { }

	[AsyncStateMachine(typeof(StreakPath.<LogEventComplete>d__62))]
	// RVA: 0x2A7C600 Offset: 0x2A78600 VA: 0x2A7C600 Slot: 65
	protected override UniTaskVoid LogEventComplete() { }

	// RVA: 0x2A7C4DC Offset: 0x2A784DC VA: 0x2A7C4DC
	private void LogStageRewardClaimed() { }

	// RVA: 0x2A7B570 Offset: 0x2A77570 VA: 0x2A7B570
	private void LogStageChanged(int prevScore, int segment) { }

	// RVA: 0x2A7B3B0 Offset: 0x2A773B0 VA: 0x2A7B3B0
	private void LogScoreChanged(int prevStage, int prevScore, int segment) { }

	// RVA: 0x2A7C678 Offset: 0x2A78678 VA: 0x2A7C678
	public void .ctor() { }
}


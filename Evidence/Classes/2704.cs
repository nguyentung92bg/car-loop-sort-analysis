// Namespace: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts
public class CollectAndWin : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStageBasedEventBase<Config, Data, Stage>, IStageBasedEventBase, IFailPanelCollectedElementHolder, ICollectedElementHolder, IGameStatusListener, ITutorialHolder, ILevelBasedScoreHolder, IInventoryItemAvailabilityHandler, IStreakEvent, IStreakDataHolder, IStreakInfoHolder, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder, ISuccessPanelCustomContentHolder, IRetryPanelCustomContentHolder // TypeDefIndex: 2704
{
	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	public IStageBasedData<Config, Stage> StageData { get; }
	public EventTokenData TokenData { get; }
	public StreakInfo StreakInfo { get; }
	public StreakData StreakData { get; }
	public int MaxStreakLevel { get; }
	public int MaxStreakMultiplier { get; }
	public override bool IsInteractable { get; }
	public Stage CurrentStage { get; }
	public override bool IsTutorialActive { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public bool HasCustomTokenCollectAnimation { get; }
	protected override string EventNameLogKey { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.Priority { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.Priority { get; }
	public override bool IsHotSwappable { get; }

	// Methods

	// RVA: 0x2B05828 Offset: 0x2B01828 VA: 0x2B05828 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2B05830 Offset: 0x2B01830 VA: 0x2B05830 Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2B05870 Offset: 0x2B01870 VA: 0x2B05870
	public IStageBasedData<Config, Stage> get_StageData() { }

	// RVA: 0x2B058C8 Offset: 0x2B018C8 VA: 0x2B058C8 Slot: 117
	public EventTokenData get_TokenData() { }

	// RVA: 0x2B05914 Offset: 0x2B01914 VA: 0x2B05914 Slot: 143
	public StreakInfo get_StreakInfo() { }

	// RVA: 0x2B04378 Offset: 0x2B00378 VA: 0x2B04378 Slot: 132
	public StreakData get_StreakData() { }

	// RVA: 0x2B05974 Offset: 0x2B01974 VA: 0x2B05974 Slot: 139
	public int get_MaxStreakLevel() { }

	// RVA: 0x2B05A88 Offset: 0x2B01A88 VA: 0x2B05A88 Slot: 140
	public int get_MaxStreakMultiplier() { }

	// RVA: 0x2B05B2C Offset: 0x2B01B2C VA: 0x2B05B2C Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2B05D1C Offset: 0x2B01D1C VA: 0x2B05D1C
	public Stage get_CurrentStage() { }

	// RVA: 0x2B05E70 Offset: 0x2B01E70 VA: 0x2B05E70 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2B05F10 Offset: 0x2B01F10 VA: 0x2B05F10 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2B06010 Offset: 0x2B02010 VA: 0x2B06010 Slot: 77
	public bool get_HasCustomTokenCollectAnimation() { }

	// RVA: 0x2B06018 Offset: 0x2B02018 VA: 0x2B06018 Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2B06058 Offset: 0x2B02058 VA: 0x2B06058 Slot: 151
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B06060 Offset: 0x2B02060 VA: 0x2B06060 Slot: 152
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B060D4 Offset: 0x2B020D4 VA: 0x2B060D4 Slot: 153
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2B060DC Offset: 0x2B020DC VA: 0x2B060DC Slot: 148
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B060E4 Offset: 0x2B020E4 VA: 0x2B060E4 Slot: 149
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B06158 Offset: 0x2B02158 VA: 0x2B06158 Slot: 150
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2B06160 Offset: 0x2B02160 VA: 0x2B06160 Slot: 154
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B06168 Offset: 0x2B02168 VA: 0x2B06168 Slot: 155
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B061B4 Offset: 0x2B021B4 VA: 0x2B061B4 Slot: 156
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCustomContentHolder.get_Priority() { }

	// RVA: 0x2B061BC Offset: 0x2B021BC VA: 0x2B061BC Slot: 157
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B061C4 Offset: 0x2B021C4 VA: 0x2B061C4 Slot: 158
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B06210 Offset: 0x2B02210 VA: 0x2B06210 Slot: 159
	private int _GameCore.Modules.LiveEvents.Scripts.Interfaces.IRetryPanelCustomContentHolder.get_Priority() { }

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FF174 Offset: 0x30FB174 VA: 0x30FF174
	|-CollectAndWin.LoadEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FF084 Offset: 0x30FB084 VA: 0x30FF084
	|-CollectAndWin.ActivateEvent<object, object>
	*/

	// RVA: 0x2B06218 Offset: 0x2B02218 VA: 0x2B06218 Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2B06220 Offset: 0x2B02220 VA: 0x2B06220 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2B066E8 Offset: 0x2B026E8 VA: 0x2B066E8 Slot: 46
	public override bool CompleteEvent() { }

	// RVA: 0x2B0694C Offset: 0x2B0294C VA: 0x2B0694C Slot: 120
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2B06E78 Offset: 0x2B02E78 VA: 0x2B06E78 Slot: 55
	protected override void OnRemainingDurationFinished() { }

	// RVA: 0x2B06D64 Offset: 0x2B02D64 VA: 0x2B06D64
	private void CheckEventState() { }

	// RVA: 0x2B06EF8 Offset: 0x2B02EF8 VA: 0x2B06EF8 Slot: 59
	public override void RemoveRegisteredListenersUnconditionally() { }

	// RVA: 0x2B06FC0 Offset: 0x2B02FC0 VA: 0x2B06FC0 Slot: 56
	public override void RegisterListenersConditionally() { }

	// RVA: 0x2B07118 Offset: 0x2B03118 VA: 0x2B07118 Slot: 58
	public override void RemoveRegisteredListenersConditionally() { }

	// RVA: 0x2B0723C Offset: 0x2B0323C VA: 0x2B0723C
	private void OnAnyInventoryItemChanged(InventoryItemChangeInfo changeInfo) { }

	// RVA: 0x2B072F0 Offset: 0x2B032F0 VA: 0x2B072F0 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2B07A50 Offset: 0x2B03A50 VA: 0x2B07A50 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2B073CC Offset: 0x2B033CC VA: 0x2B073CC
	private void SetStageIndex() { }

	// RVA: 0x2B07D00 Offset: 0x2B03D00 VA: 0x2B07D00
	private int GetModifiedStageScore(Stage stage) { }

	// RVA: 0x2B07F70 Offset: 0x2B03F70 VA: 0x2B07F70
	private void CollectRewards() { }

	// RVA: 0x2B08398 Offset: 0x2B04398 VA: 0x2B08398 Slot: 116
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder.TryGetCollectedElementAmount(out int amount) { }

	// RVA: 0x2B0854C Offset: 0x2B0454C VA: 0x2B0854C Slot: 67
	public override string GetTimerText(bool shortenText = False, object[] args) { }

	// RVA: 0x2B06448 Offset: 0x2B02448 VA: 0x2B06448 Slot: 128
	public void CheckInventoryItemAvailabilities() { }

	// RVA: 0x2B0874C Offset: 0x2B0474C VA: 0x2B0874C Slot: 64
	protected override void LogEventStart() { }

	[AsyncStateMachine(typeof(CollectAndWin.<LogEventComplete>d__74))]
	// RVA: 0x2B08894 Offset: 0x2B04894 VA: 0x2B08894 Slot: 65
	protected override UniTaskVoid LogEventComplete() { }

	// RVA: 0x2B082E0 Offset: 0x2B042E0 VA: 0x2B082E0
	public void LogStageCompleted(int stageIndex) { }

	// RVA: 0x2B0833C Offset: 0x2B0433C VA: 0x2B0833C
	private void LogStageRewardClaimed(int claimedStage) { }

	// RVA: 0x2B06C70 Offset: 0x2B02C70 VA: 0x2B06C70
	private void LogStreakChanged(int prevStreakMultiplier) { }

	// RVA: 0x2B07C60 Offset: 0x2B03C60 VA: 0x2B07C60
	private void LogProgressChanged() { }

	// RVA: 0x2B0890C Offset: 0x2B0490C VA: 0x2B0890C
	public void .ctor() { }
}


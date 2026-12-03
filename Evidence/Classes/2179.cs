// Namespace: _GameCore.Modules.LiveEvents.StreakPower.Scripts
public class StreakPower : ConfiguredEvent<Config, Data, UIController>, ITokenHolder, IStreakEvent, IStreakDataHolder, IStreakInfoHolder, IGameStatusListener, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder, ILevelEntranceAnimationHolder // TypeDefIndex: 2179
{
	// Fields
	private IStreakReward appliedReward; // 0x38

	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	protected override string EventNameLogKey { get; }
	public EventTokenData TokenData { get; }
	public StreakData StreakData { get; }
	public TutorialData TutorialData { get; }
	public StreakInfo StreakInfo { get; }
	public int MaxStreakLevel { get; }
	public int MaxStreakMultiplier { get; }
	public int CurrentStreak { get; }
	public bool HasReachedMaxStreak { get; }
	public override bool IsReadyToIncreaseScore { get; }
	public override bool IsTutorialActive { get; }
	public override bool TutorialCanBeActivated { get; }
	public override bool IsInteractable { get; }
	public bool IsReadyToShowMaxStreakPanel { get; }
	private bool IsPowerActive { get; }
	private bool IsStreakResettable { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }
	public override bool IsHotSwappable { get; }

	// Methods

	// RVA: 0x2A6A1C4 Offset: 0x2A661C4 VA: 0x2A6A1C4
	private void ApplyReward() { }

	// RVA: 0x2A6A2C4 Offset: 0x2A662C4 VA: 0x2A6A2C4 Slot: 111
	public UniTask PlayLevelEntranceAnimation(CancellationToken cancellationToken) { }

	// RVA: 0x2A6A3A4 Offset: 0x2A663A4 VA: 0x2A6A3A4 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2A6A3AC Offset: 0x2A663AC VA: 0x2A6A3AC Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2A6A3EC Offset: 0x2A663EC VA: 0x2A6A3EC Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2A6A42C Offset: 0x2A6642C VA: 0x2A6A42C Slot: 74
	public EventTokenData get_TokenData() { }

	// RVA: 0x2A6A474 Offset: 0x2A66474 VA: 0x2A6A474 Slot: 86
	public StreakData get_StreakData() { }

	// RVA: 0x2A6A4C0 Offset: 0x2A664C0 VA: 0x2A6A4C0
	public TutorialData get_TutorialData() { }

	// RVA: 0x2A6A508 Offset: 0x2A66508 VA: 0x2A6A508 Slot: 97
	public StreakInfo get_StreakInfo() { }

	// RVA: 0x2A6A510 Offset: 0x2A66510 VA: 0x2A6A510 Slot: 93
	public int get_MaxStreakLevel() { }

	// RVA: 0x2A6A584 Offset: 0x2A66584 VA: 0x2A6A584 Slot: 94
	public int get_MaxStreakMultiplier() { }

	// RVA: 0x2A6A5B4 Offset: 0x2A665B4 VA: 0x2A6A5B4
	public int get_CurrentStreak() { }

	// RVA: 0x2A6A5F8 Offset: 0x2A665F8 VA: 0x2A6A5F8
	public bool get_HasReachedMaxStreak() { }

	// RVA: 0x2A6A664 Offset: 0x2A66664 VA: 0x2A6A664 Slot: 24
	public override bool get_IsReadyToIncreaseScore() { }

	// RVA: 0x2A6A6B8 Offset: 0x2A666B8 VA: 0x2A6A6B8 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2A6A758 Offset: 0x2A66758 VA: 0x2A6A758 Slot: 32
	public override bool get_TutorialCanBeActivated() { }

	// RVA: 0x2A6A834 Offset: 0x2A66834 VA: 0x2A6A834 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2A6A898 Offset: 0x2A66898 VA: 0x2A6A898
	public bool get_IsReadyToShowMaxStreakPanel() { }

	// RVA: 0x2A6A92C Offset: 0x2A6692C VA: 0x2A6A92C
	private bool get_IsPowerActive() { }

	// RVA: 0x2A6A960 Offset: 0x2A66960 VA: 0x2A6A960
	private bool get_IsStreakResettable() { }

	// RVA: 0x2A6AA54 Offset: 0x2A66A54 VA: 0x2A6AA54 Slot: 108
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A6AA5C Offset: 0x2A66A5C VA: 0x2A6AA5C Slot: 109
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A6AA60 Offset: 0x2A66A60 VA: 0x2A6AA60 Slot: 110
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2A6AA68 Offset: 0x2A66A68 VA: 0x2A6AA68 Slot: 105
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2A6AA70 Offset: 0x2A66A70 VA: 0x2A6AA70 Slot: 106
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2A6AA74 Offset: 0x2A66A74 VA: 0x2A6AA74 Slot: 107
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x321D444 Offset: 0x3219444 VA: 0x321D444
	|-StreakPower.ActivateEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x321D4E0 Offset: 0x32194E0 VA: 0x321D4E0
	|-StreakPower.LoadEvent<object, object>
	*/

	// RVA: 0x2A6AA7C Offset: 0x2A66A7C VA: 0x2A6AA7C Slot: 40
	public override bool get_IsHotSwappable() { }

	// RVA: 0x2A6AA84 Offset: 0x2A66A84 VA: 0x2A6AA84 Slot: 73
	protected override void MigrateConfig(Config oldConfig) { }

	// RVA: 0x2A6AF04 Offset: 0x2A66F04 VA: 0x2A6AF04 Slot: 61
	public override void SetCurrentScore(int score) { }

	// RVA: 0x2A6B08C Offset: 0x2A6708C VA: 0x2A6B08C Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2A6B2B0 Offset: 0x2A672B0 VA: 0x2A6B2B0 Slot: 96
	public void ResetStreakIndex() { }

	// RVA: 0x2A6B344 Offset: 0x2A67344 VA: 0x2A6B344
	private void ResetStreak() { }

	// RVA: 0x2A6B468 Offset: 0x2A67468 VA: 0x2A6B468 Slot: 104
	public void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2A6B5B0 Offset: 0x2A675B0 VA: 0x2A6B5B0
	public void .ctor() { }
}


// Namespace: _GameCore.Modules.LiveEvents.ClassicRace.Scripts
public class ClassicRace : RaceEvent<Config, Data, UIController>, IStreakEvent, IStreakDataHolder, IStreakInfoHolder, ITemplateBasedEvent<TemplateType, Template>, IFailPanelCollectedElementHolder, ICollectedElementHolder, IQuitPanelCustomContentHolder, ICustomContentHolder, IEndGameOfferPanelCustomContentHolder // TypeDefIndex: 2790
{
	// Fields
	private Template currentTemplate; // 0x58

	// Properties
	public override EventType Type { get; }
	public override string RemoteCalendarKey { get; }
	public override bool IsTutorialActive { get; }
	protected override CurrencyChangeSource CurrencyChangeSource { get; }
	public override bool IsInteractable { get; }
	public override bool IsReadyToShowMainPanel { get; }
	public override bool TutorialCanBeActivated { get; }
	private bool IsReadyToShowRaceStarted { get; }
	public StreakInfo StreakInfo { get; }
	public StreakData StreakData { get; }
	public int MaxStreakLevel { get; }
	public int MaxStreakMultiplier { get; }
	public bool IsStreakBased { get; }
	public Template CurrentTemplate { get; }
	public string LocalizedName { get; }
	protected override bool NeedsInitialScoreToJoin { get; }
	public override string EventLogName { get; }
	public override string EventParameterPrefix { get; }
	protected override string EventNameLogKey { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.CommandType { get; }
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CustomContentObjectType { get; }
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.DisplayableInCustomContentArea { get; }
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.CommandType { get; }

	// Methods

	// RVA: 0x2B23FC0 Offset: 0x2B1FFC0 VA: 0x2B23FC0 Slot: 5
	public override EventType get_Type() { }

	// RVA: 0x2B23FC8 Offset: 0x2B1FFC8 VA: 0x2B23FC8 Slot: 16
	public override string get_RemoteCalendarKey() { }

	// RVA: 0x2B24008 Offset: 0x2B20008 VA: 0x2B24008 Slot: 33
	public override bool get_IsTutorialActive() { }

	// RVA: 0x2B240A8 Offset: 0x2B200A8 VA: 0x2B240A8 Slot: 112
	protected override CurrencyChangeSource get_CurrencyChangeSource() { }

	// RVA: 0x2B240B0 Offset: 0x2B200B0 VA: 0x2B240B0 Slot: 34
	public override bool get_IsInteractable() { }

	// RVA: 0x2B24120 Offset: 0x2B20120 VA: 0x2B24120 Slot: 116
	public override bool get_IsReadyToShowMainPanel() { }

	// RVA: 0x2B24270 Offset: 0x2B20270 VA: 0x2B24270 Slot: 32
	public override bool get_TutorialCanBeActivated() { }

	// RVA: 0x2B241D4 Offset: 0x2B201D4 VA: 0x2B241D4
	private bool get_IsReadyToShowRaceStarted() { }

	// RVA: 0x2B242A4 Offset: 0x2B202A4 VA: 0x2B242A4 Slot: 133
	public StreakInfo get_StreakInfo() { }

	// RVA: 0x2B24300 Offset: 0x2B20300 VA: 0x2B24300 Slot: 122
	public StreakData get_StreakData() { }

	// RVA: 0x2B24348 Offset: 0x2B20348 VA: 0x2B24348 Slot: 129
	public int get_MaxStreakLevel() { }

	// RVA: 0x2B2445C Offset: 0x2B2045C VA: 0x2B2445C Slot: 130
	public int get_MaxStreakMultiplier() { }

	// RVA: 0x2B24500 Offset: 0x2B20500 VA: 0x2B24500
	public bool get_IsStreakBased() { }

	// RVA: 0x2B24594 Offset: 0x2B20594 VA: 0x2B24594 Slot: 138
	public Template get_CurrentTemplate() { }

	// RVA: 0x2B24654 Offset: 0x2B20654 VA: 0x2B24654
	public string get_LocalizedName() { }

	// RVA: 0x2B246CC Offset: 0x2B206CC VA: 0x2B246CC Slot: 113
	protected override bool get_NeedsInitialScoreToJoin() { }

	// RVA: 0x2B246D4 Offset: 0x2B206D4 VA: 0x2B246D4 Slot: 114
	public override string get_EventLogName() { }

	// RVA: 0x2B24714 Offset: 0x2B20714 VA: 0x2B24714 Slot: 115
	public override string get_EventParameterPrefix() { }

	// RVA: 0x2B24724 Offset: 0x2B20724 VA: 0x2B24724 Slot: 17
	protected override string get_EventNameLogKey() { }

	// RVA: 0x2B24764 Offset: 0x2B20764 VA: 0x2B24764 Slot: 143
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B2476C Offset: 0x2B2076C VA: 0x2B2476C Slot: 144
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B247C0 Offset: 0x2B207C0 VA: 0x2B247C0 Slot: 145
	private EndGameOfferPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IEndGameOfferPanelCustomContentHolder.get_CommandType() { }

	// RVA: 0x2B247C8 Offset: 0x2B207C8 VA: 0x2B247C8 Slot: 140
	private ObjectType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CustomContentObjectType() { }

	// RVA: 0x2B247D0 Offset: 0x2B207D0 VA: 0x2B247D0 Slot: 141
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_DisplayableInCustomContentArea() { }

	// RVA: 0x2B24824 Offset: 0x2B20824 VA: 0x2B24824 Slot: 142
	private QuitPanelFlowCommandType _GameCore.Modules.LiveEvents.Scripts.Interfaces.IQuitPanelCustomContentHolder.get_CommandType() { }

	// RVA: -1 Offset: -1 Slot: 43
	public override void ActivateEvent<T1, T2>(DateTime startDate, DateTime finishDate, T1 config, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FE878 Offset: 0x30FA878 VA: 0x30FE878
	|-ClassicRace.ActivateEvent<object, object>
	*/

	// RVA: -1 Offset: -1 Slot: 44
	public override void LoadEvent<T1, T2>(T1 data, T2 uiController) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x30FE9DC Offset: 0x30FA9DC VA: 0x30FE9DC
	|-ClassicRace.LoadEvent<object, object>
	*/

	// RVA: 0x2B2482C Offset: 0x2B2082C VA: 0x2B2482C Slot: 47
	public override void DisableEvent() { }

	// RVA: 0x2B24884 Offset: 0x2B20884 VA: 0x2B24884 Slot: 118
	protected override void OnRaceFinished(int rank) { }

	// RVA: 0x2B248BC Offset: 0x2B208BC VA: 0x2B248BC
	private void CheckTemplate(Config config) { }

	// RVA: 0x2B249C0 Offset: 0x2B209C0 VA: 0x2B249C0 Slot: 62
	public override void IncreaseCurrentScore(int deltaScore) { }

	// RVA: 0x2B24C00 Offset: 0x2B20C00 VA: 0x2B24C00 Slot: 110
	private bool _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder.TryGetCollectedElementAmount(out int amount) { }

	// RVA: 0x2B24DA8 Offset: 0x2B20DA8 VA: 0x2B24DA8 Slot: 117
	public override void OnGameStatusChanged(GameStatus gameStatus) { }

	// RVA: 0x2B25110 Offset: 0x2B21110 VA: 0x2B25110
	public void .ctor() { }
}


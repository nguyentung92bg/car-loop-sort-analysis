// Namespace: _GameCore.Modules.LiveEvents.CoinRush.Scripts
[Serializable]
public class Data : ConfiguredData<Config>, IStageBasedData<Config, Stage>, IStageBasedData, ITokenHolderData, IRewardHolder // TypeDefIndex: 2754
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x50
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x54
	[CompilerGenerated]
	private bool <IsPurchased>k__BackingField; // 0x5C
	[CompilerGenerated]
	private bool <IsInLastChanceState>k__BackingField; // 0x5D
	[CompilerGenerated]
	private int <LastChanceInteractions>k__BackingField; // 0x60
	[CompilerGenerated]
	private int <ScoreIncreaseCount>k__BackingField; // 0x64
	[CompilerGenerated]
	private long <PanelLastInteractionTime>k__BackingField; // 0x68
	[CompilerGenerated]
	private string <FirstEventID>k__BackingField; // 0x70
	[CompilerGenerated]
	private string <LastEventID>k__BackingField; // 0x78
	[CompilerGenerated]
	private int <TotalPurchaseCount>k__BackingField; // 0x80

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public bool IsPurchased { get; set; }
	public bool IsInLastChanceState { get; set; }
	public int LastChanceInteractions { get; set; }
	public int ScoreIncreaseCount { get; set; }
	public long PanelLastInteractionTime { get; set; }
	[JsonIgnore]
	public string EventID { get; }
	public string FirstEventID { get; set; }
	public string LastEventID { get; set; }
	public int TotalPurchaseCount { get; set; }

	// Methods

	// RVA: 0x2B163B0 Offset: 0x2B123B0 VA: 0x2B163B0 Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B163B8 Offset: 0x2B123B8 VA: 0x2B163B8 Slot: 37
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2B163C0 Offset: 0x2B123C0 VA: 0x2B163C0 Slot: 38
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2B163C8 Offset: 0x2B123C8 VA: 0x2B163C8 Slot: 29
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2B163D0 Offset: 0x2B123D0 VA: 0x2B163D0 Slot: 30
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B163D8 Offset: 0x2B123D8 VA: 0x2B163D8 Slot: 31
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2B163E0 Offset: 0x2B123E0 VA: 0x2B163E0 Slot: 32
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2B163E8 Offset: 0x2B123E8 VA: 0x2B163E8
	public bool get_IsPurchased() { }

	[CompilerGenerated]
	// RVA: 0x2B163F0 Offset: 0x2B123F0 VA: 0x2B163F0
	public void set_IsPurchased(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B163FC Offset: 0x2B123FC VA: 0x2B163FC
	public bool get_IsInLastChanceState() { }

	[CompilerGenerated]
	// RVA: 0x2B16404 Offset: 0x2B12404 VA: 0x2B16404
	public void set_IsInLastChanceState(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B16410 Offset: 0x2B12410 VA: 0x2B16410
	public int get_LastChanceInteractions() { }

	[CompilerGenerated]
	// RVA: 0x2B16418 Offset: 0x2B12418 VA: 0x2B16418
	public void set_LastChanceInteractions(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B16420 Offset: 0x2B12420 VA: 0x2B16420
	public int get_ScoreIncreaseCount() { }

	[CompilerGenerated]
	// RVA: 0x2B16428 Offset: 0x2B12428 VA: 0x2B16428
	public void set_ScoreIncreaseCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B16430 Offset: 0x2B12430 VA: 0x2B16430
	public long get_PanelLastInteractionTime() { }

	[CompilerGenerated]
	// RVA: 0x2B16438 Offset: 0x2B12438 VA: 0x2B16438
	public void set_PanelLastInteractionTime(long value) { }

	// RVA: 0x2B16440 Offset: 0x2B12440 VA: 0x2B16440
	public string get_EventID() { }

	[CompilerGenerated]
	// RVA: 0x2B165F8 Offset: 0x2B125F8 VA: 0x2B165F8
	public string get_FirstEventID() { }

	[CompilerGenerated]
	// RVA: 0x2B16600 Offset: 0x2B12600 VA: 0x2B16600
	public void set_FirstEventID(string value) { }

	[CompilerGenerated]
	// RVA: 0x2B16608 Offset: 0x2B12608 VA: 0x2B16608
	public string get_LastEventID() { }

	[CompilerGenerated]
	// RVA: 0x2B16610 Offset: 0x2B12610 VA: 0x2B16610
	public void set_LastEventID(string value) { }

	[CompilerGenerated]
	// RVA: 0x2B16618 Offset: 0x2B12618 VA: 0x2B16618
	public int get_TotalPurchaseCount() { }

	[CompilerGenerated]
	// RVA: 0x2B16620 Offset: 0x2B12620 VA: 0x2B16620
	public void set_TotalPurchaseCount(int value) { }

	[JsonConstructor]
	// RVA: 0x2B16628 Offset: 0x2B12628 VA: 0x2B16628
	public void .ctor() { }

	// RVA: 0x2B166B4 Offset: 0x2B126B4 VA: 0x2B166B4
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData) { }

	// RVA: 0x2B1517C Offset: 0x2B1117C VA: 0x2B1517C
	public void SetEventIDs() { }

	// RVA: 0x2B167B4 Offset: 0x2B127B4 VA: 0x2B167B4 Slot: 10
	public override void Reset() { }

	// RVA: 0x2B168FC Offset: 0x2B128FC VA: 0x2B168FC Slot: 28
	public void ResetAll() { }

	// RVA: 0x2B1423C Offset: 0x2B1023C VA: 0x2B1423C Slot: 39
	public int GetClaimableRewardCount(Nullable<int> score) { }

	// RVA: 0x2B14180 Offset: 0x2B10180 VA: 0x2B14180
	public void SetRewardClaimData(int index) { }
}


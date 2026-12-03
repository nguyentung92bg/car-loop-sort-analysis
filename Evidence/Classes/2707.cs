// Namespace: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts
[Serializable]
public class Data : ConfiguredData<Config>, IStageBasedData<Config, Stage>, IStageBasedData, ITokenHolderData, IStreakDataHolder // TypeDefIndex: 2707
{
	// Fields
	[CompilerGenerated]
	private EventTokenData <TokenData>k__BackingField; // 0x48
	[CompilerGenerated]
	private int <CurrentStage>k__BackingField; // 0x50
	[CompilerGenerated]
	private Nullable<int> <CachedStage>k__BackingField; // 0x54
	[CompilerGenerated]
	private StreakData <StreakData>k__BackingField; // 0x60
	[CompilerGenerated]
	private int <WinStreakCount>k__BackingField; // 0x68
	[CompilerGenerated]
	private int <MaxWinStreakCount>k__BackingField; // 0x6C
	[CompilerGenerated]
	private Nullable<long> <FirstEventId>k__BackingField; // 0x70
	[CompilerGenerated]
	private long <LastEventId>k__BackingField; // 0x80
	[CompilerGenerated]
	private int <TotalWinCount>k__BackingField; // 0x88
	[CompilerGenerated]
	private int <TotalFailCount>k__BackingField; // 0x8C

	// Properties
	public override EventType Type { get; }
	public EventTokenData TokenData { get; set; }
	public int CurrentStage { get; set; }
	public Nullable<int> CachedStage { get; set; }
	public StreakData StreakData { get; set; }
	[JsonIgnore]
	public int MaxStreakLevel { get; }
	[JsonIgnore]
	public int MaxStreakMultiplier { get; }
	public int WinStreakCount { get; set; }
	public int MaxWinStreakCount { get; set; }
	public Nullable<long> FirstEventId { get; set; }
	public long LastEventId { get; set; }
	public int TotalWinCount { get; set; }
	public int TotalFailCount { get; set; }
	[JsonIgnore]
	public long EventId { get; }

	// Methods

	// RVA: 0x2B08AEC Offset: 0x2B04AEC VA: 0x2B08AEC Slot: 4
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B08AF4 Offset: 0x2B04AF4 VA: 0x2B08AF4 Slot: 37
	public EventTokenData get_TokenData() { }

	[CompilerGenerated]
	// RVA: 0x2B08AFC Offset: 0x2B04AFC VA: 0x2B08AFC Slot: 38
	public void set_TokenData(EventTokenData value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B04 Offset: 0x2B04B04 VA: 0x2B08B04 Slot: 29
	public int get_CurrentStage() { }

	[CompilerGenerated]
	// RVA: 0x2B08B0C Offset: 0x2B04B0C VA: 0x2B08B0C Slot: 30
	public void set_CurrentStage(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B14 Offset: 0x2B04B14 VA: 0x2B08B14 Slot: 31
	public Nullable<int> get_CachedStage() { }

	[CompilerGenerated]
	// RVA: 0x2B08B1C Offset: 0x2B04B1C VA: 0x2B08B1C Slot: 32
	public void set_CachedStage(Nullable<int> value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B24 Offset: 0x2B04B24 VA: 0x2B08B24 Slot: 39
	public StreakData get_StreakData() { }

	[CompilerGenerated]
	// RVA: 0x2B08B2C Offset: 0x2B04B2C VA: 0x2B08B2C
	public void set_StreakData(StreakData value) { }

	// RVA: 0x2B059B8 Offset: 0x2B019B8 VA: 0x2B059B8 Slot: 46
	public int get_MaxStreakLevel() { }

	// RVA: 0x2B05ACC Offset: 0x2B01ACC VA: 0x2B05ACC Slot: 47
	public int get_MaxStreakMultiplier() { }

	[CompilerGenerated]
	// RVA: 0x2B08B34 Offset: 0x2B04B34 VA: 0x2B08B34
	public int get_WinStreakCount() { }

	[CompilerGenerated]
	// RVA: 0x2B08B3C Offset: 0x2B04B3C VA: 0x2B08B3C
	public void set_WinStreakCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B44 Offset: 0x2B04B44 VA: 0x2B08B44
	public int get_MaxWinStreakCount() { }

	[CompilerGenerated]
	// RVA: 0x2B08B4C Offset: 0x2B04B4C VA: 0x2B08B4C
	public void set_MaxWinStreakCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B54 Offset: 0x2B04B54 VA: 0x2B08B54
	public Nullable<long> get_FirstEventId() { }

	[CompilerGenerated]
	// RVA: 0x2B08B60 Offset: 0x2B04B60 VA: 0x2B08B60
	public void set_FirstEventId(Nullable<long> value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B68 Offset: 0x2B04B68 VA: 0x2B08B68
	public long get_LastEventId() { }

	[CompilerGenerated]
	// RVA: 0x2B08B70 Offset: 0x2B04B70 VA: 0x2B08B70
	public void set_LastEventId(long value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B78 Offset: 0x2B04B78 VA: 0x2B08B78
	public int get_TotalWinCount() { }

	[CompilerGenerated]
	// RVA: 0x2B08B80 Offset: 0x2B04B80 VA: 0x2B08B80
	public void set_TotalWinCount(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B08B88 Offset: 0x2B04B88 VA: 0x2B08B88
	public int get_TotalFailCount() { }

	[CompilerGenerated]
	// RVA: 0x2B08B90 Offset: 0x2B04B90 VA: 0x2B08B90
	public void set_TotalFailCount(int value) { }

	// RVA: 0x2B0881C Offset: 0x2B0481C VA: 0x2B0881C
	public long get_EventId() { }

	[JsonConstructor]
	// RVA: 0x2B08B98 Offset: 0x2B04B98 VA: 0x2B08B98
	public void .ctor() { }

	// RVA: 0x2B08C5C Offset: 0x2B04C5C VA: 0x2B08C5C
	public void .ctor(EventState state, EventState seenState, int eventIndex, DateTime startDate, DateTime finishDate, int interactions, Config config, EventTokenData tokenData) { }

	// RVA: 0x2B08DA0 Offset: 0x2B04DA0 VA: 0x2B08DA0 Slot: 10
	public override void Reset() { }

	// RVA: 0x2B08F04 Offset: 0x2B04F04 VA: 0x2B08F04 Slot: 48
	public void IncreaseStreakIndex() { }

	// RVA: 0x2B08F08 Offset: 0x2B04F08 VA: 0x2B08F08 Slot: 49
	public void ResetStreakIndex() { }
}


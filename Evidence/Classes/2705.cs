// Namespace: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts
[CreateAssetMenu(fileName = "CollectAndWinConfig", menuName = "Live Events/CollectAndWin/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IDateDependencyValidator, IIntroductionValidator, IConnectionDependencyValidator, IStreakInfoHolder // TypeDefIndex: 2705
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x49
	[CompilerGenerated]
	[SerializeField]
	private List<Stage> <Stages>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private StreakInfo <StreakInfo>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private List<LevelBasedScores> <LevelBasedScores>k__BackingField; // 0x60

	// Properties
	public override EventType Type { get; }
	public int MinIntroduceLevel { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public List<Stage> Stages { get; set; }
	public StreakInfo StreakInfo { get; set; }
	public List<LevelBasedScores> LevelBasedScores { get; set; }

	// Methods

	// RVA: 0x2B08A6C Offset: 0x2B04A6C VA: 0x2B08A6C Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B08A74 Offset: 0x2B04A74 VA: 0x2B08A74 Slot: 27
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2B08A7C Offset: 0x2B04A7C VA: 0x2B08A7C Slot: 28
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B08A84 Offset: 0x2B04A84 VA: 0x2B08A84 Slot: 32
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2B08A8C Offset: 0x2B04A8C VA: 0x2B08A8C Slot: 33
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B08A98 Offset: 0x2B04A98 VA: 0x2B08A98 Slot: 36
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2B08AA0 Offset: 0x2B04AA0 VA: 0x2B08AA0 Slot: 37
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B08AAC Offset: 0x2B04AAC VA: 0x2B08AAC Slot: 11
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2B08AB4 Offset: 0x2B04AB4 VA: 0x2B08AB4 Slot: 12
	public void set_Stages(List<Stage> value) { }

	[CompilerGenerated]
	// RVA: 0x2B08ABC Offset: 0x2B04ABC VA: 0x2B08ABC Slot: 39
	public StreakInfo get_StreakInfo() { }

	[CompilerGenerated]
	// RVA: 0x2B08AC4 Offset: 0x2B04AC4 VA: 0x2B08AC4
	public void set_StreakInfo(StreakInfo value) { }

	[CompilerGenerated]
	// RVA: 0x2B08ACC Offset: 0x2B04ACC VA: 0x2B08ACC
	public List<LevelBasedScores> get_LevelBasedScores() { }

	[CompilerGenerated]
	// RVA: 0x2B08AD4 Offset: 0x2B04AD4 VA: 0x2B08AD4
	public void set_LevelBasedScores(List<LevelBasedScores> value) { }

	// RVA: 0x2B08ADC Offset: 0x2B04ADC VA: 0x2B08ADC
	public void .ctor() { }
}


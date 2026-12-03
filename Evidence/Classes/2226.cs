// Namespace: _GameCore.Modules.LiveEvents.StreakPath.Scripts
[CreateAssetMenu(fileName = "StreakPathConfig", menuName = "Live Events/StreakPath/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IDateDependencyValidator, IIntroductionValidator, IConnectionDependencyValidator // TypeDefIndex: 2226
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x48
	[SerializeField]
	[CompilerGenerated]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x49
	[SerializeField]
	[CompilerGenerated]
	private List<Stage> <Stages>k__BackingField; // 0x50
	[SerializeField]
	[CompilerGenerated]
	private List<RankBasedScores> <RankBasedScores>k__BackingField; // 0x58

	// Properties
	public override EventType Type { get; }
	public int MinIntroduceLevel { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public List<Stage> Stages { get; set; }
	public List<RankBasedScores> RankBasedScores { get; set; }
	[JsonIgnore]
	public int MaxRank { get; }

	// Methods

	// RVA: 0x2A78DF0 Offset: 0x2A74DF0 VA: 0x2A78DF0 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A78DF8 Offset: 0x2A74DF8 VA: 0x2A78DF8 Slot: 27
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2A78E00 Offset: 0x2A74E00 VA: 0x2A78E00 Slot: 28
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A78E08 Offset: 0x2A74E08 VA: 0x2A78E08 Slot: 32
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2A78E10 Offset: 0x2A74E10 VA: 0x2A78E10 Slot: 33
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A78E1C Offset: 0x2A74E1C VA: 0x2A78E1C Slot: 36
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2A78E24 Offset: 0x2A74E24 VA: 0x2A78E24 Slot: 37
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A78E30 Offset: 0x2A74E30 VA: 0x2A78E30 Slot: 11
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2A78E38 Offset: 0x2A74E38 VA: 0x2A78E38 Slot: 12
	public void set_Stages(List<Stage> value) { }

	[CompilerGenerated]
	// RVA: 0x2A78E40 Offset: 0x2A74E40 VA: 0x2A78E40
	public List<RankBasedScores> get_RankBasedScores() { }

	[CompilerGenerated]
	// RVA: 0x2A78E48 Offset: 0x2A74E48 VA: 0x2A78E48
	public void set_RankBasedScores(List<RankBasedScores> value) { }

	// RVA: 0x2A78E50 Offset: 0x2A74E50 VA: 0x2A78E50
	public int get_MaxRank() { }

	// RVA: 0x2A78EB8 Offset: 0x2A74EB8 VA: 0x2A78EB8
	public void UpdateStageScores(int rank) { }

	// RVA: 0x2A78FEC Offset: 0x2A74FEC VA: 0x2A78FEC
	public void .ctor() { }
}


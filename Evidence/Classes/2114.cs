// Namespace: _GameCore.Modules.LiveEvents.TeamCoop.Scripts
[CreateAssetMenu(fileName = "TeamCoopConfig", menuName = "Live Events/TeamCoop/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IDateDependencyValidator, IIntroductionValidator, IConnectionDependencyValidator // TypeDefIndex: 2114
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[SerializeField]
	[CompilerGenerated]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x48
	[SerializeField]
	[CompilerGenerated]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x49
	[CompilerGenerated]
	[SerializeField]
	private int <CoopEventID>k__BackingField; // 0x4C
	[SerializeField]
	[CompilerGenerated]
	private List<GroupRewards> <GroupRewards>k__BackingField; // 0x50
	private int resolvedGroupID; // 0x58
	private GroupRewards activeGroupRewards; // 0x60

	// Properties
	public override EventType Type { get; }
	public int MinIntroduceLevel { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public int CoopEventID { get; set; }
	public List<GroupRewards> GroupRewards { get; set; }
	private GroupRewards ActiveGroupRewards { get; }
	[JsonIgnore]
	public List<Stage> Stages { get; set; }
	[JsonIgnore]
	public RankRewards RankRewards { get; }
	[JsonIgnore]
	public override bool AreAllCustomActivationConditionsValid { get; }

	// Methods

	// RVA: 0x2A50E70 Offset: 0x2A4CE70 VA: 0x2A50E70 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A50E78 Offset: 0x2A4CE78 VA: 0x2A50E78 Slot: 27
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2A50E80 Offset: 0x2A4CE80 VA: 0x2A50E80 Slot: 28
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A50E88 Offset: 0x2A4CE88 VA: 0x2A50E88 Slot: 32
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2A50E90 Offset: 0x2A4CE90 VA: 0x2A50E90 Slot: 33
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A50E9C Offset: 0x2A4CE9C VA: 0x2A50E9C Slot: 36
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2A50EA4 Offset: 0x2A4CEA4 VA: 0x2A50EA4 Slot: 37
	public void set_ConnectionRequiredForCompletion(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A50EB0 Offset: 0x2A4CEB0 VA: 0x2A50EB0
	public int get_CoopEventID() { }

	[CompilerGenerated]
	// RVA: 0x2A50EB8 Offset: 0x2A4CEB8 VA: 0x2A50EB8
	public void set_CoopEventID(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A50EC0 Offset: 0x2A4CEC0 VA: 0x2A50EC0
	public List<GroupRewards> get_GroupRewards() { }

	[CompilerGenerated]
	// RVA: 0x2A50EC8 Offset: 0x2A4CEC8 VA: 0x2A50EC8
	public void set_GroupRewards(List<GroupRewards> value) { }

	// RVA: 0x2A50ED0 Offset: 0x2A4CED0 VA: 0x2A50ED0
	private GroupRewards get_ActiveGroupRewards() { }

	// RVA: 0x2A50FE4 Offset: 0x2A4CFE4 VA: 0x2A50FE4 Slot: 11
	public List<Stage> get_Stages() { }

	// RVA: 0x2A50FFC Offset: 0x2A4CFFC VA: 0x2A50FFC Slot: 12
	public void set_Stages(List<Stage> value) { }

	// RVA: 0x2A51000 Offset: 0x2A4D000 VA: 0x2A51000
	public RankRewards get_RankRewards() { }

	// RVA: 0x2A51018 Offset: 0x2A4D018 VA: 0x2A51018 Slot: 9
	public override bool get_AreAllCustomActivationConditionsValid() { }

	// RVA: 0x2A5112C Offset: 0x2A4D12C VA: 0x2A5112C
	public void ResolveGroupRewards(int groupID) { }

	// RVA: 0x2A5113C Offset: 0x2A4D13C VA: 0x2A5113C
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A511CC Offset: 0x2A4D1CC VA: 0x2A511CC
	private bool <get_ActiveGroupRewards>b__25_0(GroupRewards group) { }
}


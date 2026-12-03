// Namespace: _GameCore.Modules.LiveEvents.CardCollection.Scripts
[CreateAssetMenu(fileName = "CardCollectionConfig", menuName = "Live Events/CardCollection/Config", order = 1)]
public class Config : BaseConfig, IStageBasedConfig<Stage>, IStylizedContentHolderConfig, IIntroductionValidator, IConnectionDependencyValidator // TypeDefIndex: 2846
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[CompilerGenerated]
	[SerializeField]
	private List<Stage> <Stages>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForActivation>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private bool <ConnectionRequiredForCompletion>k__BackingField; // 0x51
	[CompilerGenerated]
	[Dropdown("GetStylizedContentIDs")]
	[SerializeField]
	private string <StylizedContentID>k__BackingField; // 0x58
	[CompilerGenerated]
	[SerializeField]
	private List<StarChest> <StarChests>k__BackingField; // 0x60

	// Properties
	public int MinIntroduceLevel { get; set; }
	public List<Stage> Stages { get; set; }
	public bool ConnectionRequiredForActivation { get; set; }
	public bool ConnectionRequiredForCompletion { get; set; }
	public override EventType Type { get; }
	[JsonIgnore]
	public override bool AreAllCustomActivationConditionsValid { get; }
	public string StylizedContentID { get; set; }
	public List<StarChest> StarChests { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2B374BC Offset: 0x2B334BC VA: 0x2B374BC Slot: 24
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2B374C4 Offset: 0x2B334C4 VA: 0x2B374C4 Slot: 25
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2B374CC Offset: 0x2B334CC VA: 0x2B374CC Slot: 11
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2B374D4 Offset: 0x2B334D4 VA: 0x2B374D4 Slot: 12
	public void set_Stages(List<Stage> value) { }

	[CompilerGenerated]
	// RVA: 0x2B374DC Offset: 0x2B334DC VA: 0x2B374DC Slot: 29
	public bool get_ConnectionRequiredForActivation() { }

	[CompilerGenerated]
	// RVA: 0x2B374E4 Offset: 0x2B334E4 VA: 0x2B374E4 Slot: 30
	public void set_ConnectionRequiredForActivation(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2B374F0 Offset: 0x2B334F0 VA: 0x2B374F0 Slot: 33
	public bool get_ConnectionRequiredForCompletion() { }

	[CompilerGenerated]
	// RVA: 0x2B374F8 Offset: 0x2B334F8 VA: 0x2B374F8 Slot: 34
	public void set_ConnectionRequiredForCompletion(bool value) { }

	// RVA: 0x2B37504 Offset: 0x2B33504 VA: 0x2B37504 Slot: 6
	public override EventType get_Type() { }

	// RVA: 0x2B3750C Offset: 0x2B3350C VA: 0x2B3750C Slot: 9
	public override bool get_AreAllCustomActivationConditionsValid() { }

	[CompilerGenerated]
	// RVA: 0x2B37590 Offset: 0x2B33590 VA: 0x2B37590 Slot: 21
	public string get_StylizedContentID() { }

	[CompilerGenerated]
	// RVA: 0x2B37598 Offset: 0x2B33598 VA: 0x2B37598 Slot: 22
	public void set_StylizedContentID(string value) { }

	// RVA: 0x2B375A0 Offset: 0x2B335A0 VA: 0x2B375A0 Slot: 23
	public DropdownList<string> GetStylizedContentIDs() { }

	[CompilerGenerated]
	// RVA: 0x2B3764C Offset: 0x2B3364C VA: 0x2B3764C
	public List<StarChest> get_StarChests() { }

	[CompilerGenerated]
	// RVA: 0x2B37654 Offset: 0x2B33654 VA: 0x2B37654
	public void set_StarChests(List<StarChest> value) { }

	// RVA: 0x2B3765C Offset: 0x2B3365C VA: 0x2B3765C
	public void .ctor() { }
}


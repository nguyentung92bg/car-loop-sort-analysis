// Namespace: _GameCore.Modules.LiveEvents.ClassicRace.Scripts
[CreateAssetMenu(fileName = "ClassicRaceConfig", menuName = "Live Events/Classic Race/Config", order = 1)]
public class Config : Config, IStreakInfoHolder, ITemplateBasedConfig<TemplateType> // TypeDefIndex: 2791
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private StreakInfo <StreakInfo>k__BackingField; // 0x60
	[CompilerGenerated]
	[SerializeField]
	[JsonIgnore]
	private TemplateType <TemplateType>k__BackingField; // 0x68

	// Properties
	public override EventType Type { get; }
	public StreakInfo StreakInfo { get; set; }
	[JsonIgnore]
	public bool IsStreakBased { get; }
	public TemplateType TemplateType { get; set; }
	public string Template { get; }

	// Methods

	// RVA: 0x2B25158 Offset: 0x2B21158 VA: 0x2B25158 Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2B25160 Offset: 0x2B21160 VA: 0x2B25160 Slot: 29
	public StreakInfo get_StreakInfo() { }

	[CompilerGenerated]
	// RVA: 0x2B25168 Offset: 0x2B21168 VA: 0x2B25168
	public void set_StreakInfo(StreakInfo value) { }

	// RVA: 0x2B24570 Offset: 0x2B20570 VA: 0x2B24570
	public bool get_IsStreakBased() { }

	[CompilerGenerated]
	// RVA: 0x2B25170 Offset: 0x2B21170 VA: 0x2B25170 Slot: 34
	public TemplateType get_TemplateType() { }

	[CompilerGenerated]
	// RVA: 0x2B25178 Offset: 0x2B21178 VA: 0x2B25178 Slot: 35
	public void set_TemplateType(TemplateType value) { }

	// RVA: 0x2B24958 Offset: 0x2B20958 VA: 0x2B24958
	public string get_Template() { }

	// RVA: 0x2B25180 Offset: 0x2B21180 VA: 0x2B25180
	public void .ctor() { }
}


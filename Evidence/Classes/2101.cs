// Namespace: _GameCore.Modules.Menu.Scripts.Journey.Configuration
[CreateAssetMenu(fileName = "JourneyConfig", menuName = "Journey/Config", order = 1)]
public class Config : ScriptableObject, IStageBasedConfig<Stage> // TypeDefIndex: 2101
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private bool <Active>k__BackingField; // 0x18
	[SerializeField]
	[CompilerGenerated]
	private List<OldUserRewards> <OldUserRewards>k__BackingField; // 0x20
	[CompilerGenerated]
	[SerializeField]
	private List<Stage> <Stages>k__BackingField; // 0x28

	// Properties
	public bool Active { get; set; }
	public List<OldUserRewards> OldUserRewards { get; set; }
	public List<Stage> Stages { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4F648 Offset: 0x2A4B648 VA: 0x2A4F648
	public bool get_Active() { }

	[CompilerGenerated]
	// RVA: 0x2A4F650 Offset: 0x2A4B650 VA: 0x2A4F650
	public void set_Active(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F65C Offset: 0x2A4B65C VA: 0x2A4F65C
	public List<OldUserRewards> get_OldUserRewards() { }

	[CompilerGenerated]
	// RVA: 0x2A4F664 Offset: 0x2A4B664 VA: 0x2A4F664
	public void set_OldUserRewards(List<OldUserRewards> value) { }

	[CompilerGenerated]
	// RVA: 0x2A4F66C Offset: 0x2A4B66C VA: 0x2A4F66C Slot: 4
	public List<Stage> get_Stages() { }

	[CompilerGenerated]
	// RVA: 0x2A4F674 Offset: 0x2A4B674 VA: 0x2A4F674 Slot: 5
	public void set_Stages(List<Stage> value) { }

	// RVA: 0x2A4F67C Offset: 0x2A4B67C VA: 0x2A4F67C
	public CurrencyPack GetOldUserRewards() { }

	// RVA: 0x2A4F760 Offset: 0x2A4B760 VA: 0x2A4F760
	public Stage GetMilestoneStage(string id) { }

	// RVA: 0x2A4F84C Offset: 0x2A4B84C VA: 0x2A4F84C
	public void .ctor() { }
}


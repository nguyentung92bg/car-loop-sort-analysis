// Namespace: _GameCore.Modules.LiveEvents.StreakPower.Scripts
[CreateAssetMenu(fileName = "StreakPowerConfig", menuName = "Live Events/StreakPower/Config", order = 1)]
public class Config : BaseConfig, IDurationDependencyValidator, IDateDependencyValidator, IIntroductionValidator // TypeDefIndex: 2177
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <MinIntroduceLevel>k__BackingField; // 0x44
	[CompilerGenerated]
	[SerializeField]
	private bool <IsDurationIndependent>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private int <MaxStreakLevel>k__BackingField; // 0x4C
	[CompilerGenerated]
	[SerializeField]
	private bool <ResetOnlyAtMaxStreak>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeReference]
	private StreakRewardSettings <Reward>k__BackingField; // 0x58

	// Properties
	public override EventType Type { get; }
	public int MinIntroduceLevel { get; set; }
	public bool IsDurationIndependent { get; set; }
	public int MaxStreakLevel { get; set; }
	public bool ResetOnlyAtMaxStreak { get; set; }
	[JsonConverter(typeof(StreakRewardSettingsConverter))]
	public StreakRewardSettings Reward { get; set; }

	// Methods

	// RVA: 0x2A69E4C Offset: 0x2A65E4C VA: 0x2A69E4C Slot: 6
	public override EventType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A69E54 Offset: 0x2A65E54 VA: 0x2A69E54 Slot: 19
	public int get_MinIntroduceLevel() { }

	[CompilerGenerated]
	// RVA: 0x2A69E5C Offset: 0x2A65E5C VA: 0x2A69E5C Slot: 20
	public void set_MinIntroduceLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A69E64 Offset: 0x2A65E64 VA: 0x2A69E64 Slot: 11
	public bool get_IsDurationIndependent() { }

	[CompilerGenerated]
	// RVA: 0x2A69E6C Offset: 0x2A65E6C VA: 0x2A69E6C Slot: 12
	public void set_IsDurationIndependent(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A69E78 Offset: 0x2A65E78 VA: 0x2A69E78
	public int get_MaxStreakLevel() { }

	[CompilerGenerated]
	// RVA: 0x2A69E80 Offset: 0x2A65E80 VA: 0x2A69E80
	public void set_MaxStreakLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2A69E88 Offset: 0x2A65E88 VA: 0x2A69E88
	public bool get_ResetOnlyAtMaxStreak() { }

	[CompilerGenerated]
	// RVA: 0x2A69E90 Offset: 0x2A65E90 VA: 0x2A69E90
	public void set_ResetOnlyAtMaxStreak(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2A69E9C Offset: 0x2A65E9C VA: 0x2A69E9C
	public StreakRewardSettings get_Reward() { }

	[CompilerGenerated]
	// RVA: 0x2A69EA4 Offset: 0x2A65EA4 VA: 0x2A69EA4
	public void set_Reward(StreakRewardSettings value) { }

	// RVA: 0x2A69EAC Offset: 0x2A65EAC VA: 0x2A69EAC
	public void .ctor() { }
}


// Namespace: _GameCore.Modules.LiveEvents.Scripts.Configuration
[Serializable]
public abstract class BaseConfig : ScriptableObject, IPeriodHolder // TypeDefIndex: 2639
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private string <Id>k__BackingField; // 0x18
	[CompilerGenerated]
	[SerializeField]
	private int <Revision>k__BackingField; // 0x20
	[CompilerGenerated]
	private bool <Remote>k__BackingField; // 0x24
	[SerializeField]
	[CompilerGenerated]
	private AppVersionInfo <Version>k__BackingField; // 0x28
	[SerializeField]
	[CompilerGenerated]
	private Period <Period>k__BackingField; // 0x30
	[SerializeField]
	[CompilerGenerated]
	private int <RequiredTimeToStart>k__BackingField; // 0x38
	[SerializeField]
	[CompilerGenerated]
	private int <MinActivationLevel>k__BackingField; // 0x3C
	[SerializeField]
	[CompilerGenerated]
	private int <MaxActivationLevel>k__BackingField; // 0x40

	// Properties
	public abstract EventType Type { get; }
	public string Id { get; set; }
	public int Revision { get; set; }
	[JsonIgnore]
	public bool Remote { get; set; }
	public AppVersionInfo Version { get; set; }
	public Period Period { get; set; }
	public int RequiredTimeToStart { get; set; }
	public int MinActivationLevel { get; set; }
	public int MaxActivationLevel { get; set; }
	[JsonIgnore]
	public virtual bool AreAllCustomActivationConditionsValid { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 6
	public abstract EventType get_Type();

	[CompilerGenerated]
	// RVA: 0x2AF6AC0 Offset: 0x2AF2AC0 VA: 0x2AF6AC0
	public string get_Id() { }

	[CompilerGenerated]
	// RVA: 0x2AF6AC8 Offset: 0x2AF2AC8 VA: 0x2AF6AC8
	public void set_Id(string value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6AD0 Offset: 0x2AF2AD0 VA: 0x2AF6AD0
	public int get_Revision() { }

	[CompilerGenerated]
	// RVA: 0x2AF6AD8 Offset: 0x2AF2AD8 VA: 0x2AF6AD8
	public void set_Revision(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6AE0 Offset: 0x2AF2AE0 VA: 0x2AF6AE0
	public bool get_Remote() { }

	[CompilerGenerated]
	// RVA: 0x2AF6AE8 Offset: 0x2AF2AE8 VA: 0x2AF6AE8
	public void set_Remote(bool value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6AF4 Offset: 0x2AF2AF4 VA: 0x2AF6AF4
	public AppVersionInfo get_Version() { }

	[CompilerGenerated]
	// RVA: 0x2AF6AFC Offset: 0x2AF2AFC VA: 0x2AF6AFC
	public void set_Version(AppVersionInfo value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6B04 Offset: 0x2AF2B04 VA: 0x2AF6B04 Slot: 4
	public Period get_Period() { }

	[CompilerGenerated]
	// RVA: 0x2AF6B0C Offset: 0x2AF2B0C VA: 0x2AF6B0C Slot: 5
	public void set_Period(Period value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6B14 Offset: 0x2AF2B14 VA: 0x2AF6B14
	public int get_RequiredTimeToStart() { }

	[CompilerGenerated]
	// RVA: 0x2AF6B1C Offset: 0x2AF2B1C VA: 0x2AF6B1C
	public void set_RequiredTimeToStart(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6B24 Offset: 0x2AF2B24 VA: 0x2AF6B24
	public int get_MinActivationLevel() { }

	[CompilerGenerated]
	// RVA: 0x2AF6B2C Offset: 0x2AF2B2C VA: 0x2AF6B2C
	public void set_MinActivationLevel(int value) { }

	[CompilerGenerated]
	// RVA: 0x2AF6B34 Offset: 0x2AF2B34 VA: 0x2AF6B34 Slot: 7
	public int get_MaxActivationLevel() { }

	[CompilerGenerated]
	// RVA: 0x2AF6B3C Offset: 0x2AF2B3C VA: 0x2AF6B3C Slot: 8
	public void set_MaxActivationLevel(int value) { }

	// RVA: 0x2AF6B44 Offset: 0x2AF2B44 VA: 0x2AF6B44 Slot: 9
	public virtual bool get_AreAllCustomActivationConditionsValid() { }

	// RVA: 0x2AF6B4C Offset: 0x2AF2B4C VA: 0x2AF6B4C Slot: 10
	public virtual bool TryGetAvailableEventPeriod(out DateTime start, out DateTime finish, bool ignoreRequiredTimeToStart = False) { }

	// RVA: 0x2AF6CE4 Offset: 0x2AF2CE4 VA: 0x2AF6CE4
	private bool IsVersionSupported() { }

	// RVA: 0x2AF6CA4 Offset: 0x2AF2CA4 VA: 0x2AF6CA4
	private bool IsLevelAppropriateForActivation() { }

	// RVA: 0x2AF6D40 Offset: 0x2AF2D40 VA: 0x2AF6D40
	protected int CalculatedMinActivationLevel() { }

	// RVA: 0x2AF6E58 Offset: 0x2AF2E58 VA: 0x2AF6E58
	protected void .ctor() { }
}


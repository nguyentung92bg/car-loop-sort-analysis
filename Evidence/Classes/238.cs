// Namespace: _Project.Scripts.Gameplay.States.ColoredHammer
[Serializable]
public class ColoredHammer : GameUnitState, IColorHolder // TypeDefIndex: 238
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38

	// Properties
	public ColorType ColorType { get; set; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28F158C Offset: 0x28ED58C VA: 0x28F158C Slot: 15
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28F1594 Offset: 0x28ED594 VA: 0x28F1594 Slot: 16
	public void set_ColorType(ColorType value) { }

	// RVA: 0x28F159C Offset: 0x28ED59C VA: 0x28F159C Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28F15AC Offset: 0x28ED5AC VA: 0x28F15AC
	public void .ctor() { }

	// RVA: 0x28F15B4 Offset: 0x28ED5B4 VA: 0x28F15B4
	public void .ctor(StateType stateType) { }

	// RVA: 0x28F15BC Offset: 0x28ED5BC VA: 0x28F15BC
	public void .ctor(GameUnit gameUnit, ColoredHammer other) { }

	// RVA: 0x28F15F4 Offset: 0x28ED5F4 VA: 0x28F15F4 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28F15F8 Offset: 0x28ED5F8 VA: 0x28F15F8 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28F15FC Offset: 0x28ED5FC VA: 0x28F15FC Slot: 14
	public override StateInfo GetStateInfo() { }
}


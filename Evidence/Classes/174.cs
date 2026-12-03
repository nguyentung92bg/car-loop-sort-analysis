// Namespace: _Project.Scripts.Gameplay.States.KeyHolderUnit
[Serializable]
public class KeyHolderUnit : GameUnitState, IColorHolder // TypeDefIndex: 174
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38

	// Properties
	public ColorType ColorType { get; set; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28E17EC Offset: 0x28DD7EC VA: 0x28E17EC Slot: 15
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28E17F4 Offset: 0x28DD7F4 VA: 0x28E17F4 Slot: 16
	public void set_ColorType(ColorType value) { }

	// RVA: 0x28E17FC Offset: 0x28DD7FC VA: 0x28E17FC Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28E180C Offset: 0x28DD80C VA: 0x28E180C
	public void .ctor() { }

	// RVA: 0x28E1814 Offset: 0x28DD814 VA: 0x28E1814
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E181C Offset: 0x28DD81C VA: 0x28E181C
	public void .ctor(GameUnit gameUnit, KeyHolderUnit other) { }

	// RVA: 0x28E1854 Offset: 0x28DD854 VA: 0x28E1854 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E1858 Offset: 0x28DD858 VA: 0x28E1858 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E185C Offset: 0x28DD85C VA: 0x28E185C Slot: 14
	public override StateInfo GetStateInfo() { }
}


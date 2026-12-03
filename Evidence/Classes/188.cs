// Namespace: _Project.Scripts.Gameplay.States.CustomColoredHolder
[Serializable]
public class CustomColoredHolder : HolderState, IHolderColorSetter, IColorHolder, ITransferPriorityHolder // TypeDefIndex: 188
{
	// Fields
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x38

	// Properties
	public override string LogKey { get; }
	public ColorType ColorType { get; set; }
	[JsonIgnore]
	public TransferPriority TransferPriorityType { get; }
	[JsonIgnore]
	public GameUnitID ExpectedUnitID { get; }
	[JsonIgnore]
	private CustomColoredHolderStateObject StateObject { get; }

	// Methods

	// RVA: 0x28E3928 Offset: 0x28DF928 VA: 0x28E3928 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28E3938 Offset: 0x28DF938 VA: 0x28E3938 Slot: 14
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28E3940 Offset: 0x28DF940 VA: 0x28E3940 Slot: 15
	public void set_ColorType(ColorType value) { }

	// RVA: 0x28E3948 Offset: 0x28DF948 VA: 0x28E3948 Slot: 16
	public TransferPriority get_TransferPriorityType() { }

	// RVA: 0x28E3950 Offset: 0x28DF950 VA: 0x28E3950 Slot: 17
	public GameUnitID get_ExpectedUnitID() { }

	// RVA: 0x28E39B8 Offset: 0x28DF9B8 VA: 0x28E39B8
	private CustomColoredHolderStateObject get_StateObject() { }

	// RVA: 0x28E3A34 Offset: 0x28DFA34 VA: 0x28E3A34
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E3A3C Offset: 0x28DFA3C VA: 0x28E3A3C
	public void .ctor(Holder holder, CustomColoredHolder other) { }

	// RVA: 0x28E3A74 Offset: 0x28DFA74 VA: 0x28E3A74
	public void .ctor() { }

	// RVA: 0x28E3A7C Offset: 0x28DFA7C VA: 0x28E3A7C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E3A80 Offset: 0x28DFA80 VA: 0x28E3A80 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E3A84 Offset: 0x28DFA84 VA: 0x28E3A84 Slot: 9
	public override void Complete() { }

	// RVA: 0x28E3A88 Offset: 0x28DFA88 VA: 0x28E3A88 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E3A8C Offset: 0x28DFA8C VA: 0x28E3A8C Slot: 18
	public int GetTransferPriority() { }
}


// Namespace: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder
[Serializable]
public class LinkedUnlockerHolder : HolderState, ITransferPriorityHolder, IColorHolder // TypeDefIndex: 153
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <LinkId>k__BackingField; // 0x38
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x3C

	// Properties
	public int LinkId { get; set; }
	public ColorType ColorType { get; set; }
	[JsonIgnore]
	public TransferPriority TransferPriorityType { get; }
	[JsonIgnore]
	public GameUnitID ExpectedUnitID { get; }
	[JsonIgnore]
	private LinkedUnlockerHolderStateObject StateObject { get; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28DCAF0 Offset: 0x28D8AF0 VA: 0x28DCAF0
	public int get_LinkId() { }

	[CompilerGenerated]
	// RVA: 0x28DCAF8 Offset: 0x28D8AF8 VA: 0x28DCAF8
	public void set_LinkId(int value) { }

	[CompilerGenerated]
	// RVA: 0x28DCB00 Offset: 0x28D8B00 VA: 0x28DCB00 Slot: 17
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28DCB08 Offset: 0x28D8B08 VA: 0x28DCB08 Slot: 18
	public void set_ColorType(ColorType value) { }

	// RVA: 0x28DCB10 Offset: 0x28D8B10 VA: 0x28DCB10 Slot: 14
	public TransferPriority get_TransferPriorityType() { }

	// RVA: 0x28DCB18 Offset: 0x28D8B18 VA: 0x28DCB18 Slot: 15
	public GameUnitID get_ExpectedUnitID() { }

	// RVA: 0x28DCB80 Offset: 0x28D8B80 VA: 0x28DCB80
	private LinkedUnlockerHolderStateObject get_StateObject() { }

	// RVA: 0x28DCBFC Offset: 0x28D8BFC VA: 0x28DCBFC Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28DCC0C Offset: 0x28D8C0C VA: 0x28DCC0C
	public void .ctor() { }

	// RVA: 0x28DCC14 Offset: 0x28D8C14 VA: 0x28DCC14
	public void .ctor(StateType stateType) { }

	// RVA: 0x28DCC1C Offset: 0x28D8C1C VA: 0x28DCC1C
	public void .ctor(Holder holder, LinkedUnlockerHolder other) { }

	// RVA: 0x28DCC5C Offset: 0x28D8C5C VA: 0x28DCC5C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28DCC60 Offset: 0x28D8C60 VA: 0x28DCC60 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28DCC64 Offset: 0x28D8C64 VA: 0x28DCC64 Slot: 9
	public override void Complete() { }

	// RVA: 0x28DCC68 Offset: 0x28D8C68 VA: 0x28DCC68 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28DCC6C Offset: 0x28D8C6C VA: 0x28DCC6C Slot: 16
	public int GetTransferPriority() { }

	// RVA: 0x28DCC54 Offset: 0x28D8C54 VA: 0x28DCC54
	public void SetLinkId(int linkId) { }
}


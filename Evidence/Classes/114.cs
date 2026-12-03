// Namespace: _Project.Scripts.Gameplay.States.ScrewedUnit
[Serializable]
public class ScrewedUnit : GameUnitState, IGameUnitExitBlocker, INegativeFeedbackAnimationHolder, IOutlineBlocker, IPinnedShuffle, ITransferPriorityHolder, IRemoveColorPriority // TypeDefIndex: 114
{
	// Fields
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x38
	[JsonIgnore]
	private ScrewedUnitGameUnitStateObject screwedUnitStateObject; // 0x40

	// Properties
	public override string LogKey { get; }
	[JsonIgnore]
	public TransferPriority TransferPriorityType { get; }
	[JsonIgnore]
	public GameUnitID ExpectedUnitID { get; }
	[JsonIgnore]
	public int RemoveColorPriority { get; }
	[JsonIgnore]
	public Sequence FeedbackSequence { get; set; }
	[JsonIgnore]
	private ScrewedUnitGameUnitStateObject StateObject { get; }

	// Methods

	// RVA: 0x28D1AE8 Offset: 0x28CDAE8 VA: 0x28D1AE8 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28D1AF4 Offset: 0x28CDAF4 VA: 0x28D1AF4 Slot: 19
	public TransferPriority get_TransferPriorityType() { }

	// RVA: 0x28D1AFC Offset: 0x28CDAFC VA: 0x28D1AFC Slot: 20
	public GameUnitID get_ExpectedUnitID() { }

	// RVA: 0x28D1B20 Offset: 0x28CDB20 VA: 0x28D1B20 Slot: 22
	public int get_RemoveColorPriority() { }

	[CompilerGenerated]
	// RVA: 0x28D1B28 Offset: 0x28CDB28 VA: 0x28D1B28 Slot: 15
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28D1B30 Offset: 0x28CDB30 VA: 0x28D1B30 Slot: 16
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28D1B38 Offset: 0x28CDB38 VA: 0x28D1B38
	private ScrewedUnitGameUnitStateObject get_StateObject() { }

	// RVA: 0x28D1BD0 Offset: 0x28CDBD0 VA: 0x28D1BD0
	public void .ctor() { }

	// RVA: 0x28D1BD8 Offset: 0x28CDBD8 VA: 0x28D1BD8
	public void .ctor(StateType stateType) { }

	// RVA: 0x28D1BDC Offset: 0x28CDBDC VA: 0x28D1BDC
	public void .ctor(GameUnit gameUnit, ScrewedUnit other) { }

	// RVA: 0x28D1BE4 Offset: 0x28CDBE4 VA: 0x28D1BE4 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28D1BE8 Offset: 0x28CDBE8 VA: 0x28D1BE8 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28D1D1C Offset: 0x28CDD1C VA: 0x28D1D1C Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28D1D20 Offset: 0x28CDD20 VA: 0x28D1D20 Slot: 14
	public override StateInfo GetStateInfo() { }

	// RVA: 0x28D1DA4 Offset: 0x28CDDA4 VA: 0x28D1DA4 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28D1BEC Offset: 0x28CDBEC VA: 0x28D1BEC
	private void KillFeedbackSequence() { }

	// RVA: 0x28D1DDC Offset: 0x28CDDDC VA: 0x28D1DDC Slot: 0
	public override bool Equals(object other) { }

	// RVA: 0x28D1E54 Offset: 0x28CDE54 VA: 0x28D1E54 Slot: 21
	public int GetTransferPriority() { }
}


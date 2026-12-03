// Namespace: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder
[Serializable]
public class TunnelUnlockerHolder : HolderState // TypeDefIndex: 88
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private int <Id>k__BackingField; // 0x38
	[JsonIgnore]
	public Action onCompleted; // 0x40

	// Properties
	public int Id { get; set; }
	[JsonIgnore]
	private TunnelUnlockerHolderStateObject StateObject { get; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28CC058 Offset: 0x28C8058 VA: 0x28CC058
	public int get_Id() { }

	[CompilerGenerated]
	// RVA: 0x28CC060 Offset: 0x28C8060 VA: 0x28CC060
	public void set_Id(int value) { }

	// RVA: 0x28CC068 Offset: 0x28C8068 VA: 0x28CC068
	private TunnelUnlockerHolderStateObject get_StateObject() { }

	// RVA: 0x28CC0E4 Offset: 0x28C80E4 VA: 0x28CC0E4 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28CC0F4 Offset: 0x28C80F4 VA: 0x28CC0F4
	public void .ctor() { }

	// RVA: 0x28CC0FC Offset: 0x28C80FC VA: 0x28CC0FC
	public void .ctor(StateType stateType) { }

	// RVA: 0x28CC104 Offset: 0x28C8104 VA: 0x28CC104
	public void .ctor(Holder holder, TunnelUnlockerHolder other) { }

	// RVA: 0x28CC13C Offset: 0x28C813C VA: 0x28CC13C Slot: 6
	public override void StartListening() { }

	// RVA: 0x28CC220 Offset: 0x28C8220 VA: 0x28CC220 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28CC304 Offset: 0x28C8304 VA: 0x28CC304
	private void OnHolderGameUnitsCountChanged(int count) { }

	// RVA: 0x28CC318 Offset: 0x28C8318 VA: 0x28CC318 Slot: 9
	public override void Complete() { }

	// RVA: 0x28CC42C Offset: 0x28C842C VA: 0x28CC42C Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28CC430 Offset: 0x28C8430 VA: 0x28CC430
	public bool IsLinkedTo(int lockedHolderId) { }

	[CompilerGenerated]
	[AsyncStateMachine(typeof(TunnelUnlockerHolder.<<Complete>g__CompleteAsync|15_0>d))]
	// RVA: 0x28CC388 Offset: 0x28C8388 VA: 0x28CC388
	private UniTaskVoid <Complete>g__CompleteAsync|15_0() { }
}


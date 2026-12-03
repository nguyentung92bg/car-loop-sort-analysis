// Namespace: _Project.Scripts.Gameplay.States.TunnelLockedHolder
[Serializable]
public class TunnelLockedHolder : HolderState, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, ISplineBindBlocker, INegativeFeedbackAnimationHolder // TypeDefIndex: 98
{
	// Fields
	public const float HOLDER_OFFSET = 7;
	private const float MOVE_DURATION = 0.6;
	[SerializeField]
	[CompilerGenerated]
	private int <Id>k__BackingField; // 0x38
	[JsonIgnore]
	private TunnelUnlockerHolder unlocker; // 0x40
	[JsonIgnore]
	private float holderOffset; // 0x48
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x50

	// Properties
	public int Id { get; set; }
	[JsonIgnore]
	public Sequence FeedbackSequence { get; set; }
	public override string LogKey { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x28CDE50 Offset: 0x28C9E50 VA: 0x28CDE50
	public int get_Id() { }

	[CompilerGenerated]
	// RVA: 0x28CDE58 Offset: 0x28C9E58 VA: 0x28CDE58
	public void set_Id(int value) { }

	[CompilerGenerated]
	// RVA: 0x28CDE60 Offset: 0x28C9E60 VA: 0x28CDE60 Slot: 14
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28CDE68 Offset: 0x28C9E68 VA: 0x28CDE68 Slot: 15
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28CDE70 Offset: 0x28C9E70 VA: 0x28CDE70 Slot: 5
	public override string get_LogKey() { }

	// RVA: 0x28CDE80 Offset: 0x28C9E80 VA: 0x28CDE80
	public void .ctor() { }

	// RVA: 0x28CDE90 Offset: 0x28C9E90 VA: 0x28CDE90
	public void .ctor(StateType stateType) { }

	// RVA: 0x28CDEA0 Offset: 0x28C9EA0 VA: 0x28CDEA0
	public void .ctor(Holder holder, TunnelLockedHolder other) { }

	// RVA: 0x28CDEE0 Offset: 0x28C9EE0 VA: 0x28CDEE0 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28CE030 Offset: 0x28CA030 VA: 0x28CE030 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28CE124 Offset: 0x28CA124 VA: 0x28CE124 Slot: 9
	public override void Complete() { }

	// RVA: 0x28CE1CC Offset: 0x28CA1CC VA: 0x28CE1CC Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28CE1D0 Offset: 0x28CA1D0 VA: 0x28CE1D0 Slot: 16
	private void _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation(Transform targetTransform) { }

	// RVA: 0x28CE6A0 Offset: 0x28CA6A0 VA: 0x28CE6A0
	private void PlayConnectMeshScaleAnimation() { }

	// RVA: 0x28CE7C0 Offset: 0x28CA7C0 VA: 0x28CE7C0
	public bool IsLinkedTo(int unlockerId) { }

	// RVA: 0x28CD238 Offset: 0x28C9238 VA: 0x28CD238
	public void RegisterUnlocker(TunnelUnlockerHolder targetUnlocker) { }

	// RVA: 0x28CE034 Offset: 0x28CA034 VA: 0x28CE034
	private void UnregisterUnlocker() { }

	// RVA: 0x28CDEF8 Offset: 0x28C9EF8 VA: 0x28CDEF8
	private float GetHolderOffset() { }

	[AsyncStateMachine(typeof(TunnelLockedHolder.<<Complete>g__CompleteAsync|19_0>d))]
	[CompilerGenerated]
	// RVA: 0x28CE128 Offset: 0x28CA128 VA: 0x28CE128
	private UniTaskVoid <Complete>g__CompleteAsync|19_0() { }
}


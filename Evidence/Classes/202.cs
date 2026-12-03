// Namespace: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder
[Serializable]
public class ConveyorColorBlockedHolder : HolderState, IColorHolder, ISkinHolder, IMatchListener, IInputBlocker, IGameUnitTransferBlocker, IGameUnitEntryBlocker, IGameUnitExitBlocker, INegativeFeedbackAnimationHolder // TypeDefIndex: 202
{
	// Fields
	public ChannelInfo channelInfo; // 0x38
	[SerializeField]
	[CompilerGenerated]
	private int <GroupId>k__BackingField; // 0x40
	[SerializeField]
	[CompilerGenerated]
	private ColorType <ColorType>k__BackingField; // 0x44
	[SerializeField]
	[CompilerGenerated]
	private SkinType <SkinType>k__BackingField; // 0x48
	[CompilerGenerated]
	private Sequence <FeedbackSequence>k__BackingField; // 0x50

	// Properties
	public override string LogKey { get; }
	public int GroupId { get; set; }
	public ColorType ColorType { get; set; }
	public SkinType SkinType { get; set; }
	[JsonIgnore]
	public GameUnitID ExpectedUnitID { get; }
	[JsonIgnore]
	public ConveyorColorBlockedHolderStateObject StateObject { get; }
	[JsonIgnore]
	public string GroupName { get; }
	[JsonIgnore]
	public Sequence FeedbackSequence { get; set; }

	// Methods

	// RVA: 0x28E5DE8 Offset: 0x28E1DE8 VA: 0x28E5DE8 Slot: 5
	public override string get_LogKey() { }

	[CompilerGenerated]
	// RVA: 0x28E5DF8 Offset: 0x28E1DF8 VA: 0x28E5DF8
	public int get_GroupId() { }

	[CompilerGenerated]
	// RVA: 0x28E5E00 Offset: 0x28E1E00 VA: 0x28E5E00
	public void set_GroupId(int value) { }

	[CompilerGenerated]
	// RVA: 0x28E5E08 Offset: 0x28E1E08 VA: 0x28E5E08 Slot: 14
	public ColorType get_ColorType() { }

	[CompilerGenerated]
	// RVA: 0x28E5E10 Offset: 0x28E1E10 VA: 0x28E5E10 Slot: 15
	public void set_ColorType(ColorType value) { }

	[CompilerGenerated]
	// RVA: 0x28E5E18 Offset: 0x28E1E18 VA: 0x28E5E18 Slot: 16
	public SkinType get_SkinType() { }

	[CompilerGenerated]
	// RVA: 0x28E5E20 Offset: 0x28E1E20 VA: 0x28E5E20 Slot: 17
	public void set_SkinType(SkinType value) { }

	// RVA: 0x28E5E28 Offset: 0x28E1E28 VA: 0x28E5E28
	public GameUnitID get_ExpectedUnitID() { }

	// RVA: 0x28E5E90 Offset: 0x28E1E90 VA: 0x28E5E90
	public ConveyorColorBlockedHolderStateObject get_StateObject() { }

	// RVA: 0x28E5F0C Offset: 0x28E1F0C VA: 0x28E5F0C
	public string get_GroupName() { }

	[CompilerGenerated]
	// RVA: 0x28E6058 Offset: 0x28E2058 VA: 0x28E6058 Slot: 21
	public Sequence get_FeedbackSequence() { }

	[CompilerGenerated]
	// RVA: 0x28E6060 Offset: 0x28E2060 VA: 0x28E6060 Slot: 22
	public void set_FeedbackSequence(Sequence value) { }

	// RVA: 0x28E6068 Offset: 0x28E2068 VA: 0x28E6068
	public void .ctor() { }

	// RVA: 0x28E6070 Offset: 0x28E2070 VA: 0x28E6070
	public void .ctor(StateType stateType) { }

	// RVA: 0x28E6078 Offset: 0x28E2078 VA: 0x28E6078
	public void .ctor(Holder holder, ConveyorColorBlockedHolder other) { }

	// RVA: 0x28E6138 Offset: 0x28E2138 VA: 0x28E6138 Slot: 6
	public override void StartListening() { }

	// RVA: 0x28E61D0 Offset: 0x28E21D0 VA: 0x28E61D0 Slot: 7
	public override void StopListening() { }

	// RVA: 0x28E6268 Offset: 0x28E2268 VA: 0x28E6268 Slot: 8
	public override void Update() { }

	// RVA: 0x28E626C Offset: 0x28E226C VA: 0x28E626C Slot: 9
	public override void Complete() { }

	// RVA: 0x28E6314 Offset: 0x28E2314 VA: 0x28E6314 Slot: 10
	public override void PlayVFXAnimation() { }

	// RVA: 0x28E6318 Offset: 0x28E2318 VA: 0x28E6318 Slot: 11
	public override void RemoveStateObject() { }

	// RVA: 0x28E6130 Offset: 0x28E2130 VA: 0x28E6130
	public void SetGroupId(int groupId) { }

	// RVA: 0x28E63A4 Offset: 0x28E23A4 VA: 0x28E63A4 Slot: 18
	public void OnMatchVehicles(GameUnitID unitID, Holder holder) { }

	// RVA: 0x28E640C Offset: 0x28E240C VA: 0x28E640C Slot: 23
	private void _Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation(Transform target) { }

	[CompilerGenerated]
	[AsyncStateMachine(typeof(ConveyorColorBlockedHolder.<<Complete>g__CompleteAsync|31_0>d))]
	// RVA: 0x28E6270 Offset: 0x28E2270 VA: 0x28E6270
	private UniTaskVoid <Complete>g__CompleteAsync|31_0() { }

	[CompilerGenerated]
	// RVA: 0x28E717C Offset: 0x28E317C VA: 0x28E717C
	private bool <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>b__36_0(HolderState state) { }

	[CompilerGenerated]
	// RVA: 0x28E69EC Offset: 0x28E29EC VA: 0x28E69EC
	private ConveyorColorBlockedHolderStateObject <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>g__GetStateObject|36_1() { }

	[CompilerGenerated]
	// RVA: 0x28E71F0 Offset: 0x28E31F0 VA: 0x28E71F0
	private bool <_Project.Scripts.Gameplay.Interfaces.INegativeFeedbackAnimationHolder.PlayFeedbackAnimation>b__36_3(HolderState x) { }
}


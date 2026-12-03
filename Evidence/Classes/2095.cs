// Namespace: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container
public class JourneyStageContainer : MonoBehaviour, IJourneyContainer<Stage>, IJourneyContainer, IPooledScrollRectElement, IPoolable, IPooledScrollRectElement<Stage> // TypeDefIndex: 2095
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private ObjectType <Type>k__BackingField; // 0x20
	[SerializeField]
	[CompilerGenerated]
	private TextMeshProUGUI <LevelIndexText>k__BackingField; // 0x28
	[SerializeField]
	private RewardView rewardView; // 0x30
	[CompilerGenerated]
	[SerializeField]
	private RectMask2D <FrameMask>k__BackingField; // 0x38
	[SerializeField]
	[CompilerGenerated]
	private RectTransform <VisualRectTransform>k__BackingField; // 0x40
	[CompilerGenerated]
	private bool <IsInThePool>k__BackingField; // 0x48
	[CompilerGenerated]
	private Stage <Data>k__BackingField; // 0x50
	[CompilerGenerated]
	private int <DataIndex>k__BackingField; // 0x58

	// Properties
	public ObjectType Type { get; set; }
	public TextMeshProUGUI LevelIndexText { get; set; }
	public RectMask2D FrameMask { get; set; }
	public RectTransform VisualRectTransform { get; set; }
	public bool IsInThePool { get; set; }
	public RectTransform RectTransform { get; }
	public Stage Data { get; set; }
	public int DataIndex { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4EA00 Offset: 0x2A4AA00 VA: 0x2A4EA00 Slot: 22
	public ObjectType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A4EA08 Offset: 0x2A4AA08 VA: 0x2A4EA08 Slot: 23
	public void set_Type(ObjectType value) { }

	[CompilerGenerated]
	// RVA: 0x2A4EA10 Offset: 0x2A4AA10 VA: 0x2A4EA10 Slot: 4
	public TextMeshProUGUI get_LevelIndexText() { }

	[CompilerGenerated]
	// RVA: 0x2A4EA18 Offset: 0x2A4AA18 VA: 0x2A4EA18 Slot: 5
	public void set_LevelIndexText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A4EA20 Offset: 0x2A4AA20 VA: 0x2A4EA20 Slot: 6
	public RectMask2D get_FrameMask() { }

	[CompilerGenerated]
	// RVA: 0x2A4EA28 Offset: 0x2A4AA28 VA: 0x2A4EA28 Slot: 7
	public void set_FrameMask(RectMask2D value) { }

	[CompilerGenerated]
	// RVA: 0x2A4EA30 Offset: 0x2A4AA30 VA: 0x2A4EA30 Slot: 8
	public RectTransform get_VisualRectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4EA38 Offset: 0x2A4AA38 VA: 0x2A4EA38 Slot: 9
	public void set_VisualRectTransform(RectTransform value) { }

	[CompilerGenerated]
	// RVA: 0x2A4EA40 Offset: 0x2A4AA40 VA: 0x2A4EA40 Slot: 24
	public bool get_IsInThePool() { }

	[CompilerGenerated]
	// RVA: 0x2A4EA48 Offset: 0x2A4AA48 VA: 0x2A4EA48 Slot: 25
	public void set_IsInThePool(bool value) { }

	// RVA: 0x2A4EA54 Offset: 0x2A4AA54 VA: 0x2A4EA54 Slot: 13
	public RectTransform get_RectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4EAB8 Offset: 0x2A4AAB8 VA: 0x2A4EAB8 Slot: 29
	public Stage get_Data() { }

	[CompilerGenerated]
	// RVA: 0x2A4EAC0 Offset: 0x2A4AAC0 VA: 0x2A4EAC0 Slot: 30
	public void set_Data(Stage value) { }

	[CompilerGenerated]
	// RVA: 0x2A4EAC8 Offset: 0x2A4AAC8 VA: 0x2A4EAC8 Slot: 16
	public int get_DataIndex() { }

	[CompilerGenerated]
	// RVA: 0x2A4EAD0 Offset: 0x2A4AAD0 VA: 0x2A4EAD0 Slot: 17
	public void set_DataIndex(int value) { }

	// RVA: -1 Offset: -1 Slot: 21
	public void Initialize<T>(int index, T stage) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x316564C Offset: 0x316164C VA: 0x316564C
	|-JourneyStageContainer.Initialize<object>
	|
	|-RVA: 0x31656FC Offset: 0x31616FC VA: 0x31656FC
	|-JourneyStageContainer.Initialize<__Il2CppFullySharedGenericType>
	*/

	[AsyncStateMachine(typeof(JourneyStageContainer.<PlayUnlockAnimation>d__32))]
	// RVA: 0x2A4EAD8 Offset: 0x2A4AAD8 VA: 0x2A4EAD8 Slot: 11
	public UniTask PlayUnlockAnimation(CancellationToken cancellationToken) { }

	// RVA: 0x2A4EBA8 Offset: 0x2A4ABA8 VA: 0x2A4EBA8 Slot: 10
	public void SetLevelText() { }

	// RVA: 0x2A4EBFC Offset: 0x2A4ABFC VA: 0x2A4EBFC
	private void InitializeRewardView() { }

	// RVA: 0x2A4EC70 Offset: 0x2A4AC70 VA: 0x2A4EC70
	private void SetMaskState() { }

	// RVA: 0x2A4ECD0 Offset: 0x2A4ACD0 VA: 0x2A4ECD0 Slot: 27
	public void OnSpawn() { }

	// RVA: 0x2A4ECD4 Offset: 0x2A4ACD4 VA: 0x2A4ECD4 Slot: 28
	public void OnReset() { }

	// RVA: 0x2A4ECF4 Offset: 0x2A4ACF4 VA: 0x2A4ECF4
	public void .ctor() { }
}


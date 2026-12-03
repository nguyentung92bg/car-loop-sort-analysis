// Namespace: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container
public class JourneyGrandLeagueContainer : MonoBehaviour, IJourneyContainer<Stage>, IJourneyContainer, IPooledScrollRectElement, IPoolable, IPooledScrollRectElement<Stage> // TypeDefIndex: 2091
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private ObjectType <Type>k__BackingField; // 0x20
	[SerializeField]
	[CompilerGenerated]
	private TextMeshProUGUI <LevelIndexText>k__BackingField; // 0x28
	[SerializeField]
	[CompilerGenerated]
	private UseButton <UseButton>k__BackingField; // 0x30
	[SerializeField]
	[CompilerGenerated]
	private RectTransform <VisualRectTransform>k__BackingField; // 0x38
	[CompilerGenerated]
	private RectMask2D <FrameMask>k__BackingField; // 0x40
	[CompilerGenerated]
	private bool <IsInThePool>k__BackingField; // 0x48
	[CompilerGenerated]
	private Stage <Data>k__BackingField; // 0x50
	[CompilerGenerated]
	private int <DataIndex>k__BackingField; // 0x58
	private int level; // 0x5C

	// Properties
	public ObjectType Type { get; set; }
	public TextMeshProUGUI LevelIndexText { get; set; }
	public UseButton UseButton { get; set; }
	public RectTransform VisualRectTransform { get; set; }
	public RectMask2D FrameMask { get; set; }
	public bool IsInThePool { get; set; }
	public RectTransform RectTransform { get; }
	public Stage Data { get; set; }
	public int DataIndex { get; set; }
	private bool IsUnlocked { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4CE50 Offset: 0x2A48E50 VA: 0x2A4CE50 Slot: 22
	public ObjectType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A4CE58 Offset: 0x2A48E58 VA: 0x2A4CE58 Slot: 23
	public void set_Type(ObjectType value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CE60 Offset: 0x2A48E60 VA: 0x2A4CE60 Slot: 4
	public TextMeshProUGUI get_LevelIndexText() { }

	[CompilerGenerated]
	// RVA: 0x2A4CE68 Offset: 0x2A48E68 VA: 0x2A4CE68 Slot: 5
	public void set_LevelIndexText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CE70 Offset: 0x2A48E70 VA: 0x2A4CE70
	public UseButton get_UseButton() { }

	[CompilerGenerated]
	// RVA: 0x2A4CE78 Offset: 0x2A48E78 VA: 0x2A4CE78
	public void set_UseButton(UseButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CE80 Offset: 0x2A48E80 VA: 0x2A4CE80 Slot: 8
	public RectTransform get_VisualRectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4CE88 Offset: 0x2A48E88 VA: 0x2A4CE88 Slot: 9
	public void set_VisualRectTransform(RectTransform value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CE90 Offset: 0x2A48E90 VA: 0x2A4CE90 Slot: 6
	public RectMask2D get_FrameMask() { }

	[CompilerGenerated]
	// RVA: 0x2A4CE98 Offset: 0x2A48E98 VA: 0x2A4CE98 Slot: 7
	public void set_FrameMask(RectMask2D value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CEA0 Offset: 0x2A48EA0 VA: 0x2A4CEA0 Slot: 24
	public bool get_IsInThePool() { }

	[CompilerGenerated]
	// RVA: 0x2A4CEA8 Offset: 0x2A48EA8 VA: 0x2A4CEA8 Slot: 25
	public void set_IsInThePool(bool value) { }

	// RVA: 0x2A4CEB4 Offset: 0x2A48EB4 VA: 0x2A4CEB4 Slot: 13
	public RectTransform get_RectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4CF18 Offset: 0x2A48F18 VA: 0x2A4CF18 Slot: 29
	public Stage get_Data() { }

	[CompilerGenerated]
	// RVA: 0x2A4CF20 Offset: 0x2A48F20 VA: 0x2A4CF20 Slot: 30
	public void set_Data(Stage value) { }

	[CompilerGenerated]
	// RVA: 0x2A4CF28 Offset: 0x2A48F28 VA: 0x2A4CF28 Slot: 16
	public int get_DataIndex() { }

	[CompilerGenerated]
	// RVA: 0x2A4CF30 Offset: 0x2A48F30 VA: 0x2A4CF30 Slot: 17
	public void set_DataIndex(int value) { }

	// RVA: 0x2A4CF38 Offset: 0x2A48F38 VA: 0x2A4CF38
	private bool get_IsUnlocked() { }

	// RVA: 0x2A4CFFC Offset: 0x2A48FFC VA: 0x2A4CFFC
	private void OnEnable() { }

	// RVA: 0x2A4D120 Offset: 0x2A49120 VA: 0x2A4D120
	private void OnDisable() { }

	// RVA: -1 Offset: -1 Slot: 21
	public void Initialize<T>(int index, T grandLeagueData) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3165034 Offset: 0x3161034 VA: 0x3165034
	|-JourneyGrandLeagueContainer.Initialize<object>
	|
	|-RVA: 0x3165124 Offset: 0x3161124 VA: 0x3165124
	|-JourneyGrandLeagueContainer.Initialize<__Il2CppFullySharedGenericType>
	*/

	// RVA: 0x2A4D244 Offset: 0x2A49244 VA: 0x2A4D244 Slot: 11
	public UniTask PlayUnlockAnimation(CancellationToken cancellationToken) { }

	// RVA: 0x2A4D29C Offset: 0x2A4929C VA: 0x2A4D29C Slot: 10
	public void SetLevelText() { }

	// RVA: 0x2A4D408 Offset: 0x2A49408 VA: 0x2A4D408
	private void InitializeUseButton() { }

	// RVA: 0x2A4D6B4 Offset: 0x2A496B4 VA: 0x2A4D6B4
	private void OnJourneyMilestoneBackgroundChanged(string id) { }

	// RVA: 0x2A4D6B8 Offset: 0x2A496B8 VA: 0x2A4D6B8
	private void OnUse() { }

	// RVA: 0x2A4D768 Offset: 0x2A49768 VA: 0x2A4D768 Slot: 27
	public void OnSpawn() { }

	// RVA: 0x2A4D76C Offset: 0x2A4976C VA: 0x2A4D76C Slot: 28
	public void OnReset() { }

	// RVA: 0x2A4D770 Offset: 0x2A49770 VA: 0x2A4D770
	public void .ctor() { }
}


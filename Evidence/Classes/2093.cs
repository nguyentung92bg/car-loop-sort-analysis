// Namespace: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container
public class JourneyMilestoneContainer : MonoBehaviour, IJourneyContainer<Stage>, IJourneyContainer, IPooledScrollRectElement, IPoolable, IPooledScrollRectElement<Stage> // TypeDefIndex: 2093
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private ObjectType <Type>k__BackingField; // 0x20
	[CompilerGenerated]
	[SerializeField]
	private JourneyPreviewObject <JourneyPreviewObject>k__BackingField; // 0x28
	[CompilerGenerated]
	[SerializeField]
	private TextMeshProUGUI <NameText>k__BackingField; // 0x30
	[CompilerGenerated]
	[SerializeField]
	private TextMeshProUGUI <LevelIndexText>k__BackingField; // 0x38
	[CompilerGenerated]
	[SerializeField]
	private TextMeshProUGUI <TargetLevelIndexText>k__BackingField; // 0x40
	[SerializeField]
	[CompilerGenerated]
	private UseButton <UseButton>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	private CanvasGroup <LockedArea>k__BackingField; // 0x50
	[SerializeField]
	[CompilerGenerated]
	private RectMask2D <FrameMask>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private RectTransform <VisualRectTransform>k__BackingField; // 0x60
	[CompilerGenerated]
	private bool <IsInThePool>k__BackingField; // 0x68
	[CompilerGenerated]
	private Stage <Data>k__BackingField; // 0x70
	[CompilerGenerated]
	private int <DataIndex>k__BackingField; // 0x78
	private int minLevel; // 0x7C
	private int maxLevel; // 0x80
	private IJourneyContainer<Stage> iJourneyContainerImplementation; // 0x88

	// Properties
	public ObjectType Type { get; set; }
	public JourneyPreviewObject JourneyPreviewObject { get; set; }
	public TextMeshProUGUI NameText { get; set; }
	public TextMeshProUGUI LevelIndexText { get; set; }
	public TextMeshProUGUI TargetLevelIndexText { get; set; }
	public UseButton UseButton { get; set; }
	public CanvasGroup LockedArea { get; set; }
	public RectMask2D FrameMask { get; set; }
	public RectTransform VisualRectTransform { get; set; }
	public bool IsInThePool { get; set; }
	public RectTransform RectTransform { get; }
	public Stage Data { get; set; }
	public int DataIndex { get; set; }
	private bool IsUnlocked { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x2A4D778 Offset: 0x2A49778 VA: 0x2A4D778 Slot: 22
	public ObjectType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A4D780 Offset: 0x2A49780 VA: 0x2A4D780 Slot: 23
	public void set_Type(ObjectType value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D788 Offset: 0x2A49788 VA: 0x2A4D788
	public JourneyPreviewObject get_JourneyPreviewObject() { }

	[CompilerGenerated]
	// RVA: 0x2A4D790 Offset: 0x2A49790 VA: 0x2A4D790
	public void set_JourneyPreviewObject(JourneyPreviewObject value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D798 Offset: 0x2A49798 VA: 0x2A4D798
	public TextMeshProUGUI get_NameText() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7A0 Offset: 0x2A497A0 VA: 0x2A4D7A0
	public void set_NameText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7A8 Offset: 0x2A497A8 VA: 0x2A4D7A8 Slot: 4
	public TextMeshProUGUI get_LevelIndexText() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7B0 Offset: 0x2A497B0 VA: 0x2A4D7B0 Slot: 5
	public void set_LevelIndexText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7B8 Offset: 0x2A497B8 VA: 0x2A4D7B8
	public TextMeshProUGUI get_TargetLevelIndexText() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7C0 Offset: 0x2A497C0 VA: 0x2A4D7C0
	public void set_TargetLevelIndexText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7C8 Offset: 0x2A497C8 VA: 0x2A4D7C8
	public UseButton get_UseButton() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7D0 Offset: 0x2A497D0 VA: 0x2A4D7D0
	public void set_UseButton(UseButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7D8 Offset: 0x2A497D8 VA: 0x2A4D7D8
	public CanvasGroup get_LockedArea() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7E0 Offset: 0x2A497E0 VA: 0x2A4D7E0
	public void set_LockedArea(CanvasGroup value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7E8 Offset: 0x2A497E8 VA: 0x2A4D7E8 Slot: 6
	public RectMask2D get_FrameMask() { }

	[CompilerGenerated]
	// RVA: 0x2A4D7F0 Offset: 0x2A497F0 VA: 0x2A4D7F0 Slot: 7
	public void set_FrameMask(RectMask2D value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D7F8 Offset: 0x2A497F8 VA: 0x2A4D7F8 Slot: 8
	public RectTransform get_VisualRectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4D800 Offset: 0x2A49800 VA: 0x2A4D800 Slot: 9
	public void set_VisualRectTransform(RectTransform value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D808 Offset: 0x2A49808 VA: 0x2A4D808 Slot: 24
	public bool get_IsInThePool() { }

	[CompilerGenerated]
	// RVA: 0x2A4D810 Offset: 0x2A49810 VA: 0x2A4D810 Slot: 25
	public void set_IsInThePool(bool value) { }

	// RVA: 0x2A4D81C Offset: 0x2A4981C VA: 0x2A4D81C Slot: 13
	public RectTransform get_RectTransform() { }

	[CompilerGenerated]
	// RVA: 0x2A4D880 Offset: 0x2A49880 VA: 0x2A4D880 Slot: 29
	public Stage get_Data() { }

	[CompilerGenerated]
	// RVA: 0x2A4D888 Offset: 0x2A49888 VA: 0x2A4D888 Slot: 30
	public void set_Data(Stage value) { }

	[CompilerGenerated]
	// RVA: 0x2A4D890 Offset: 0x2A49890 VA: 0x2A4D890 Slot: 16
	public int get_DataIndex() { }

	[CompilerGenerated]
	// RVA: 0x2A4D898 Offset: 0x2A49898 VA: 0x2A4D898 Slot: 17
	public void set_DataIndex(int value) { }

	// RVA: 0x2A4D8A0 Offset: 0x2A498A0 VA: 0x2A4D8A0
	private bool get_IsUnlocked() { }

	// RVA: 0x2A4D92C Offset: 0x2A4992C VA: 0x2A4D92C
	private void OnEnable() { }

	// RVA: 0x2A4DA50 Offset: 0x2A49A50 VA: 0x2A4DA50
	private void OnDisable() { }

	// RVA: -1 Offset: -1 Slot: 21
	public void Initialize<T>(int index, T stage) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x3165298 Offset: 0x3161298 VA: 0x3165298
	|-JourneyMilestoneContainer.Initialize<object>
	|
	|-RVA: 0x3165430 Offset: 0x3161430 VA: 0x3165430
	|-JourneyMilestoneContainer.Initialize<__Il2CppFullySharedGenericType>
	*/

	[AsyncStateMachine(typeof(JourneyMilestoneContainer.<PlayUnlockAnimation>d__58))]
	// RVA: 0x2A4DB74 Offset: 0x2A49B74 VA: 0x2A4DB74 Slot: 11
	public UniTask PlayUnlockAnimation(CancellationToken cancellationToken) { }

	// RVA: 0x2A4DC44 Offset: 0x2A49C44 VA: 0x2A4DC44 Slot: 10
	public void SetLevelText() { }

	// RVA: 0x2A4DF30 Offset: 0x2A49F30 VA: 0x2A4DF30
	private void SetNameText(string milestoneName) { }

	// RVA: 0x2A4DF54 Offset: 0x2A49F54 VA: 0x2A4DF54
	private void InitializeJourneyPreviewObject(JourneyPreviewObject scheme) { }

	// RVA: 0x2A4DF70 Offset: 0x2A49F70 VA: 0x2A4DF70
	private void SetLockedAreaState(Nullable<bool> isUnlocked) { }

	// RVA: 0x2A4E048 Offset: 0x2A4A048 VA: 0x2A4E048
	private void InitializeUseButton(Nullable<bool> isUnlocked) { }

	// RVA: 0x2A4E178 Offset: 0x2A4A178 VA: 0x2A4E178
	private void SetMaskState() { }

	// RVA: 0x2A4E1D8 Offset: 0x2A4A1D8 VA: 0x2A4E1D8 Slot: 27
	public void OnSpawn() { }

	// RVA: 0x2A4E1DC Offset: 0x2A4A1DC VA: 0x2A4E1DC Slot: 28
	public void OnReset() { }

	// RVA: 0x2A4E1E0 Offset: 0x2A4A1E0 VA: 0x2A4E1E0
	private void OnJourneyMilestoneBackgroundChanged(string id) { }

	// RVA: 0x2A4E264 Offset: 0x2A4A264 VA: 0x2A4E264
	private void OnUse() { }

	// RVA: 0x2A4E320 Offset: 0x2A4A320 VA: 0x2A4E320
	public void .ctor() { }
}


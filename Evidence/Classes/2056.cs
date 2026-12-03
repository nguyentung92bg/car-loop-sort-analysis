// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Home
public class Home : Section // TypeDefIndex: 2056
{
	// Fields
	[SerializeField]
	private Transform backgroundParentTransform; // 0x48
	[SerializeField]
	private GameObject background; // 0x50
	private string milestoneObjectId; // 0x58
	[SerializeField]
	private NotificationObject notificationObject; // 0x60
	[SerializeField]
	private RectTransform topBar; // 0x68
	[SerializeField]
	private RectTransform bottomBar; // 0x70
	[SerializeField]
	private VerticalLayoutGroup buttonsLayout; // 0x78
	[SerializeField]
	[Foldout("Button Parents")]
	private RectTransform topButtons; // 0x80
	[Foldout("Button Parents")]
	[SerializeField]
	private RectTransform leftButtons; // 0x88
	[SerializeField]
	[Foldout("Button Parents")]
	private RectTransform rightButtons; // 0x90
	[SerializeField]
	[Foldout("Event Button Parents")]
	private RectTransform belowButtons; // 0x98
	[SerializeField]
	private RectTransform sectionButtons; // 0xA0
	[SerializeField]
	private PlayButton playButton; // 0xA8
	[SerializeField]
	private CustomButton journeyButton; // 0xB0
	private GrandModeButton grandModeButton; // 0xB8
	[SerializeField]
	public UserAvatarIndicator userAvatarIndicator; // 0xC0
	[SerializeField]
	private DynamicMenuButtonOrder dynamicMenuButtonOrder; // 0xC8
	private Dictionary<Position, SortedList<int, IDynamicMenuButton>> activeDynamicMenuButtons; // 0xD0

	// Properties
	public override MenuSectionType Type { get; }

	// Methods

	// RVA: 0x2A3F3C4 Offset: 0x2A3B3C4 VA: 0x2A3F3C4
	private void SetBackground(Milestone milestone) { }

	// RVA: 0x2A3F660 Offset: 0x2A3B660 VA: 0x2A3F660 Slot: 4
	public override MenuSectionType get_Type() { }

	// RVA: 0x2A3F668 Offset: 0x2A3B668 VA: 0x2A3F668 Slot: 7
	public override void Initialize() { }

	// RVA: 0x2A3FB50 Offset: 0x2A3BB50 VA: 0x2A3FB50
	private void InitializeButtons() { }

	// RVA: 0x2A3FD30 Offset: 0x2A3BD30 VA: 0x2A3FD30 Slot: 8
	public override void OnRectCullingChanged(bool visible) { }

	// RVA: 0x2A3FB68 Offset: 0x2A3BB68 VA: 0x2A3FB68
	public void InitializePlayButtonArea() { }

	// RVA: 0x2A3FD10 Offset: 0x2A3BD10 VA: 0x2A3FD10
	private void InitializeOtherButtons() { }

	// RVA: 0x2A40300 Offset: 0x2A3C300 VA: 0x2A40300
	private void InitializeJourneyButton() { }

	// RVA: 0x2A4015C Offset: 0x2A3C15C VA: 0x2A4015C
	private void CheckNoAdsButton() { }

	// RVA: 0x2A40228 Offset: 0x2A3C228 VA: 0x2A40228
	public void CheckGrandLeagueButton() { }

	// RVA: 0x2A3FAC8 Offset: 0x2A3BAC8 VA: 0x2A3FAC8
	public void InitializeBackground(string milestoneID) { }

	// RVA: 0x2A3FD70 Offset: 0x2A3BD70 VA: 0x2A3FD70
	public void ShowMenuButton(IDynamicMenuButton dynamicMenuButton) { }

	// RVA: 0x2A40730 Offset: 0x2A3C730 VA: 0x2A40730
	public void HideMenuButton(IDynamicMenuButton dynamicMenuButton) { }

	// RVA: 0x2A40494 Offset: 0x2A3C494 VA: 0x2A40494
	public RectTransform GetButtonsTransform(Position position) { }

	// RVA: 0x2A404CC Offset: 0x2A3C4CC VA: 0x2A404CC
	private int AddDynamicMenuButton(IDynamicMenuButton dynamicMenuButton) { }

	// RVA: 0x2A40810 Offset: 0x2A3C810 VA: 0x2A40810
	private void RemoveDynamicMenuButton(IDynamicMenuButton dynamicMenuButton) { }

	// RVA: -1 Offset: -1
	public T GetActiveDynamicMenuButton<T>(MenuButtonType type) { }
	/* GenericInstMethod :
	|
	|-RVA: 0x315E588 Offset: 0x315A588 VA: 0x315E588
	|-Home.GetActiveDynamicMenuButton<object>
	*/

	// RVA: 0x2A40C9C Offset: 0x2A3CC9C VA: 0x2A40C9C
	public void .ctor() { }
}


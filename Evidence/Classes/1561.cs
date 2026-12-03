// Namespace: _GameCore.Modules.UserProfile.Scripts.EditProfile
public class EditProfilePanel : Panel, ISaveRequiredPanel, ISectionHolderPanel<UserAvatarImage, AvatarsSection, FramesSection, BadgesSection>, ISectionHolderPanel<UserAvatarImage, AvatarsSection, FramesSection>, ISectionHolderPanel // TypeDefIndex: 1561
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private TextMeshProUGUI <ActionButtonText>k__BackingField; // 0x48
	[CompilerGenerated]
	private Section <CurrentSection>k__BackingField; // 0x50
	[CompilerGenerated]
	[SerializeField]
	private UserAvatarImage <PreviewObject>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	private AvatarsSection <AvatarsSection>k__BackingField; // 0x60
	[CompilerGenerated]
	[SerializeField]
	private FramesSection <FramesSection>k__BackingField; // 0x68
	[SerializeField]
	[CompilerGenerated]
	private BadgesSection <BadgesSection>k__BackingField; // 0x70
	[SerializeField]
	private UsernameField usernameField; // 0x78

	// Properties
	public TextMeshProUGUI ActionButtonText { get; set; }
	public CustomButton ActionButton { get; }
	public Section CurrentSection { get; set; }
	public UserAvatarImage PreviewObject { get; set; }
	public AvatarsSection AvatarsSection { get; set; }
	public FramesSection FramesSection { get; set; }
	public BadgesSection BadgesSection { get; set; }
	public string ActionButtonLocalizedText { get; }
	public bool IsSaveRequired { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x299FC78 Offset: 0x299BC78 VA: 0x299FC78 Slot: 33
	public TextMeshProUGUI get_ActionButtonText() { }

	[CompilerGenerated]
	// RVA: 0x299FC80 Offset: 0x299BC80 VA: 0x299FC80 Slot: 34
	public void set_ActionButtonText(TextMeshProUGUI value) { }

	// RVA: 0x299FC88 Offset: 0x299BC88 VA: 0x299FC88 Slot: 32
	public CustomButton get_ActionButton() { }

	[CompilerGenerated]
	// RVA: 0x299FC90 Offset: 0x299BC90 VA: 0x299FC90 Slot: 30
	public Section get_CurrentSection() { }

	[CompilerGenerated]
	// RVA: 0x299FC98 Offset: 0x299BC98 VA: 0x299FC98 Slot: 31
	public void set_CurrentSection(Section value) { }

	[CompilerGenerated]
	// RVA: 0x299FCA0 Offset: 0x299BCA0 VA: 0x299FCA0 Slot: 20
	public UserAvatarImage get_PreviewObject() { }

	[CompilerGenerated]
	// RVA: 0x299FCA8 Offset: 0x299BCA8 VA: 0x299FCA8 Slot: 21
	public void set_PreviewObject(UserAvatarImage value) { }

	[CompilerGenerated]
	// RVA: 0x299FCB0 Offset: 0x299BCB0 VA: 0x299FCB0 Slot: 22
	public AvatarsSection get_AvatarsSection() { }

	[CompilerGenerated]
	// RVA: 0x299FCB8 Offset: 0x299BCB8 VA: 0x299FCB8 Slot: 23
	public void set_AvatarsSection(AvatarsSection value) { }

	[CompilerGenerated]
	// RVA: 0x299FCC0 Offset: 0x299BCC0 VA: 0x299FCC0 Slot: 24
	public FramesSection get_FramesSection() { }

	[CompilerGenerated]
	// RVA: 0x299FCC8 Offset: 0x299BCC8 VA: 0x299FCC8 Slot: 25
	public void set_FramesSection(FramesSection value) { }

	[CompilerGenerated]
	// RVA: 0x299FCD0 Offset: 0x299BCD0 VA: 0x299FCD0 Slot: 14
	public BadgesSection get_BadgesSection() { }

	[CompilerGenerated]
	// RVA: 0x299FCD8 Offset: 0x299BCD8 VA: 0x299FCD8 Slot: 15
	public void set_BadgesSection(BadgesSection value) { }

	// RVA: 0x299FCE0 Offset: 0x299BCE0 VA: 0x299FCE0 Slot: 39
	public string get_ActionButtonLocalizedText() { }

	// RVA: 0x299FD4C Offset: 0x299BD4C VA: 0x299FD4C Slot: 35
	public bool get_IsSaveRequired() { }

	// RVA: 0x299FE98 Offset: 0x299BE98 VA: 0x299FE98 Slot: 5
	public override void Initialize() { }

	[AsyncStateMachine(typeof(EditProfilePanel.<Open>d__32))]
	// RVA: 0x299FFE8 Offset: 0x299BFE8 VA: 0x299FFE8 Slot: 7
	public override UniTask Open(Action callback) { }

	// RVA: 0x29A00B8 Offset: 0x299C0B8 VA: 0x29A00B8
	private void CheckNotificationIcon() { }

	// RVA: 0x29A00BC Offset: 0x299C0BC VA: 0x29A00BC Slot: 12
	public void CheckChangesBeforeClosePanel() { }

	// RVA: 0x29A0268 Offset: 0x299C268 VA: 0x29A0268 Slot: 37
	public void SaveChanges() { }

	// RVA: 0x29A0554 Offset: 0x299C554 VA: 0x29A0554 Slot: 38
	public void ClearCachedValues() { }

	// RVA: 0x29A05B8 Offset: 0x299C5B8 VA: 0x29A05B8
	public void InputFieldClick() { }

	// RVA: 0x29A05BC Offset: 0x299C5BC VA: 0x29A05BC
	public void InputFieldOnEndEdit() { }

	// RVA: 0x29A066C Offset: 0x299C66C VA: 0x29A066C
	public void InputFieldOnValueChanged() { }

	// RVA: 0x29A07AC Offset: 0x299C7AC VA: 0x29A07AC
	public void CheckNicknameValidity() { }

	// RVA: 0x29A07F0 Offset: 0x299C7F0 VA: 0x29A07F0
	public void .ctor() { }

	[DebuggerHidden]
	[CompilerGenerated]
	// RVA: 0x29A07F8 Offset: 0x299C7F8 VA: 0x29A07F8
	private UniTask <>n__0(Action callback) { }

	[CompilerGenerated]
	// RVA: 0x29A0800 Offset: 0x299C800 VA: 0x29A0800
	private void <CheckChangesBeforeClosePanel>b__34_1() { }
}


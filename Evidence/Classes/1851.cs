// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team
public class MemberInteractionPanel : AlignableMessagePanel // TypeDefIndex: 1851
{
	// Fields
	private string teamID; // 0x68
	private TeamMember membershipInfo; // 0x70
	[Header("Interaction Buttons")]
	[SerializeField]
	private CustomButton makeCoFounderButton; // 0x78
	[SerializeField]
	private CustomButton demoteCoFounderButton; // 0x80
	[SerializeField]
	private CustomButton kickOutButton; // 0x88
	[SerializeField]
	private CustomButton viewProfileButton; // 0x90

	// Properties
	private TeamChangesConfirmationPanel TeamChangesConfirmationPanel { get; }

	// Methods

	// RVA: 0x29DFDF4 Offset: 0x29DBDF4 VA: 0x29DFDF4
	private TeamChangesConfirmationPanel get_TeamChangesConfirmationPanel() { }

	// RVA: 0x29DFE58 Offset: 0x29DBE58 VA: 0x29DFE58 Slot: 11
	protected override void Awake() { }

	// RVA: 0x29E0100 Offset: 0x29DC100 VA: 0x29E0100
	private void OnEnable() { }

	// RVA: 0x29E0254 Offset: 0x29DC254 VA: 0x29E0254
	private void OnDisable() { }

	// RVA: 0x29E03A8 Offset: 0x29DC3A8 VA: 0x29E03A8
	private void OnPlayerKicked() { }

	// RVA: 0x29E0018 Offset: 0x29DC018 VA: 0x29E0018
	private void AddListener(CustomButton button, Action onClick) { }

	// RVA: 0x29E03C0 Offset: 0x29DC3C0 VA: 0x29E03C0
	public void Show(string team, TeamMember userInfo, RectTransform targetTransform, AlignableMessagePanel.Position position, Nullable<Vector3> referencePosition, Transform parent) { }

	// RVA: 0x29E063C Offset: 0x29DC63C VA: 0x29E063C
	public static MemberActions GetAvailableActions(string teamID, TeamMember member) { }

	// RVA: 0x29E04C0 Offset: 0x29DC4C0 VA: 0x29E04C0
	private void SetButtonStates() { }

	// RVA: 0x29E07D0 Offset: 0x29DC7D0 VA: 0x29E07D0
	private void DisplayTeamChangesConfirmationPanel(TeamChangesConfirmationPanel.PanelPurpose purpose) { }

	// RVA: 0x29E0994 Offset: 0x29DC994 VA: 0x29E0994
	private void PromoteCoLeader() { }

	// RVA: 0x29E0B08 Offset: 0x29DCB08 VA: 0x29E0B08
	private void DemoteCoLeader() { }

	// RVA: 0x29E0B10 Offset: 0x29DCB10 VA: 0x29E0B10
	private void KickOut() { }

	// RVA: 0x29E0B18 Offset: 0x29DCB18 VA: 0x29E0B18
	private void ViewProfile() { }

	// RVA: 0x29E0B38 Offset: 0x29DCB38 VA: 0x29E0B38
	public static void OpenProfile(string teamID, string memberId) { }

	// RVA: 0x29E0DA8 Offset: 0x29DCDA8 VA: 0x29E0DA8 Slot: 14
	protected override void SetCloseOption(RectTransform targetTransform, AlignableMessagePanel.CloseOption closeOption = 0) { }

	// RVA: 0x29E0DAC Offset: 0x29DCDAC VA: 0x29E0DAC
	private void EnableInputDownCheck(RectTransform targetTransform) { }

	// RVA: 0x29E0EC0 Offset: 0x29DCEC0 VA: 0x29E0EC0
	public void .ctor() { }
}


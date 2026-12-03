// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections
public class CreateTeamSection : Section, ITeamModifierPanel // TypeDefIndex: 1959
{
	// Fields
	[SerializeField]
	[CompilerGenerated]
	private TeamInfo <TeamInfo>k__BackingField; // 0x20
	[CompilerGenerated]
	[SerializeField]
	private TMP_InputField <TeamNameInputField>k__BackingField; // 0x28
	[CompilerGenerated]
	[SerializeField]
	private TMP_InputField <DescriptionInputField>k__BackingField; // 0x30
	[CompilerGenerated]
	[Foldout("Avatar")]
	[SerializeField]
	private TeamAvatarImage <TeamAvatarImage>k__BackingField; // 0x38
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Avatar")]
	private CustomButton <TeamAvatarButton>k__BackingField; // 0x40
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Team Type")]
	private TextMeshProUGUI <TeamTypeText>k__BackingField; // 0x48
	[CompilerGenerated]
	[SerializeField]
	[Foldout("Team Type")]
	private CustomButton <TeamTypeLeftButton>k__BackingField; // 0x50
	[Foldout("Team Type")]
	[SerializeField]
	[CompilerGenerated]
	private CustomButton <TeamTypeRightButton>k__BackingField; // 0x58
	[SerializeField]
	[CompilerGenerated]
	[Foldout("Required Level")]
	private TextMeshProUGUI <RequiredLevelText>k__BackingField; // 0x60
	[Foldout("Required Level")]
	[SerializeField]
	[CompilerGenerated]
	private CustomButton <RequiredLevelIncreaseButton>k__BackingField; // 0x68
	[SerializeField]
	[CompilerGenerated]
	[Foldout("Required Level")]
	private CustomButton <RequiredLevelDecreaseButton>k__BackingField; // 0x70
	[SerializeField]
	private TextMeshProUGUI createTeamCostText; // 0x78
	private bool hasDraft; // 0x80

	// Properties
	public override SectionType Type { get; }
	public TeamInfo TeamInfo { get; set; }
	public TMP_InputField TeamNameInputField { get; set; }
	public TMP_InputField DescriptionInputField { get; set; }
	public TeamAvatarImage TeamAvatarImage { get; set; }
	public CustomButton TeamAvatarButton { get; set; }
	public TextMeshProUGUI TeamTypeText { get; set; }
	public CustomButton TeamTypeLeftButton { get; set; }
	public CustomButton TeamTypeRightButton { get; set; }
	public TextMeshProUGUI RequiredLevelText { get; set; }
	public CustomButton RequiredLevelIncreaseButton { get; set; }
	public CustomButton RequiredLevelDecreaseButton { get; set; }
	private ITeamModifierPanel TeamModifierPanel { get; }

	// Methods

	// RVA: 0x2A049B4 Offset: 0x2A009B4 VA: 0x2A049B4 Slot: 4
	public override SectionType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x2A049BC Offset: 0x2A009BC VA: 0x2A049BC Slot: 6
	public TeamInfo get_TeamInfo() { }

	[CompilerGenerated]
	// RVA: 0x2A049C4 Offset: 0x2A009C4 VA: 0x2A049C4 Slot: 7
	public void set_TeamInfo(TeamInfo value) { }

	[CompilerGenerated]
	// RVA: 0x2A049CC Offset: 0x2A009CC VA: 0x2A049CC Slot: 8
	public TMP_InputField get_TeamNameInputField() { }

	[CompilerGenerated]
	// RVA: 0x2A049D4 Offset: 0x2A009D4 VA: 0x2A049D4 Slot: 9
	public void set_TeamNameInputField(TMP_InputField value) { }

	[CompilerGenerated]
	// RVA: 0x2A049DC Offset: 0x2A009DC VA: 0x2A049DC Slot: 10
	public TMP_InputField get_DescriptionInputField() { }

	[CompilerGenerated]
	// RVA: 0x2A049E4 Offset: 0x2A009E4 VA: 0x2A049E4 Slot: 11
	public void set_DescriptionInputField(TMP_InputField value) { }

	[CompilerGenerated]
	// RVA: 0x2A049EC Offset: 0x2A009EC VA: 0x2A049EC Slot: 12
	public TeamAvatarImage get_TeamAvatarImage() { }

	[CompilerGenerated]
	// RVA: 0x2A049F4 Offset: 0x2A009F4 VA: 0x2A049F4 Slot: 13
	public void set_TeamAvatarImage(TeamAvatarImage value) { }

	[CompilerGenerated]
	// RVA: 0x2A049FC Offset: 0x2A009FC VA: 0x2A049FC Slot: 14
	public CustomButton get_TeamAvatarButton() { }

	[CompilerGenerated]
	// RVA: 0x2A04A04 Offset: 0x2A00A04 VA: 0x2A04A04 Slot: 15
	public void set_TeamAvatarButton(CustomButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A0C Offset: 0x2A00A0C VA: 0x2A04A0C Slot: 16
	public TextMeshProUGUI get_TeamTypeText() { }

	[CompilerGenerated]
	// RVA: 0x2A04A14 Offset: 0x2A00A14 VA: 0x2A04A14 Slot: 17
	public void set_TeamTypeText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A1C Offset: 0x2A00A1C VA: 0x2A04A1C Slot: 18
	public CustomButton get_TeamTypeLeftButton() { }

	[CompilerGenerated]
	// RVA: 0x2A04A24 Offset: 0x2A00A24 VA: 0x2A04A24 Slot: 19
	public void set_TeamTypeLeftButton(CustomButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A2C Offset: 0x2A00A2C VA: 0x2A04A2C Slot: 20
	public CustomButton get_TeamTypeRightButton() { }

	[CompilerGenerated]
	// RVA: 0x2A04A34 Offset: 0x2A00A34 VA: 0x2A04A34 Slot: 21
	public void set_TeamTypeRightButton(CustomButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A3C Offset: 0x2A00A3C VA: 0x2A04A3C Slot: 22
	public TextMeshProUGUI get_RequiredLevelText() { }

	[CompilerGenerated]
	// RVA: 0x2A04A44 Offset: 0x2A00A44 VA: 0x2A04A44 Slot: 23
	public void set_RequiredLevelText(TextMeshProUGUI value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A4C Offset: 0x2A00A4C VA: 0x2A04A4C Slot: 24
	public CustomButton get_RequiredLevelIncreaseButton() { }

	[CompilerGenerated]
	// RVA: 0x2A04A54 Offset: 0x2A00A54 VA: 0x2A04A54 Slot: 25
	public void set_RequiredLevelIncreaseButton(CustomButton value) { }

	[CompilerGenerated]
	// RVA: 0x2A04A5C Offset: 0x2A00A5C VA: 0x2A04A5C Slot: 26
	public CustomButton get_RequiredLevelDecreaseButton() { }

	[CompilerGenerated]
	// RVA: 0x2A04A64 Offset: 0x2A00A64 VA: 0x2A04A64 Slot: 27
	public void set_RequiredLevelDecreaseButton(CustomButton value) { }

	// RVA: 0x2A04A6C Offset: 0x2A00A6C VA: 0x2A04A6C
	private ITeamModifierPanel get_TeamModifierPanel() { }

	// RVA: 0x2A04A70 Offset: 0x2A00A70 VA: 0x2A04A70 Slot: 5
	public override void Initialize() { }

	// RVA: 0x2A04CBC Offset: 0x2A00CBC VA: 0x2A04CBC
	public void CreateTeam() { }

	[AsyncStateMachine(typeof(CreateTeamSection.<CreateTeamAsync>d__52))]
	// RVA: 0x2A04CD0 Offset: 0x2A00CD0 VA: 0x2A04CD0
	private UniTask CreateTeamAsync() { }

	// RVA: 0x2A04D80 Offset: 0x2A00D80 VA: 0x2A04D80
	private bool IsReadyToCreateTeam(out string message) { }

	// RVA: 0x2A04ED0 Offset: 0x2A00ED0 VA: 0x2A04ED0 Slot: 29
	public void ShowTeamAvatarsPanel() { }

	// RVA: 0x2A05054 Offset: 0x2A01054 VA: 0x2A05054
	public void .ctor() { }
}


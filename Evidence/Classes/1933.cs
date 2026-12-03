// Namespace: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI
public class ReportPrompt : AlignableMessagePanel // TypeDefIndex: 1933
{
	// Fields
	[SerializeField]
	private CustomButton reportButton; // 0x68
	private ReportTarget target; // 0x70

	// Properties
	private ReportConfirmationPanel ReportConfirmationPanel { get; }

	// Methods

	// RVA: 0x29FB918 Offset: 0x29F7918 VA: 0x29FB918
	private ReportConfirmationPanel get_ReportConfirmationPanel() { }

	// RVA: 0x29FB97C Offset: 0x29F797C VA: 0x29FB97C Slot: 11
	protected override void Awake() { }

	// RVA: 0x29FBA24 Offset: 0x29F7A24 VA: 0x29FBA24
	public void Show(ReportTarget reportTarget, RectTransform targetTransform, AlignableMessagePanel.Position position, Nullable<Vector3> referencePosition, Transform parent) { }

	// RVA: 0x29FBB00 Offset: 0x29F7B00 VA: 0x29FBB00
	private void ShowConfirmation() { }

	// RVA: 0x29FBC4C Offset: 0x29F7C4C VA: 0x29FBC4C Slot: 14
	protected override void SetCloseOption(RectTransform targetTransform, AlignableMessagePanel.CloseOption closeOption = 0) { }

	// RVA: 0x29FBC50 Offset: 0x29F7C50 VA: 0x29FBC50
	private void EnableInputDownCheck(RectTransform targetTransform) { }

	// RVA: 0x29FBD64 Offset: 0x29F7D64 VA: 0x29FBD64
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x29FBD6C Offset: 0x29F7D6C VA: 0x29FBD6C
	private void <Awake>b__4_0() { }
}


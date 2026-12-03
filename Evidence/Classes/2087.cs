// Namespace: _GameCore.Modules.Menu.Scripts.Journey
[ExecuteAlways]
public class JourneyProgressBar : SlicedVerticalProgressBar // TypeDefIndex: 2087
{
	// Fields
	public RectTransform rectTransform; // 0x1B8
	public TextMeshProUGUI levelText; // 0x1C0
	private readonly List<float> sliceWeights; // 0x1C8
	private float totalWeight; // 0x1D0

	// Methods

	// RVA: 0x2A45D7C Offset: 0x2A41D7C VA: 0x2A45D7C
	public void Initialize(float height, IList<float> weights, int sliceIndex, float sliceFillAmount, int cachedScore) { }

	// RVA: 0x2A4ABA0 Offset: 0x2A46BA0 VA: 0x2A4ABA0
	private float GetFillAmount(int sliceIndex, float sliceFillAmount) { }

	// RVA: 0x2A46BF8 Offset: 0x2A42BF8 VA: 0x2A46BF8
	public float GetPinRestingY(int sliceIndex, float sliceFillAmount) { }

	[AsyncStateMachine(typeof(JourneyProgressBar.<FillAmount>d__7))]
	// RVA: 0x2A48314 Offset: 0x2A44314 VA: 0x2A48314
	public UniTask FillAmount(int sliceIndex, float sliceFillAmount, int cachedScore, int targetScore, float duration, CancellationToken cancellationToken) { }

	// RVA: 0x2A4AD14 Offset: 0x2A46D14 VA: 0x2A4AD14
	private void SetLevelText(int level) { }

	// RVA: 0x2A4ADBC Offset: 0x2A46DBC VA: 0x2A4ADBC Slot: 56
	protected override void UpdatePositions() { }

	// RVA: 0x2A4AF64 Offset: 0x2A46F64 VA: 0x2A4AF64
	public void .ctor() { }

	[CompilerGenerated]
	// RVA: 0x2A4AE4C Offset: 0x2A46E4C VA: 0x2A4AE4C
	private void <UpdatePositions>g__UpdateLayout|9_0(List<SlicedProgressBarSeperator> group, RectTransform parent) { }
}


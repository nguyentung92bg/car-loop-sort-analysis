// Namespace: _GameCore.Modules.Purchase.Scripts
[CreateAssetMenu(fileName = "Config", menuName = "InAppPurchase/Config", order = 1)]
public class Config : ScriptableObject // TypeDefIndex: 1687
{
	// Fields
	public bool useSortingAlgorithmsForStore; // 0x18
	public List<ProductInfo> products; // 0x20
	[CompilerGenerated]
	private bool <ConfigUpdatedByRemoteDataController>k__BackingField; // 0x28

	// Properties
	[JsonIgnore]
	public bool ConfigUpdatedByRemoteDataController { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x29BAD94 Offset: 0x29B6D94 VA: 0x29BAD94
	public bool get_ConfigUpdatedByRemoteDataController() { }

	[CompilerGenerated]
	// RVA: 0x29BAD9C Offset: 0x29B6D9C VA: 0x29BAD9C
	public void set_ConfigUpdatedByRemoteDataController(bool value) { }

	// RVA: 0x29BADA8 Offset: 0x29B6DA8 VA: 0x29BADA8
	public void Modify(Config remoteConfig) { }

	// RVA: 0x29BB22C Offset: 0x29B722C VA: 0x29BB22C
	public void .ctor() { }
}


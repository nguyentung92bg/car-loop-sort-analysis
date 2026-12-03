// Namespace: _GameCore.Modules.Purchase.Scripts.Products
[CreateAssetMenu(fileName = "ProductInfo", menuName = "InAppPurchase/Product Info", order = 1)]
public class ProductInfo : ScriptableObject // TypeDefIndex: 1785
{
	// Fields
	[CompilerGenerated]
	[SerializeField]
	private ProductCategory <Category>k__BackingField; // 0x18
	[CompilerGenerated]
	[SerializeField]
	private ProductType <Type>k__BackingField; // 0x1C
	[SerializeField]
	[CompilerGenerated]
	private ProductTag <Tag>k__BackingField; // 0x20
	public Definition definition; // 0x28
	public AppVersionInfo version; // 0x30
	public LocalizedTextPhrases localizedName; // 0x38
	public List<InventoryItem> items; // 0x40
	public bool containsNoAds; // 0x48
	public float fallbackPrice; // 0x4C
	[Tooltip("To purchase this item, the total coefficient value must be less than or equal to this value.")]
	public float maxCoefficientLimitToPurchase; // 0x50
	[Tooltip("How many times this product can be bought?")]
	public int purchaseCountLimit; // 0x54
	public bool fetchOnStart; // 0x58

	// Properties
	public ProductCategory Category { get; set; }
	public ProductType Type { get; set; }
	public ProductTag Tag { get; set; }
	[JsonIgnore]
	public string LocalizedName { get; }
	[JsonIgnore]
	public string UniversalID { get; }
	[JsonIgnore]
	public string PlatformID { get; }
	[JsonIgnore]
	public bool IsPurchasable { get; }
	[JsonIgnore]
	private bool IsMaxCoefficientLimitOkay { get; }
	[JsonIgnore]
	private bool IsPurchaseCountOkay { get; }
	[JsonIgnore]
	public bool IsSupported { get; }
	[JsonIgnore]
	public string FallbackPriceText { get; }
	[JsonIgnore]
	public Decimal Price { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x29CD5CC Offset: 0x29C95CC VA: 0x29CD5CC
	public ProductCategory get_Category() { }

	[CompilerGenerated]
	// RVA: 0x29CD5D4 Offset: 0x29C95D4 VA: 0x29CD5D4
	public void set_Category(ProductCategory value) { }

	[CompilerGenerated]
	// RVA: 0x29CD5DC Offset: 0x29C95DC VA: 0x29CD5DC
	public ProductType get_Type() { }

	[CompilerGenerated]
	// RVA: 0x29CD5E4 Offset: 0x29C95E4 VA: 0x29CD5E4
	public void set_Type(ProductType value) { }

	[CompilerGenerated]
	// RVA: 0x29CD5EC Offset: 0x29C95EC VA: 0x29CD5EC
	public ProductTag get_Tag() { }

	[CompilerGenerated]
	// RVA: 0x29CD5F4 Offset: 0x29C95F4 VA: 0x29CD5F4
	public void set_Tag(ProductTag value) { }

	// RVA: 0x29C8BE8 Offset: 0x29C4BE8 VA: 0x29C8BE8
	public string get_LocalizedName() { }

	// RVA: 0x29BB26C Offset: 0x29B726C VA: 0x29BB26C
	public string get_UniversalID() { }

	// RVA: 0x29C82FC Offset: 0x29C42FC VA: 0x29C82FC
	public string get_PlatformID() { }

	// RVA: 0x29CD5FC Offset: 0x29C95FC VA: 0x29CD5FC
	public bool get_IsPurchasable() { }

	// RVA: 0x29CD6C0 Offset: 0x29C96C0 VA: 0x29CD6C0
	private bool get_IsMaxCoefficientLimitOkay() { }

	// RVA: 0x29CD630 Offset: 0x29C9630 VA: 0x29CD630
	private bool get_IsPurchaseCountOkay() { }

	// RVA: 0x29BB0D8 Offset: 0x29B70D8 VA: 0x29BB0D8
	public bool get_IsSupported() { }

	// RVA: 0x29CD7B4 Offset: 0x29C97B4 VA: 0x29CD7B4
	public string get_FallbackPriceText() { }

	// RVA: 0x29CD900 Offset: 0x29C9900 VA: 0x29CD900
	public Decimal get_Price() { }

	// RVA: 0x29CD9E0 Offset: 0x29C99E0 VA: 0x29CD9E0
	public void .ctor() { }
}


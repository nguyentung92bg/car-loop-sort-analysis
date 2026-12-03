/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$InfoAvailable
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$InfoAvailable
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06081070;
  if ((bRam000000000646ef32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081070);
    bRam000000000646ef32 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 != 0) {
    plVar3 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_Catalog_InventoryItemCatalog__GetInfo_2bb6094
                               (lVar2,param_1,param_2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(plVar3,0);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ca6614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$ResetCachedInventoryItemUsages
void _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__ResetCachedInventoryItemUsages (UnityEngine_SceneManagement_Scene_o scene1, UnityEngine_SceneManagement_Scene_o scene2, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Tracking.InventoryTracking$$ResetCachedInventoryItemUsages
   void 
   _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__ResetCachedInventoryItemUsages
   (UnityEngine_SceneManagement_Scene_o scene1, UnityEngine_SceneManagement_Scene_o scene2, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Tracking_InventoryTracking__ResetCachedInventoryItemUsages_2badd90
               (void)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  
  puVar2 = PTR_DAT_06080e48;
  if ((bRam000000000646ef7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081418);
    FUN_028c25b8(PTR_DAT_06080e48);
    bRam000000000646ef7a = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = **(long **)(lVar3 + 0xb8);
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x20);
    if (0 < iVar1) {
      lVar4 = *(long *)(lVar3 + 0x10);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(0,*(undefined8 *)PTR_DAT_06081418);
      }
      System_Array__Clear_4ed59b0(lVar4,0,*(undefined4 *)(lVar4 + 0x18),0);
      *(undefined8 *)(lVar3 + 0x20) = 0xffffffff00000000;
      *(undefined4 *)(lVar3 + 0x28) = 0;
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x18),0,iVar1,0);
    }
    *(int *)(lVar3 + 0x2c) = *(int *)(lVar3 + 0x2c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


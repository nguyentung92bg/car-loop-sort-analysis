/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_UnlockLevel
int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnlockLevel (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_UnlockLevel
   int32_t _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnlockLevel
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnlockLevel_2bf19a4(void)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  plVar3 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                             ();
  puVar1 = PTR_DAT_06072490;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = 0;
  if ((bRam000000000646efda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,0);
    bRam000000000646efda = 1;
    uVar4 = extraout_x1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
    uVar4 = extraout_x1_00;
  }
  if (cRam000000000646ef9b == '\0') {
    FUN_028c25b8(PTR_DAT_06072490,uVar4);
    cRam000000000646ef9b = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = **(long **)(lVar2 + 0xb8);
  auVar5 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryItemsConfig__GetRemoteInfo_2bb42bc
                        (lVar2,auVar5._0_8_,auVar5._8_8_), lVar2 != 0)) {
    return *(undefined4 *)(lVar2 + 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


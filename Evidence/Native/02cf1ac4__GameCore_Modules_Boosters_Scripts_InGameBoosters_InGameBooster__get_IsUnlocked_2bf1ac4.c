/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsUnlocked
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_IsUnlocked
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked_2bf1ac4
                (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646f14e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f14e = 1;
  }
  auVar9 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_ItemID_2bf1814
                     (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646ef36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812a0,auVar9._8_8_,0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646ef36 = 1;
  }
  puVar1 = PTR_DAT_06071070;
  uVar8 = auVar9._0_4_;
  if ((1 < uVar8) && (uVar8 != 7)) {
    if (uVar8 == 8) {
      if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
        if ((bRam000000000646d888 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06071070,0);
          FUN_028c25b8(PTR_DAT_06072928);
          bRam000000000646d888 = 1;
        }
        puVar2 = PTR_DAT_06072928;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = *(undefined8 *)puVar2;
        if (pcRam00000000064804b8 == (code *)0x0) {
          pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
        }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*pcRam00000000064804b8)(uVar5);
        return uVar7;
      }
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                        (auVar9._0_8_,auVar9._8_8_,*(undefined8 *)PTR_DAT_060812a0);
      if (lVar6 != 0) {
        iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel_2bb6594
                          (lVar6,0);
        puVar1 = PTR_DAT_06071070;
        if ((bRam000000000646d8b2 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06071070,0);
          FUN_028c25b8(PTR_DAT_06073090);
          bRam000000000646d8b2 = 1;
        }
        puVar2 = PTR_DAT_06073090;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar2,0,0)
        ;
        return (ulong)(iVar4 <= iVar3 + 1);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 1;
}


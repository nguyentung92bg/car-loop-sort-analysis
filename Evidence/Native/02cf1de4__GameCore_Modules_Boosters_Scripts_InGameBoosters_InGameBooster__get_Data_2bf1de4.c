/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Data
_GameCore_Modules_Economy_Scripts_Inventory_Data_BoosterData_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Data (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_Data
   _GameCore_Modules_Economy_Scripts_Inventory_Data_BoosterData_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Data
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_Data_2bf1de4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
                    /* try { // try from 02cf1df4 to 02df1ebf has its CatchHandler @ 02cf2074 */
  if ((bRam000000000646f154 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081370);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646f154 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                             (param_1);
  puVar2 = PTR_DAT_06081370;
  puVar1 = PTR_DAT_06072490;
  if (plVar3 != (long *)0x0) {
    auVar7 = (**(code **)(*plVar3 + 0x178))(plVar3,*(undefined8 *)(*plVar3 + 0x180));
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = *(long *)puVar2;
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_06072490);
      if (*(long *)(lVar6 + 0x38) == 0) {
        FUN_028afdac(lVar6);
      }
    }
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                      (auVar7._0_8_,auVar7._8_8_,0);
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = **(long **)(lVar6 + 0x38);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50(lVar5);
      }
      lVar4 = thunk_FUN_0287a254(lVar4,lVar5);
      lVar6 = **(long **)(lVar6 + 0x38);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_028afd50(lVar6);
      }
      if (lVar4 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = thunk_FUN_0287a254(lVar4,lVar6);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar4,lVar6);
        }
      }
    }
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


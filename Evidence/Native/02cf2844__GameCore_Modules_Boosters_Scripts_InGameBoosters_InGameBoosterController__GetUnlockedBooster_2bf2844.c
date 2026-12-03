/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetUnlockedBooster
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetUnlockedBooster (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetUnlockedBooster
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetUnlockedBooster
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetUnlockedBooster_2bf2844
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646f15b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082518);
    FUN_028c25b8(PTR_DAT_06082520);
    FUN_028c25b8(PTR_DAT_06082528);
    FUN_028c25b8(PTR_DAT_06082530);
    bRam000000000646f15b = 1;
  }
  puVar2 = PTR_DAT_06082520;
  puVar1 = PTR_DAT_06082518;
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_38,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06082530);
  do {
    uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_38,*(undefined8 *)puVar2);
    lVar6 = lStack_28;
    if ((uVar3 & 1) == 0) {
      lVar6 = 0;
      break;
    }
    if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_InventoryItemInfo_2bf0cf8
                      (lStack_28);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel_2bb6594
                      (lVar4,0);
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsToLimit_2916d68(uVar5,0);
  } while ((uVar3 & 1) == 0);
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_38,*(undefined8 *)puVar1);
  return lVar6;
}


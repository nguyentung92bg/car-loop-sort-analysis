/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacity$$<>n__0
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity____n__0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraCapacity.ExtraCapacity$$<>n__0
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity____n__0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraCapacity_ExtraCapacity____n__0_2b5c12c
          (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646f155 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0,0);
    FUN_028c25b8(PTR_DAT_060824f8);
    FUN_028c25b8(PTR_DAT_06082500);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646f155 = 1;
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x18);
  if (lVar7 != 0) {
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),0,*(undefined8 *)(lVar7 + 0x28));
    lVar5 = *(long *)puVar2;
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06070f10;
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x80);
  if (lVar5 != 0) {
    (**(code **)(lVar5 + 0x18))
              (*(undefined8 *)(lVar5 + 0x40),param_1,5,*(undefined8 *)(lVar5 + 0x28));
  }
  _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger_29295e0(0);
  puVar4 = PTR_DAT_060723e0;
  puVar3 = PTR_DAT_060713c8;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0
              (**(long **)(*(long *)puVar2 + 0xb8),0x2000,0);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
              (uVar6,uVar1,0,1,0);
    uVar1 = 0x65;
    if ((*(uint *)(param_1 + 0x24) & 0xff) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
    }
    _GameCore_Modules_Economy_Scripts_GameEconomy__TryToSpendItem_2b9911c(uVar6,uVar1,0,0);
    *(undefined8 *)(param_1 + 0x24) = 0;
    puVar2 = PTR_DAT_06071028;
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogBoosterUsed_29332ec
                (**(long **)(*(long *)puVar3 + 0xb8),*(undefined4 *)(param_1 + 0x10),0);
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      return *(undefined1 (*) [16])(*(long *)(lVar5 + 0xb8) + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


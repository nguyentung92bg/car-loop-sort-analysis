/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolderViewAnimationObject$$PlayAnimation
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject__PlayAnimation (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t usageSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolderViewAnimationObject$$PlayAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject__PlayAnimation
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t
   usageSource, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject__PlayAnimation_2b5ba28
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607f788;
  if ((bRam000000000646ec5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f788);
    bRam000000000646ec5c = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_58 = CONCAT44(uStack_58._4_4_,param_3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject__PlayAnimation_d__0__MoveNext_2b5bb0c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}


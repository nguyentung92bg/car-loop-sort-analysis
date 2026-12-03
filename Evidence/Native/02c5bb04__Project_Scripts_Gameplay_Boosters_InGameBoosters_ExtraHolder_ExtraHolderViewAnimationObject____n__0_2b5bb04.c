/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolderViewAnimationObject$$<>n__0
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject____n__0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, int32_t usageSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolderViewAnimationObject$$<>n__0
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject____n__0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem,
   int32_t usageSource, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolderViewAnimationObject____n__0_2b5bb04
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_060824c8;
  if ((bRam000000000646f146 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060824c8,param_2,param_3,0);
    bRam000000000646f146 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_ItemView_ItemViewAnimationObject__PlayAnimation_d__18__MoveNext_2bf0fd0
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}


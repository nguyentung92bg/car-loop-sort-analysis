/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleViewAnimationObject$$PlayAnimation
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject__PlayAnimation (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t usageSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.ShuffleViewAnimationObject$$PlayAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject__PlayAnimation
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, int32_t
   usageSource, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject__PlayAnimation_2a2823c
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
  
  puVar1 = PTR_DAT_0607a080;
  if ((bRam000000000646e251 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a080);
    bRam000000000646e251 = 1;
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
                    /* try { // try from 02b282cc to 02c282cf has its CatchHandler @ 02b28718 */
  uStack_58 = CONCAT44(uStack_58._4_4_,param_3);
                    /* try { // try from 02b282d4 to 02c282ef has its CatchHandler @ 02b28714 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleViewAnimationObject__PlayAnimation_d__0__MoveNext_2a28320
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02b28300 to 02c28303 has its CatchHandler @ 02b286fc */
  return;
}


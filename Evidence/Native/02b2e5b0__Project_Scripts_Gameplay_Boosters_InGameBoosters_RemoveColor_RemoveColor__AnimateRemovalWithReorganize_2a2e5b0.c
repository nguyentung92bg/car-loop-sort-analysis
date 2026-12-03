/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$AnimateRemovalWithReorganize
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AnimateRemovalWithReorganize (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Vehicle__o* carsToRemove, UnityEngine_Vector3_o target, System_Collections_Generic_HashSet_Holder__o* affectedHolders, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$AnimateRemovalWithReorganize
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AnimateRemovalWithReorganize
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* carsToRemove, UnityEngine_Vector3_o target,
   System_Collections_Generic_HashSet_Holder__o* affectedHolders, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AnimateRemovalWithReorganize_2a2e5b0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_0607a220;
  if ((bRam000000000646e270 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a220);
    bRam000000000646e270 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_4;
  thunk_FUN_028d9024(&uStack_90,param_4);
  uStack_98 = param_5;
  thunk_FUN_028d9024(&uStack_98,param_5);
  uStack_80 = CONCAT44(param_2,param_1);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_3);
  uStack_88 = param_6;
  thunk_FUN_028d9024(&uStack_88,param_6);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__AnimateRemovalWithReorganize_d__56__MoveNext_2a2f378
            (&uStack_b0);
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}


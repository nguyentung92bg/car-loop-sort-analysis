/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoostersAnimator$$Play
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__Play (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator_o* __this, System_Collections_Generic_List_InGameBooster__o* boosters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoostersAnimator$$Play
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__Play
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator_o* __this,
   System_Collections_Generic_List_InGameBooster__o* boosters, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__Play_2bf32a8
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060825c8;
  if ((bRam000000000646f164 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060825c8);
    bRam000000000646f164 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__Play_d__1__MoveNext_2bf3e98
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}


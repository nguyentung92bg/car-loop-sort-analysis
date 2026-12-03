/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ClaimAllStageRewards
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClaimAllStageRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ClaimAllStageRewards
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClaimAllStageRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClaimAllStageRewards_2a55928
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607afa0;
                    /* try { // try from 02b55928 to 02c5592f has its CatchHandler @ 02b55ae8 */
                    /* try { // try from 02b55940 to 02c5594b has its CatchHandler @ 02b55ae4 */
  if ((bRam000000000646e3d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607afa0);
    bRam000000000646e3d8 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_1;
                    /* try { // try from 02b55994 to 02c55a13 has its CatchHandler @ 02b55af8 */
  thunk_FUN_028d9024(&uStack_88,param_1);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClaimAllStageRewards_d__100__MoveNext_2a58f10
            (&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}


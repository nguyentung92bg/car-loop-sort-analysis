/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$Use
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Use (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$Use
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Use
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Use_2a1eaa8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06079da0;
  if ((bRam000000000646e21d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079da0);
    bRam000000000646e21d = 1;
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
                    /* try { // try from 02b1eb14 to 02c1eb1b has its CatchHandler @ 02b1ec00 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02b1eb30 to 02c1eb33 has its CatchHandler @ 02b1ebf0 */
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Use_d__14__MoveNext_2a26508
            (&uStack_60);
                    /* try { // try from 02b1eb34 to 02c1eb43 has its CatchHandler @ 02b1ebfc */
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
                    /* try { // try from 02b1eb4c to 02c1ebbf has its CatchHandler @ 02b1ec04 */
  return;
}


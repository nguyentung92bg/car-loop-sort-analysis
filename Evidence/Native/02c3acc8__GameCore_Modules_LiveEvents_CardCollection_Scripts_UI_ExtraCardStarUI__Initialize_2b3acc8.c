/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.ExtraCardStarUI$$Initialize
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI__Initialize (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI_o* __this, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.ExtraCardStarUI$$Initialize
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI__Initialize
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI_o* __this, int32_t count,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI__Initialize_2b3acc8
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607ee80;
                    /* try { // try from 02c3acd4 to 02d3acdf has its CatchHandler @ 02c3ae6c */
  if ((bRam000000000646eb63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ee80);
    bRam000000000646eb63 = 1;
  }
                    /* try { // try from 02c3ad1c to 02d3ada3 has its CatchHandler @ 02c3ae84 */
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_40 = CONCAT44(uStack_40._4_4_,param_2);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_ExtraCardStarUI__Initialize_d__9__MoveNext_2b3ad8c
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}


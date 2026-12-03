/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$ClaimRewards
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__ClaimRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$ClaimRewards
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__ClaimRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__ClaimRewards_2a5f580
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607b288;
                    /* try { // try from 02b5f594 to 02c5f5ff has its CatchHandler @ 02b5f890 */
  if ((bRam000000000646e437 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b288);
    bRam000000000646e437 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
                    /* try { // try from 02b5f600 to 02c5f60b has its CatchHandler @ 02b5f868 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_StageView__ClaimRewards_d__27__30e6cf4
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassIntroductionPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Open (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassIntroductionPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Open
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel_o*
   __this, System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Open_2ac44dc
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
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607cbe8;
  if ((bRam000000000646e761 & 1) == 0) {
                    /* try { // try from 02bc4510 to 02cc4517 has its CatchHandler @ 02bc45d8 */
    FUN_028c25b8(PTR_DAT_0607cbe8);
    bRam000000000646e761 = 1;
  }
                    /* try { // try from 02bc4520 to 02cc452b has its CatchHandler @ 02bc45cc */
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
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                    /* try { // try from 02bc4570 to 02cc4593 has its CatchHandler @ 02bc45c0 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassIntroductionPanel__Open_d__6__MoveNext_2ac45e0
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02bc4594 to 02cc45af has its CatchHandler @ 02bc42a0 */
  return;
}


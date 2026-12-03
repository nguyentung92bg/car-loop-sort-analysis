/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ShowDynamicMask
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMask (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, bool enableGraphicRaycaster, float fadeValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ShowDynamicMask
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMask
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options,
   bool enableGraphicRaycaster, float fadeValue, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMask_29ad17c
               (undefined4 param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06077380;
  if ((bRam000000000646de3a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077380);
    bRam000000000646de3a = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_c0 | 8,0);
  uStack_a8 = param_2;
  thunk_FUN_028d9024(&uStack_a8,param_2);
  uStack_90 = param_3[1];
  uStack_98 = *param_3;
  uStack_80 = param_3[3];
  uStack_88 = param_3[2];
  uStack_78 = param_3[4];
  uStack_a0 = CONCAT44(param_1,(int)CONCAT71(uStack_a0._1_7_,param_4)) & 0xffffffffffffff01;
  uStack_64 = (undefined4)*(undefined8 *)((long)param_3 + 0x34);
  uStack_60 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x34) >> 0x20);
  uStack_68 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x2c) >> 0x20);
  uStack_70 = (undefined4)param_3[5];
  uStack_6c = (undefined4)((ulong)param_3[5] >> 0x20);
  uStack_c0 = CONCAT44(uStack_c0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMask_d__42__MoveNext_29af668
            (&uStack_c0);
  FUN_029d9c44((ulong)&uStack_c0 | 8,0);
  return;
}


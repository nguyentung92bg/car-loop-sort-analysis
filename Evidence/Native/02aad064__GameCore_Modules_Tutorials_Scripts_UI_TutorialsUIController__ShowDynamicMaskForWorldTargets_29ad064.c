/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ShowDynamicMaskForWorldTargets
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMaskForWorldTargets (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, System_Collections_Generic_IReadOnlyList_Transform__o* targets, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, bool enableGraphicRaycaster, float fadeValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$ShowDynamicMaskForWorldTargets
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMaskForWorldTargets
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   System_Collections_Generic_IReadOnlyList_Transform__o* targets,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options,
   bool enableGraphicRaycaster, float fadeValue, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMaskForWorldTargets_29ad064
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined1 param_5)

{
  undefined *puVar1;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06077378;
  if ((bRam000000000646de39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077378);
    bRam000000000646de39 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_d0 | 8,0);
  uStack_b8 = param_2;
  thunk_FUN_028d9024(&uStack_b8,param_2);
  uStack_b0 = param_3;
  thunk_FUN_028d9024(&uStack_b0,param_3);
  uStack_a0 = param_4[1];
  uStack_a8 = *param_4;
  uStack_90 = param_4[3];
  uStack_98 = param_4[2];
  uStack_88 = param_4[4];
  uStack_6c = CONCAT31(uStack_6c._1_3_,param_5) & 0xffffff01;
  uStack_68 = CONCAT44(uStack_68._4_4_,param_1);
  uStack_74 = (undefined4)*(undefined8 *)((long)param_4 + 0x34);
  uStack_70 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0x34) >> 0x20);
  uStack_78 = (undefined4)((ulong)*(undefined8 *)((long)param_4 + 0x2c) >> 0x20);
  uStack_80 = (undefined4)param_4[5];
  uStack_7c = (undefined4)((ulong)param_4[5] >> 0x20);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ShowDynamicMaskForWorldTargets_d__41__MoveNext_29b0454
            (&uStack_d0);
  FUN_029d9c44((ulong)&uStack_d0 | 8,0);
  return;
}


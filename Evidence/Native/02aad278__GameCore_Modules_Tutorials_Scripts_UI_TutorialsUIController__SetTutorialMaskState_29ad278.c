/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$SetTutorialMaskState
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, bool isActive, bool enableGraphicRaycaster, float fadeValue, UnityEngine_Material_o* material, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$SetTutorialMaskState
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, bool isActive, bool
   enableGraphicRaycaster, float fadeValue, UnityEngine_Material_o* material, const MethodInfo*
   method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_29ad278
               (undefined4 param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06077388;
  if ((bRam000000000646de3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077388);
    bRam000000000646de3b = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_70 = CONCAT71(uStack_70._1_7_,param_3) & 0xffffffffffffff01;
  uStack_60 = CONCAT44(param_1,(int)CONCAT71(uStack_60._1_7_,param_4)) & 0xffffffffffffff01;
  uStack_68 = param_5;
  thunk_FUN_028d9024(&uStack_68,param_5);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__SetTutorialMaskState_d__43__MoveNext_29af228
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}


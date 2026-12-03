/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$GetAdaptivePadding
UnityEngine_Vector2_o _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__GetAdaptivePadding (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Vector2_o basePaddingPixels, UnityEngine_Camera_o* sceneCamera, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$GetAdaptivePadding
   UnityEngine_Vector2_o
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__GetAdaptivePadding
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Vector2_o
   basePaddingPixels, UnityEngine_Camera_o* sceneCamera,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__GetAdaptivePadding_29ade00
          (undefined1 param_1 [16],undefined8 param_2,long param_3,long param_4)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  uVar9 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  if ((bRam000000000646de46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de46 = 1;
  }
  if ((*(byte *)(param_4 + 0x24) & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Equality_58695f4(param_3,0,0);
    if ((uVar1 & 1) == 0) {
      if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = UnityEngine_Camera__get_orthographic_5831cc8(param_3,0);
      fVar7 = _UNK_012b5e3c;
      if ((uVar1 & 1) != 0) {
        fVar3 = *(float *)(param_4 + 0x28);
        if (*(float *)(param_4 + 0x28) <= _UNK_012b5e3c) {
          fVar3 = _UNK_012b5e3c;
        }
        fVar2 = (float)UnityEngine_Camera__get_orthographicSize_5831c40(param_3,0);
        fVar5 = *(float *)(param_4 + 0x2c);
        fVar6 = *(float *)(param_4 + 0x30);
        if (fVar2 <= fVar7) {
          fVar2 = fVar7;
        }
        fVar3 = fVar3 / fVar2;
        fVar7 = fVar5;
        if (fVar6 <= fVar5) {
          fVar7 = fVar6;
        }
        if (fVar5 <= fVar6) {
          fVar5 = fVar6;
        }
        if (fVar3 <= fVar5) {
          fVar5 = fVar3;
        }
        if (fVar3 < fVar7) {
          fVar5 = fVar7;
        }
        uVar8 = (ulong)(uint)(param_1._0_4_ * fVar5);
        uVar9 = 0;
      }
    }
  }
  auVar4._8_8_ = uVar9;
  auVar4._0_8_ = uVar8;
  return auVar4;
}


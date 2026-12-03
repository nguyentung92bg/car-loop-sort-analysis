/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryScreenToMaskUV
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryScreenToMaskUV (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Vector2_o screenPoint, UnityEngine_Vector2_o* uv, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aae180) */
/* WARNING: Removing unreachable block (ram,0x02aae1ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$TryScreenToMaskUV
   bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryScreenToMaskUV
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Vector2_o
   screenPoint, UnityEngine_Vector2_o* uv, const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__TryScreenToMaskUV_29adef4
          (undefined8 param_1,float param_2,float param_3,float param_4,long param_5,float *param_6)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_58;
  
  if ((bRam000000000646de45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f308);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646de45 = 1;
  }
  uStack_58 = 0;
  param_6[0] = 0.0;
  puVar1 = PTR_DAT_0606d8f8;
  param_6[1] = 0.0;
  if (*(long *)(param_5 + 0x30) == 0) goto LAB_02aae1e8;
  lVar3 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_5 + 0x30),0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
  if ((uVar4 & 1) != 0) {
    return 0;
  }
  uVar6 = *(undefined8 *)(param_5 + 0x88);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
  uVar6 = 0;
  if ((uVar4 & 1) == 0) goto LAB_02aae06c;
  if (*(long *)(param_5 + 0x88) == 0) goto LAB_02aae1e8;
  iVar2 = UnityEngine_Canvas__get_renderMode_5ab1044(*(long *)(param_5 + 0x88),0);
  if (iVar2 == 0) {
LAB_02aae068:
    uVar6 = 0;
  }
  else {
    if (*(long *)(param_5 + 0x88) == 0) goto LAB_02aae1e8;
    uVar6 = UnityEngine_Canvas__get_worldCamera_5ab18f4(*(long *)(param_5 + 0x88),0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar4 & 1) == 0) {
      if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
         (plVar5 = (long *)_GameCore_Scripts_GameManager__get_CurrentCameraController_2cfed90
                                     (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0),
         plVar5 == (long *)0x0)) goto LAB_02aae068;
      uVar6 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
    }
    else {
      if (*(long *)(param_5 + 0x88) == 0) goto LAB_02aae1e8;
      uVar6 = UnityEngine_Canvas__get_worldCamera_5ab18f4(*(long *)(param_5 + 0x88),0);
    }
  }
LAB_02aae06c:
  if (*(int *)(*(long *)PTR_DAT_0606f308 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle_5ab0614
                    (param_1,lVar3,uVar6,&uStack_58,0);
  if ((uVar4 & 1) != 0) {
    if (lVar3 == 0) {
LAB_02aae1e8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar7 = (float)UnityEngine_RectTransform__get_rect_5872aac(lVar3,0);
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar8 = ABS(param_3);
    if (fVar8 <= 0.0) {
      fVar8 = 0.0;
    }
    fVar9 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar10 = fVar8 * _UNK_012b5d20;
    if (fVar8 * _UNK_012b5d20 <= fVar9) {
      fVar10 = fVar9;
    }
    if (fVar10 <= ABS(0.0 - param_3)) {
      fVar8 = ABS(param_4);
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar10 = fVar8 * _UNK_012b5d20;
      if (fVar8 * _UNK_012b5d20 <= fVar9) {
        fVar10 = fVar9;
      }
      if (fVar10 <= ABS(0.0 - param_4)) {
        fVar8 = 0.0;
        if (fVar7 != param_3 + fVar7) {
          fVar7 = ((float)uStack_58 - fVar7) / ((param_3 + fVar7) - fVar7);
          fVar8 = 0.0;
          if (0.0 <= fVar7) {
            fVar8 = fVar7;
          }
        }
        fVar7 = 0.0;
        if (param_2 != param_4 + param_2) {
          fVar10 = (uStack_58._4_4_ - param_2) / ((param_4 + param_2) - param_2);
          fVar7 = 0.0;
          if (0.0 <= fVar10) {
            fVar7 = fVar10;
          }
        }
        if (fVar8 <= 0.0) {
          fVar8 = 0.0;
        }
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        *param_6 = fVar8;
        param_6[1] = fVar7;
        return 1;
      }
    }
  }
  return 0;
}


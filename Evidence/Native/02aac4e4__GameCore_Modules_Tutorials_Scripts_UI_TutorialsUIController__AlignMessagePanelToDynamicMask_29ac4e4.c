/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignMessagePanelToDynamicMask
bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanelToDynamicMask (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, float offset, bool keepInsideParent, System_Nullable_int__o sortingOrder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02aac734) */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AlignMessagePanelToDynamicMask
   bool _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanelToDynamicMask
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, float offset, bool
   keepInsideParent, System_Nullable_int__o sortingOrder, const MethodInfo* method); */

undefined8
_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AlignMessagePanelToDynamicMask_29ac4e4
          (float param_1,float param_2,float param_3,float param_4,long param_5,ulong param_6,
          ulong param_7)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_70;
  ulong uStack_68;
  
  uStack_68 = param_7;
  if ((bRam000000000646de35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_06077350);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646de35 = 1;
  }
  if ((param_7 & 0xff) != 0) {
    if (*(char *)(param_5 + 0xe0) == '\0') {
      if (*(long *)(param_5 + 0x58) == 0) goto LAB_02aac848;
      uVar3 = UnityEngine_Canvas__get_sortingOrder_5ab1424(*(long *)(param_5 + 0x58),0);
      uStack_70 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_70,uVar3,*(undefined8 *)PTR_DAT_0606d978);
      *(undefined8 *)(param_5 + 0xe0) = uStack_70;
    }
    lVar8 = *(long *)(param_5 + 0x58);
    uVar3 = System_Nullable_int___get_Value_37d56b4(&uStack_68,*(undefined8 *)PTR_DAT_0606e3c0);
    if (lVar8 == 0) goto LAB_02aac848;
    UnityEngine_Canvas__set_sortingOrder_5ab1460(lVar8,uVar3,0);
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(char *)(param_5 + 0xdc) != '\0') {
    uVar9 = *(undefined8 *)(param_5 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar9,0,0);
    if ((uVar4 & 1) == 0) {
      if (*(long *)(param_5 + 0x40) != 0) {
        lVar8 = UnityEngine_Component__GetComponent_object__3103db0
                          (*(long *)(param_5 + 0x40),*(undefined8 *)PTR_DAT_0606f178);
        if (*(long *)(param_5 + 0x30) != 0) {
          lVar5 = UnityEngine_UI_Graphic__get_rectTransform_595b848(*(long *)(param_5 + 0x30),0);
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c(lVar7);
          }
          uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar8,0,0);
          if ((uVar4 & 1) != 0) {
            return 0;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar5,0,0);
          if ((uVar4 & 1) != 0) {
            return 0;
          }
          UnityEngine_Canvas__ForceUpdateCanvases_5ab19c4(0);
          if (*(int *)(*(long *)PTR_DAT_06077350 + 0xe0) == 0) {
            FUN_028c272c();
          }
          UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate_5ac0ec8(lVar8,0);
          if (lVar5 != 0) {
            fVar10 = (float)UnityEngine_RectTransform__get_rect_5872aac(lVar5,0);
            fVar12 = *(float *)(param_5 + 0xcc);
            fVar11 = *(float *)(param_5 + 0xd0) + *(float *)(param_5 + 0xd8);
            bVar2 = fVar11 < 0.0;
            if (1.0 < fVar11) {
              fVar11 = 1.0;
            }
            if (bVar2) {
              fVar11 = 0.0;
            }
            if (fVar12 < 0.0) {
              fVar12 = 0.0;
            }
            if (fVar11 <= 0.0) {
              fVar11 = 0.0;
            }
            fVar11 = ((param_4 + param_2) - param_2) * fVar11;
            param_2 = param_2 + fVar11;
            UnityEngine_Transform__TransformPoint_5875334
                      (fVar10 + ((param_3 + fVar10) - fVar10) * fVar12,param_2,0,lVar5,0);
            if (lVar8 != 0) {
              UnityEngine_Transform__set_position_5873ca8(lVar8,0);
              fVar12 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar8,0);
              fVar10 = param_2;
              if (cRam000000000646d460 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f2f8);
                cRam000000000646d460 = '\x01';
              }
              fVar13 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x10);
              fVar14 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0x14);
              UnityEngine_RectTransform__get_rect_5872aac(lVar8,0);
              UnityEngine_RectTransform__get_pivot_5872fb8(lVar8,0);
              param_1 = fVar11 * fVar10 + param_1;
              UnityEngine_RectTransform__set_anchoredPosition_5872e10
                        (fVar12 + fVar13 * param_1,param_2 + fVar14 * param_1,lVar8,0);
              if ((((param_6 & 1) != 0) &&
                  (plVar6 = (long *)UnityEngine_Transform__get_parent_5873b00(lVar8,0),
                  plVar6 != (long *)0x0)) && (*plVar6 == *(long *)PTR_DAT_0606f168)) {
                _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__ClampMessagePanelInsideParent_29ac84c
                          (plVar6,lVar8,plVar6);
              }
              return 1;
            }
          }
        }
      }
LAB_02aac848:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}


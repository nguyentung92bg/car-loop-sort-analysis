/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$SetPosition
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetPosition (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$SetPosition
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetPosition
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   container, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetPosition_2ad3ab8
               (long param_1,long *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float in_s3;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((bRam000000000646e7e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e7e2 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plVar6 = (long *)0x0;
  if (param_2 == (long *)0x0) {
LAB_02bd3bb8:
    bVar1 = true;
  }
  else {
    lVar7 = *param_2;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_02bd3b78;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072cb0,4);
LAB_02bd3b78:
    lVar7 = (*(code *)*puVar5)(param_2,puVar5[1]);
    if (lVar7 == 0) goto LAB_02bd3dc0;
    plVar6 = (long *)UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
    if (plVar6 == (long *)0x0) goto LAB_02bd3bb8;
    if (*plVar6 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar6);
    }
    bVar1 = false;
  }
  puVar2 = PTR_DAT_0606d8f8;
  lVar7 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  lVar8 = *(long *)puVar2;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
  if (lVar7 == 0) goto LAB_02bd3dc0;
  UnityEngine_GameObject__SetActive_5868b78(lVar7,uVar4 & 1,0);
  uVar9 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
  if ((uVar9 & 1) != 0) {
    lVar7 = *(long *)(param_1 + 0x40);
    uStack_80 = 0;
    uStack_78 = 0;
    UnityEngine_Animations_ConstraintSource__set_sourceTransform_58294b4(&uStack_80,plVar6,0);
    UnityEngine_Animations_ConstraintSource__set_weight_58294bc(0x3f800000,&uStack_80,0);
    if (lVar7 == 0) goto LAB_02bd3dc0;
    UnityEngine_Animations_PositionConstraint__SetSource_58298e4(lVar7,0,uStack_80,uStack_78,0);
    lVar7 = *(long *)(param_1 + 0x40);
    if (cRam000000000646d652 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d652 = '\x01';
    }
    puVar3 = PTR_DAT_0606f198;
    if (bVar1) goto LAB_02bd3dc0;
    fVar15 = *(float *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x2c);
    uVar14 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x24);
    UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
    if (lVar7 == 0) goto LAB_02bd3dc0;
    fVar13 = (float)uVar14 * in_s3;
    fVar12 = fVar15 * in_s3 * 0.5;
    fVar11 = (float)((ulong)uVar14 >> 0x20) * in_s3 * 0.5;
    UnityEngine_Animations_PositionConstraint__set_translationOffset_5829544
              (fVar13 * 0.5,fVar11,fVar12,lVar7,0);
    lVar7 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    fVar15 = (float)UnityEngine_Transform__get_position_5873c08(plVar6,0);
    if (cRam000000000646d652 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d652 = '\x01';
    }
    lVar8 = *(long *)(*(long *)puVar3 + 0xb8);
    fVar16 = *(float *)(lVar8 + 0x24);
    fVar17 = *(float *)(lVar8 + 0x28);
    fVar18 = *(float *)(lVar8 + 0x2c);
    UnityEngine_RectTransform__get_rect_5872aac(plVar6,0);
    if (lVar7 == 0) goto LAB_02bd3dc0;
    UnityEngine_Transform__set_position_5873ca8
              (fVar15 + fVar16 * fVar13 * 0.5,fVar11 + fVar17 * fVar13 * 0.5,
               fVar12 + fVar18 * fVar13 * 0.5,lVar7,0);
  }
  lVar7 = *(long *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
  if (lVar7 != 0) {
    UnityEngine_Animations_PositionConstraint__set_constraintActive_58295dc(lVar7,uVar4 & 1,0);
    return;
  }
LAB_02bd3dc0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$SetActiveScrollRect
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__SetActiveScrollRect (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$SetActiveScrollRect
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__SetActiveScrollRect
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, bool active, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__SetActiveScrollRect_2a4535c
               (long param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646e346 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa30);
    FUN_028c25b8(PTR_DAT_0607aa38);
    FUN_028c25b8(PTR_DAT_0607aa40);
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_06074188);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0607aa48);
    FUN_028c25b8(PTR_DAT_0607aa50);
    bRam000000000646e346 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar7 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x58),0), lVar7 == 0
     )) goto LAB_02b459d8;
  UnityEngine_GameObject__SetActive_5868b78(lVar7,param_2 & 1,0);
  if ((param_2 & 1) == 0) {
    return;
  }
  lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  if ((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) goto LAB_02b459d8;
  iVar1 = *(int *)(*(long *)(lVar7 + 0x38) + 0x28);
  lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  if ((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) goto LAB_02b459d8;
  iVar6 = *(int *)(*(long *)(lVar7 + 0x38) + 0x14);
  plVar15 = *(long **)(param_1 + 0x60);
  lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  if (((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) ||
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18), lVar7 == 0)) goto LAB_02b459d8;
  uVar16 = *(undefined8 *)(lVar7 + 0x28);
  lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  if ((((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) ||
      (lVar7 = *(long *)(*(long *)(lVar7 + 0x38) + 0x18), lVar7 == 0)) ||
     ((lVar7 = *(long *)(lVar7 + 0x28), lVar7 == 0 || (plVar15 == (long *)0x0)))) goto LAB_02b459d8;
  iVar3 = *(int *)(lVar7 + 0x18) + -1;
  iVar5 = iVar1;
  if (iVar3 <= iVar1) {
    iVar5 = iVar3;
  }
  (**(code **)(*plVar15 + 600))(0,plVar15,uVar16,iVar5,*(undefined8 *)(*plVar15 + 0x260));
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x60) + 0x50), lVar7 == 0)) goto LAB_02b459d8;
  func_0x05c86c40(&uStack_a0,lVar7 + 0x60,0x48);
  uVar16 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__get_ElementHeights_2900eec
                     (&uStack_a0,0);
  plVar15 = (long *)System_Linq_Enumerable__ToList_float__313bdb0
                              (uVar16,*(undefined8 *)PTR_DAT_0607aa30);
  puVar4 = PTR_DAT_0607aa40;
  if (plVar15 == (long *)0x0) goto LAB_02b459d8;
  lVar7 = *plVar15;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0607aa40) {
        puVar8 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02b4556c;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0607aa40,0);
LAB_02b4556c:
  fVar17 = (float)(*(code *)*puVar8)(plVar15,0,puVar8[1]);
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (plVar9 = *(long **)(*(long *)(param_1 + 0x60) + 0x50), plVar9 == (long *)0x0))
  goto LAB_02b459d8;
  fVar18 = (float)(**(code **)(*plVar9 + 0x1a8))(plVar9,*(undefined8 *)(*plVar9 + 0x1b0));
  lVar7 = *plVar15;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  fVar18 = fVar18 + 110.0 + _UNK_012b5b18;
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
        puVar8 = (undefined8 *)(lVar7 + (long)(*piVar14 + 1) * 0x10 + 0x138);
        goto LAB_02b45608;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar4,1);
LAB_02b45608:
  (*(code *)*puVar8)(fVar17 + fVar18,plVar15,0,puVar8[1]);
  lVar7 = *plVar15;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0607aa38) {
        puVar8 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02b45670;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0607aa38,0);
LAB_02b45670:
  iVar5 = (*(code *)*puVar8)(plVar15,puVar8[1]);
  lVar7 = *plVar15;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
        puVar8 = (undefined8 *)(lVar7 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02b456cc;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar4,0);
LAB_02b456cc:
  fVar17 = (float)(*(code *)*puVar8)(plVar15,iVar5 + -1,puVar8[1]);
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (plVar9 = *(long **)(*(long *)(param_1 + 0x60) + 0x50), plVar9 == (long *)0x0))
  goto LAB_02b459d8;
  fVar18 = (float)(**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0));
  lVar7 = *plVar15;
  uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar12 != 0) {
    piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
        puVar8 = (undefined8 *)(lVar7 + (long)(*piVar14 + 1) * 0x10 + 0x138);
        goto LAB_02b45764;
      }
      uVar12 = uVar12 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar12 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar4,1);
LAB_02b45764:
  (*(code *)*puVar8)(fVar17 + fVar18 + -100.0 + -13.0,plVar15,iVar5 + -1,puVar8[1]);
  if ((*(long *)(param_1 + 0x60) == 0) ||
     (lVar7 = *(long *)(*(long *)(param_1 + 0x60) + 0x50), lVar7 == 0)) goto LAB_02b459d8;
  func_0x05c86c40(&uStack_a0,lVar7 + 0x60,0x48);
  fVar17 = (float)uStack_80;
  lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                    ();
  if ((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) goto LAB_02b459d8;
  uVar2 = *(ushort *)(*(long *)(lVar7 + 0x38) + 0x38);
  if ((uVar2 < 0x100) || ((uVar2 & 0xff) == 0)) {
    uVar12 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount_2a45b5c
                       (lVar7,iVar1,iVar6 + 1);
  }
  else {
    lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                      ();
    puVar4 = PTR_DAT_0607a8e8;
    if ((lVar7 == 0) || (plVar9 = *(long **)(lVar7 + 0x38), plVar9 == (long *)0x0))
    goto LAB_02b459d8;
    lVar7 = *plVar9;
    uVar19 = iVar1 - 1U & ((int)(iVar1 - 1U) >> 0x1f ^ 0xffffffffU);
    uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0607a8e8) {
          puVar8 = (undefined8 *)(lVar7 + (long)(*piVar14 + 5) * 0x10 + 0x138);
          goto LAB_02b45844;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607a8e8,5);
LAB_02b45844:
    lVar7 = (*(code *)*puVar8)(plVar9,uVar19,puVar8[1]);
    if (lVar7 == 0) goto LAB_02b459d8;
    uVar12 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                       (lVar7,0);
    if ((uVar12 & 1) == 0) {
      lVar10 = *plVar9;
      lVar7 = *(long *)puVar4;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar14 + 5) * 0x10 + 0x138);
            goto LAB_02b458b4;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,lVar7,5);
LAB_02b458b4:
      lVar7 = (*(code *)*puVar8)(plVar9,uVar19,puVar8[1]);
      if (lVar7 == 0) goto LAB_02b459d8;
      uVar19 = _UNK_012b5c08;
      if (*(char *)(lVar7 + 0x28) != '\0') goto LAB_02b458d0;
    }
    else {
LAB_02b458d0:
      uVar19 = _UNK_012b5c58;
    }
    uVar12 = (ulong)uVar19;
    lVar7 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                      ();
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) goto LAB_02b459d8;
    lVar11 = *plVar9;
    lVar10 = *(long *)puVar4;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    uVar19 = *(int *)(*(long *)(lVar7 + 0x38) + 0x20) - 1;
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar10) {
          puVar8 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0xe) * 0x10 + 0x138);
          goto LAB_02b45944;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar9,lVar10,0xe);
LAB_02b45944:
    iVar6 = (*(code *)*puVar8)(plVar9,uVar19 & ((int)uVar19 >> 0x1f ^ 0xffffffffU),puVar8[1]);
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__Initialize_2a45d7c
              (fVar17 + 110.0 + -100.0,uVar12,*(long *)(param_1 + 0x68),plVar15,iVar1 + -1,iVar6);
    if ((*(long *)(param_1 + 0x68) != 0) &&
       (lVar7 = *(long *)(*(long *)(param_1 + 0x68) + 0x1b8), lVar7 != 0)) {
      UnityEngine_RectTransform__set_anchoredPosition_5872e10(0,0xc2dc0000,lVar7,0);
      return;
    }
  }
LAB_02b459d8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


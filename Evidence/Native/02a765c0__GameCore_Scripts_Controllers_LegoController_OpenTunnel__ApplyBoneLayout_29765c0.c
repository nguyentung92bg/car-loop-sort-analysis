/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyBoneLayout
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBoneLayout (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, bool animate, float duration, int32_t ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a78d6c) */
/* WARNING: Removing unreachable block (ram,0x02a78d70) */
/* WARNING: Removing unreachable block (ram,0x02a78d90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyBoneLayout
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBoneLayout
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, bool
   animate, float duration, int32_t ease, const MethodInfo* method); */

long * _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBoneLayout_29765c0
                 (undefined8 param_1,long *param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
  puVar3 = PTR_DAT_06076028;
  if ((bRam000000000646dc2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06076030);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076038);
    FUN_028c25b8(PTR_DAT_06076028);
    bRam000000000646dc2d = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar5 + 0x10) = (long)param_2;
  thunk_FUN_028d9024((long *)(lVar5 + 0x10),param_2);
  *(undefined4 *)(lVar5 + 0x18) = param_3;
  uVar6 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CacheDefaultBoneLocalPositions_29784f4
                    (param_2);
  uVar2 = _UNK_012b5e5c;
  fVar30 = *(float *)(param_2 + 0x34) *
           (float)(*(int *)(lVar5 + 0x18) - *(int *)((long)param_2 + 0x1a4));
  fVar31 = *(float *)((long)param_2 + 0x1dc) * fVar30;
  fVar23 = fVar30 * *(float *)((long)param_2 + 0x1e4);
  uVar1 = param_4 & 1;
  fVar29 = fVar23 + *(float *)((long)param_2 + 0x1cc);
  fVar23 = fVar23 + *(float *)(param_2 + 0x3b);
  fVar26 = fVar31 + *(float *)((long)param_2 + 0x1c4);
  fVar31 = fVar31 + *(float *)(param_2 + 0x3a);
  fVar28 = *(float *)(param_2 + 0x3c) * fVar30 + *(float *)(param_2 + 0x39);
  fVar30 = *(float *)(param_2 + 0x3c) * fVar30 + *(float *)((long)param_2 + 0x1d4);
  uVar6 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
                    (*(undefined4 *)((long)param_2 + 0x1ac),(int)param_2[0x36],
                     *(undefined4 *)((long)param_2 + 0x1b4),_UNK_012b5e5c,uVar6,param_2[0x30],uVar1,
                     0,0,6);
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
            ((int)param_2[0x37],*(undefined4 *)((long)param_2 + 0x1bc),(int)param_2[0x38],uVar2,
             uVar6,param_2[0x31],uVar1,0,0,6);
  uVar6 = (**(code **)(*param_2 + 0x438))
                    (param_1,param_2,*(undefined4 *)(lVar5 + 0x18),uVar1,param_5,
                     *(undefined8 *)(*param_2 + 0x440));
  if ((param_4 & 1) != 0) {
    iVar14 = *(int *)(lVar5 + 0x18);
    iVar16 = iVar14;
    if (iVar14 < 2) {
      iVar16 = 1;
    }
    if ((int)param_2[0x2f] < iVar16) {
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingGroundCellsForLineCount_29772a0
                (param_2);
      iVar14 = *(int *)(lVar5 + 0x18);
    }
    if (iVar14 < 2) {
      iVar14 = 1;
    }
    if (*(int *)((long)param_2 + 0x17c) < iVar14) {
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingArrowsForLineCount_2977c7c
                (param_2);
    }
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__RefreshGroundCellVisibilityByBones_2977654
              (param_2);
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__RefreshArrowVisibilityByBones_2977de4
              (param_2);
    *(undefined4 *)(lVar5 + 0x1c) = 2;
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(lVar7,lVar5,*(undefined8 *)PTR_DAT_06076038,0);
    puVar3 = PTR_DAT_06070080;
    lVar5 = param_2[0x32];
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
    puVar4 = PTR_DAT_06076030;
    uVar8 = DG_Tweening_TweenCallback___ctor_2d48a44
                      (uVar6,param_2,*(undefined8 *)PTR_DAT_06076030,0);
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
              (fVar26,fVar28,fVar29,param_1,uVar8,lVar5,1,lVar7,uVar6,param_5);
    lVar17 = param_2[0x33];
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_TweenCallback___ctor_2d48a44(lVar5,param_2,*(undefined8 *)puVar4,0);
    puVar3 = PTR_DAT_06076098;
    if ((bRam000000000646dc2e & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070080);
      FUN_028c25b8(PTR_DAT_060708c0);
      FUN_028c25b8(PTR_DAT_06070090);
      FUN_028c25b8(PTR_DAT_06071670);
      FUN_028c25b8(PTR_DAT_060760a0);
      FUN_028c25b8(PTR_DAT_06076098);
      bRam000000000646dc2e = 1;
    }
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Object___ctor_4ef61b4(lVar11,0);
    if (lVar11 != 0) {
      plVar18 = (long *)(lVar11 + 0x10);
      *plVar18 = lVar7;
      thunk_FUN_028d9024(plVar18,lVar7);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(lVar17,0,0);
      uVar6 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                        (fVar31,fVar30,fVar23,param_1,lVar17,0,0);
      plVar12 = (long *)DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                  (uVar6,param_5,*(undefined8 *)PTR_DAT_06071670);
      plVar13 = plVar12;
      if (lVar5 != 0) {
        plVar13 = (long *)DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                                    (plVar12,lVar5,*(undefined8 *)PTR_DAT_06070090);
      }
      if (*plVar18 != 0) {
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
        DG_Tweening_TweenCallback___ctor_2d48a44(lVar5,lVar11,*(undefined8 *)PTR_DAT_060760a0,0);
        uVar6 = *(undefined8 *)PTR_DAT_060708c0;
        if ((plVar12 != (long *)0x0) && ((char)plVar12[0x1d] != '\0')) {
          plVar12[0x10] = lVar5;
          thunk_FUN_028d9024(plVar12 + 0x10,lVar5,uVar6);
        }
        return plVar12;
      }
      return plVar13;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
                    (fVar26,fVar28,fVar29,uVar2,uVar6,param_2[0x32],0,0,0,6);
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
            (fVar31,fVar30,fVar23,uVar2,uVar6,param_2[0x33],0,0,0,6);
  iVar16 = *(int *)(lVar5 + 0x18);
  if (iVar16 < 2) {
    iVar16 = 1;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingGroundCellsForLineCount_29772a0
            (param_2,iVar16);
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__RefreshGroundCellVisibilityByBones_2977654
            (param_2);
  iVar16 = *(int *)(lVar5 + 0x18);
  if (iVar16 < 2) {
    iVar16 = 1;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CreateMissingArrowsForLineCount_2977c7c
            (param_2,iVar16);
  plVar13 = param_2;
  if ((bRam000000000646dc27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_06070ab8);
    plVar13 = (long *)FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc27 = 1;
  }
  puVar3 = PTR_DAT_06070ab8;
  if (param_2[0x2d] != 0) {
    if (*(int *)(param_2[0x2d] + 0x18) == 0) {
      return plVar13;
    }
    fVar28 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                              (param_2);
    fVar31 = fVar30;
    fVar26 = fVar23;
    fVar29 = (float)_GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                              (param_2);
    fVar29 = fVar29 - fVar28;
    fVar31 = fVar31 - fVar30;
    fVar26 = fVar26 - fVar23;
    fVar24 = fVar26 * fVar26 + fVar29 * fVar29 + fVar31 * fVar31;
    if (fVar24 <= **(float **)(*(long *)puVar3 + 0xb8)) {
      if ((bRam000000000646dc28 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06070e00);
        FUN_028c25b8(PTR_DAT_06070e08);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646dc28 = 1;
      }
      puVar4 = PTR_DAT_06070e08;
      puVar3 = PTR_DAT_0606d8f8;
      plVar13 = (long *)param_2[0x2d];
      if (plVar13 != (long *)0x0) {
        iVar16 = 0;
        do {
          if ((int)plVar13[3] <= iVar16) {
            return plVar13;
          }
          uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                            (plVar13,iVar16,*(undefined8 *)puVar4);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar3);
          }
          uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
          if ((uVar10 & 1) != 0) {
            if ((param_2[0x2d] == 0) ||
               (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (param_2[0x2d],iVar16,*(undefined8 *)puVar4), lVar5 == 0)) break;
            UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
          }
          plVar13 = (long *)param_2[0x2d];
          iVar16 = iVar16 + 1;
        } while (plVar13 != (long *)0x0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (cRam000000000646d45c == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d45c = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    fVar24 = SQRT(fVar24);
    if (fVar24 <= _UNK_012b5c78) {
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      pfVar15 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar25 = *pfVar15;
      fVar27 = pfVar15[1];
      fVar24 = pfVar15[2];
    }
    else {
      fVar25 = fVar29 / fVar24;
      fVar27 = fVar31 / fVar24;
      fVar24 = fVar26 / fVar24;
    }
    puVar4 = PTR_DAT_06070e08;
    puVar3 = PTR_DAT_0606d8f8;
    plVar13 = (long *)param_2[0x2d];
    if (plVar13 != (long *)0x0) {
      uVar10 = (ulong)(uint)(fVar31 * fVar27);
      uVar22 = (ulong)(uint)(fVar26 * fVar24);
      iVar16 = 0;
      do {
        if ((int)plVar13[3] <= iVar16) {
          return plVar13;
        }
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (plVar13,iVar16,*(undefined8 *)puVar4);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        uVar9 = UnityEngine_Object__op_Equality_58695f4(lVar5,0,0);
        fVar21 = (float)uVar22;
        fVar20 = (float)uVar10;
        if ((uVar9 & 1) == 0) {
          if ((lVar5 == 0) ||
             (lVar7 = UnityEngine_GameObject__get_transform_5868abc(lVar5,0), lVar7 == 0)) break;
          fVar19 = (float)UnityEngine_Transform__get_position_5873c08(lVar7,0);
          uVar22 = (ulong)(uint)(fVar21 - fVar23);
          fVar21 = fVar24 * (fVar21 - fVar23);
          uVar10 = (ulong)(uint)fVar21;
          UnityEngine_GameObject__SetActive_5868b78
                    (lVar5,*(float *)((long)param_2 + 0x14c) +
                           fVar21 + fVar25 * (fVar19 - fVar28) + fVar27 * (fVar20 - fVar30) <=
                           fVar26 * fVar24 + fVar29 * fVar25 + fVar31 * fVar27,0);
        }
        plVar13 = (long *)param_2[0x2d];
        iVar16 = iVar16 + 1;
      } while (plVar13 != (long *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveUnitIntoCell
DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Items_Holder_Holder__MoveUnitIntoCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, float duration, int32_t ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MoveUnitIntoCell
   DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Items_Holder_Holder__MoveUnitIntoCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, float duration, int32_t ease, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__MoveUnitIntoCell_2b69d04
          (float param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long *plVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_0607fdf8;
  if ((bRam000000000646ecd8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_06079ba0);
    FUN_028c25b8(PTR_DAT_06079ba8);
    FUN_028c25b8(PTR_DAT_06073678);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_0607fe00);
    FUN_028c25b8(PTR_DAT_0607fe08);
    FUN_028c25b8(PTR_DAT_0607fe10);
    FUN_028c25b8(PTR_DAT_0607fdf8);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ecd8 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
    plVar15 = (long *)(lVar7 + 0x10);
    *plVar15 = param_3;
    thunk_FUN_028d9024(plVar15,param_3);
    *(long *)(lVar7 + 0x20) = param_2;
    thunk_FUN_028d9024((long *)(lVar7 + 0x20),param_2);
    lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(param_2);
    if (lVar8 != 0) {
      lVar17 = *plVar15;
      uStack_58 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_58,*(undefined4 *)(lVar8 + 0x10),*(undefined8 *)PTR_DAT_0606d978);
      _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells_2b6a39c
                (param_2,lVar17,uStack_58,0);
      fVar19 = (float)_Project_Scripts_Gameplay_Items_Holder_Holder__GetHolderEnterDurationMultiplier_2b6a5e4
                                (param_2,*plVar15);
      puVar3 = PTR_DAT_0606ff70;
      plVar18 = (long *)*plVar15;
      if (plVar18 != (long *)0x0) {
        lVar17 = *plVar18;
        uVar13 = (ulong)*(ushort *)(lVar17 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06072248) {
              puVar9 = (undefined8 *)(lVar17 + (long)(*piVar14 + 0x14) * 0x10 + 0x138);
              goto LAB_02c69ef8;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar18,*(long *)PTR_DAT_06072248,0x14);
LAB_02c69ef8:
        (*(code *)*puVar9)(plVar18,puVar9[1]);
        iVar1 = *(int *)(param_2 + 0x20);
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = *(int *)(lVar8 + 0x10) / iVar1;
        }
        lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6a758
                          (param_2,(*(int *)(param_2 + 0x24) * iVar1 - iVar1) +
                                   (*(int *)(lVar8 + 0x10) - iVar2 * iVar1));
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        uVar10 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        puVar9 = (undefined8 *)(lVar7 + 0x18);
        *puVar9 = uVar10;
        thunk_FUN_028d9024(puVar9,uVar10);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar3 = PTR_DAT_0606f198;
        lVar17 = *(long *)PTR_DAT_0606f198;
        uVar21 = *(undefined4 *)(*(undefined8 **)(lVar17 + 0xb8) + 1);
        *(undefined8 *)(lVar7 + 0x28) = **(undefined8 **)(lVar17 + 0xb8);
        *(undefined4 *)(lVar7 + 0x30) = uVar21;
        puVar6 = PTR_DAT_0607fe08;
        puVar5 = PTR_DAT_06079ba0;
        puVar4 = PTR_DAT_06070080;
        if (lVar8 != 0) {
          uVar10 = *(undefined8 *)(lVar8 + 0x28);
          fVar22 = *(float *)(lVar8 + 0x30);
          if (cRam000000000646d329 == '\0') {
            FUN_028c25b8(puVar3);
            lVar17 = *(long *)puVar3;
            cRam000000000646d329 = '\x01';
          }
          uVar16 = *(undefined8 *)(lVar7 + 0x18);
          uVar23 = *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 0x48);
          fVar24 = *(float *)(*(long *)(lVar17 + 0xb8) + 0x50);
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,lVar7,*(undefined8 *)puVar6,0);
          DG_Tweening_TweenSettingsExtensions__OnStart_object__324e7e4
                    (uVar16,uVar11,*(undefined8 *)puVar5);
          puVar6 = PTR_DAT_0607fe10;
          puVar5 = PTR_DAT_06079ba8;
          puVar3 = PTR_DAT_06071670;
          if (*(long *)(lVar7 + 0x10) != 0) {
            fVar24 = fVar24 * _UNK_012b5b1c;
            fVar20 = (float)((ulong)uVar10 >> 0x20) + (float)((ulong)uVar23 >> 0x20) * 1.4;
            uVar11 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar7 + 0x10),0);
            uVar10 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                               (CONCAT44(fVar20,(float)uVar10 + (float)uVar23 * 1.4),fVar20,
                                fVar22 + fVar24,fVar19 * param_1,uVar11,0,0);
            uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                               (uVar10,1,*(undefined8 *)puVar3);
            uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,lVar7,*(undefined8 *)puVar6,0);
            DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                      (uVar10,uVar11,*(undefined8 *)puVar5);
            DG_Tweening_TweenSettingsExtensions__Append_2d5a598
                      (*(undefined8 *)(lVar7 + 0x18),uVar10,0);
            if (*(long *)(lVar7 + 0x10) != 0) {
              uVar11 = *(undefined8 *)(lVar7 + 0x18);
              uVar10 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar7 + 0x10),0);
              puVar5 = PTR_DAT_0607fe18;
              if (*plVar15 != 0) {
                _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                          (*(undefined8 *)(*plVar15 + 0x58),0);
                uVar10 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0(uVar10,0,0);
                uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                   (uVar10,param_4,*(undefined8 *)puVar3);
                lVar7 = *(long *)puVar5;
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c(lVar7);
                  lVar7 = *(long *)puVar5;
                }
                puVar3 = PTR_DAT_06076078;
                lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
                if (lVar8 == 0) {
                  if (*(int *)(lVar7 + 0xe0) == 0) {
                    FUN_028c272c(lVar7);
                    lVar7 = *(long *)puVar5;
                  }
                  uVar16 = **(undefined8 **)(lVar7 + 0xb8);
                  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                  DG_Tweening_TweenCallback___ctor_2d48a44
                            (lVar8,uVar16,*(undefined8 *)PTR_DAT_0607fe00,0);
                  plVar18 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
                  *plVar18 = lVar8;
                  thunk_FUN_028d9024(plVar18,lVar8);
                }
                uVar10 = DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                                   (uVar10,lVar8,*(undefined8 *)puVar3);
                DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar11,uVar10,0);
                puVar3 = PTR_DAT_06073678;
                if (*plVar15 != 0) {
                  uVar11 = *puVar9;
                  uVar10 = UnityEngine_Component__get_transform_58657bc(*plVar15,0);
                  if (cRam000000000646d550 == '\0') {
                    FUN_028c25b8(PTR_DAT_06070c30);
                    cRam000000000646d550 = '\x01';
                  }
                  puVar12 = *(undefined4 **)(*(long *)PTR_DAT_06070c30 + 0xb8);
                  uVar10 = DG_Tweening_ShortcutExtensions__DOLocalRotateQuaternion_2d57dc4
                                     (*puVar12,puVar12[1],puVar12[2],puVar12[3],_UNK_012b5e3c,uVar10
                                      ,0);
                  uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                     (uVar10,1,*(undefined8 *)puVar3);
                  DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar11,uVar10,0);
                  return *puVar9;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


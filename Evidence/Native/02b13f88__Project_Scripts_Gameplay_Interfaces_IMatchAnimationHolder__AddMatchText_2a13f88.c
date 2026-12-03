/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$AddMatchText
void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__AddMatchText (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$AddMatchText
   void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__AddMatchText
   (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__AddMatchText_2a13f88
               (undefined1 param_1 [16],float param_2,float param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined4 *puVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  float fVar17;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar2 = PTR_DAT_06079b48;
  puVar1 = PTR_DAT_06079b40;
  puVar3 = PTR_DAT_06071438;
  if ((bRam000000000646e1c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06079b40);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_06079b50);
    FUN_028c25b8(PTR_DAT_06079b48);
    bRam000000000646e1c7 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  lVar11 = *param_4;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  lVar15 = **(long **)(*(long *)puVar3 + 0xb8);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
        goto LAB_02b140d8;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,4);
LAB_02b140d8:
  lVar11 = (*(code *)*puVar7)(param_4,puVar7[1]);
  puVar3 = PTR_DAT_06070a98;
  if (lVar11 != 0) {
    fVar17 = (float)UnityEngine_Transform__get_position_5873c08(lVar11,0);
    if (cRam000000000646d328 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d328 = '\x01';
    }
    puVar1 = PTR_DAT_0606f198;
    lVar11 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_80 = 0;
    uStack_78 = 0;
    System_Nullable_Vector3____ctor_37dc328
              (fVar17 + *(float *)(lVar11 + 0x18) * 5.0,param_2 + *(float *)(lVar11 + 0x1c) * 5.0,
               param_3 + *(float *)(lVar11 + 0x20) * 5.0,&uStack_80,*(undefined8 *)puVar3);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar12 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
    uStack_90 = 0;
    uStack_88 = 0;
    System_Nullable_Vector3____ctor_37dc328
              (*puVar12,puVar12[1],puVar12[2],&uStack_90,*(undefined8 *)puVar3);
    if ((lVar15 != 0) &&
       (uVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                          (lVar15,3,0,uStack_80,uStack_78,uStack_90,uStack_88,0), lVar6 != 0)) {
      puVar7 = (undefined8 *)(lVar6 + 0x10);
      *puVar7 = uVar8;
      thunk_FUN_028d9024(puVar7,uVar8);
      puVar3 = PTR_DAT_06072cb0;
      plVar16 = (long *)*puVar7;
      if (plVar16 != (long *)0x0) {
        lVar11 = *plVar16;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06072cb0) {
              puVar9 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
              goto LAB_02b14240;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar16,*(long *)PTR_DAT_06072cb0,4);
LAB_02b14240:
        lVar11 = (*(code *)*puVar9)(plVar16,puVar9[1]);
        puVar2 = PTR_DAT_06070f10;
        if (lVar11 != 0) {
          lVar11 = UnityEngine_GameObject__get_transform_5868abc(lVar11,0);
          if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
               (lVar15 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                                   (**(long **)(*(long *)puVar2 + 0xb8),0), lVar15 != 0)) &&
              (lVar15 = UnityEngine_Component__get_transform_58657bc(lVar15,0), lVar15 != 0)) &&
             (UnityEngine_Transform__get_eulerAngles_5873dc8(lVar15,0), puVar2 = PTR_DAT_0606ff70,
             lVar11 != 0)) {
            UnityEngine_Transform__set_eulerAngles_5873e50(lVar11,0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
            puVar2 = PTR_DAT_06071a20;
            plVar16 = (long *)*puVar7;
            if (plVar16 != (long *)0x0) {
              lVar11 = *plVar16;
              uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar13 != 0) {
                piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                    puVar9 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                    goto LAB_02b1432c;
                  }
                  uVar13 = uVar13 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar13 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(plVar16,*(long *)puVar3,4);
LAB_02b1432c:
              uVar10 = (*(code *)*puVar9)(plVar16,puVar9[1]);
              uVar8 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                                (uVar8,uVar10,*(undefined8 *)puVar2);
              DG_Tweening_TweenSettingsExtensions__PrependInterval_2d5f908(_UNK_012b5b78,uVar8,0);
              plVar16 = (long *)*puVar7;
              if (plVar16 != (long *)0x0) {
                lVar11 = *plVar16;
                uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar13 != 0) {
                  piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                      puVar9 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                      goto LAB_02b143b4;
                    }
                    uVar13 = uVar13 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar13 != 0);
                }
                puVar9 = (undefined8 *)FUN_028afe54(plVar16,*(long *)puVar3,4);
LAB_02b143b4:
                lVar11 = (*(code *)*puVar9)(plVar16,puVar9[1]);
                puVar2 = PTR_DAT_06071670;
                if (lVar11 != 0) {
                  uVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar11,0);
                  if (cRam000000000646d551 == '\0') {
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d551 = '\x01';
                  }
                  lVar11 = *(long *)(*(long *)puVar1 + 0xb8);
                  uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                     (*(float *)(lVar11 + 0xc) * _UNK_012b5c00,
                                      *(float *)(lVar11 + 0x10) * _UNK_012b5c00,
                                      *(float *)(lVar11 + 0x14) * _UNK_012b5c00,_UNK_012b59e4,uVar10
                                      ,0);
                  uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                     (uVar10,0x1b,*(undefined8 *)puVar2);
                  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar10,0);
                  plVar16 = (long *)*puVar7;
                  if (plVar16 != (long *)0x0) {
                    lVar11 = *plVar16;
                    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    if (uVar13 != 0) {
                      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                          puVar9 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                          goto LAB_02b144a4;
                        }
                        uVar13 = uVar13 - 1;
                        piVar14 = piVar14 + 4;
                      } while (uVar13 != 0);
                    }
                    puVar9 = (undefined8 *)FUN_028afe54(plVar16,*(long *)puVar3,4);
LAB_02b144a4:
                    lVar11 = (*(code *)*puVar9)(plVar16,puVar9[1]);
                    if (lVar11 != 0) {
                      uVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar11,0);
                      if (cRam000000000646d551 == '\0') {
                        FUN_028c25b8(PTR_DAT_0606f198);
                        cRam000000000646d551 = '\x01';
                      }
                      lVar11 = *(long *)(*(long *)puVar1 + 0xb8);
                      uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                         (*(undefined4 *)(lVar11 + 0xc),
                                          *(undefined4 *)(lVar11 + 0x10),
                                          *(undefined4 *)(lVar11 + 0x14),_UNK_012b5bac,uVar10,0);
                      uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                         (uVar10,6,*(undefined8 *)puVar2);
                      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar10,0);
                      DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
                                (_UNK_012b5e14,uVar8,0);
                      plVar16 = (long *)*puVar7;
                      if (plVar16 != (long *)0x0) {
                        lVar11 = *plVar16;
                        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
                        if (uVar13 != 0) {
                          piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
                              goto LAB_02b14588;
                            }
                            uVar13 = uVar13 - 1;
                            piVar14 = piVar14 + 4;
                          } while (uVar13 != 0);
                        }
                        puVar7 = (undefined8 *)FUN_028afe54(plVar16,*(long *)puVar3,4);
LAB_02b14588:
                        lVar11 = (*(code *)*puVar7)(plVar16,puVar7[1]);
                        puVar5 = PTR_DAT_06079b50;
                        puVar4 = PTR_DAT_06071ac8;
                        puVar3 = PTR_DAT_06070080;
                        if (lVar11 != 0) {
                          uVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar11,0);
                          if (cRam000000000646d326 == '\0') {
                            FUN_028c25b8(PTR_DAT_0606f198);
                            cRam000000000646d326 = '\x01';
                          }
                          puVar12 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
                          uVar10 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                                             (*puVar12,puVar12[1],puVar12[2],_UNK_012b5e5c,uVar10,0)
                          ;
                          uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                                             (uVar10,0x1a,*(undefined8 *)puVar2);
                          DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar10,0);
                          uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                          DG_Tweening_TweenCallback___ctor_2d48a44
                                    (uVar10,lVar6,*(undefined8 *)puVar5,0);
                          DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                                    (uVar8,uVar10,*(undefined8 *)puVar4);
                          return;
                        }
                      }
                    }
                  }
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


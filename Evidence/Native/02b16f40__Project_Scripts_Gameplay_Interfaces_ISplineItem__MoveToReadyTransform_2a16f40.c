/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$MoveToReadyTransform
void _Project_Scripts_Gameplay_Interfaces_ISplineItem__MoveToReadyTransform (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, UnityEngine_Vector3_o targetPosition, float duration, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$MoveToReadyTransform
   void _Project_Scripts_Gameplay_Interfaces_ISplineItem__MoveToReadyTransform
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, UnityEngine_Vector3_o
   targetPosition, float duration, float delay, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Interfaces_ISplineItem__MoveToReadyTransform_2a16f40
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long *param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  
  puVar4 = PTR_DAT_06079b78;
  if ((bRam000000000646e1da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06079b80);
    FUN_028c25b8(PTR_DAT_06079b88);
    FUN_028c25b8(PTR_DAT_06079b90);
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06073668);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    bRam000000000646e1da = 1;
  }
  puVar1 = PTR_DAT_0606ff70;
  lVar10 = *param_6;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 8) * 0x10 + 0x138);
        goto LAB_02b17064;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,8);
LAB_02b17064:
  (*(code *)*puVar7)(param_6,puVar7[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  lVar10 = *param_6;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
        puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_02b170d8;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,0);
LAB_02b170d8:
  lVar10 = (*(code *)*puVar7)(param_6,puVar7[1]);
  puVar1 = PTR_DAT_06071a20;
  if (lVar10 != 0) {
    uVar9 = UnityEngine_Component__get_gameObject_58657f8(lVar10,0);
    uVar8 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                      (uVar8,uVar9,*(undefined8 *)puVar1);
    lVar10 = *param_6;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_02b1715c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,2);
LAB_02b1715c:
    (*(code *)*puVar7)(param_6,uVar8,puVar7[1]);
    if (0.0 < (float)param_5) {
      lVar10 = *param_6;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_02b171c4;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,1);
LAB_02b171c4:
      uVar8 = (*(code *)*puVar7)(param_6,puVar7[1]);
      DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(param_5,uVar8,0);
    }
    puVar2 = PTR_DAT_06079b80;
    puVar1 = PTR_DAT_06070080;
    lVar10 = *param_6;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_02b1723c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,1);
LAB_02b1723c:
    uVar8 = (*(code *)*puVar7)(param_6,puVar7[1]);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar9,param_6,*(undefined8 *)puVar2,0);
    DG_Tweening_TweenSettingsExtensions__AppendCallback_2d5f944(uVar8,uVar9,0);
    lVar10 = *param_6;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_02b172cc;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,1);
LAB_02b172cc:
    uVar8 = (*(code *)*puVar7)(param_6,puVar7[1]);
    lVar10 = *param_6;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b17328;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,0);
LAB_02b17328:
    lVar10 = (*(code *)*puVar7)(param_6,puVar7[1]);
    puVar5 = PTR_DAT_06079b88;
    puVar3 = PTR_DAT_06071ac8;
    puVar2 = PTR_DAT_06071670;
    if (lVar10 != 0) {
      uVar9 = UnityEngine_Component__get_transform_58657bc(lVar10,0);
      uVar9 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                        (param_1,param_2,param_3,param_4,uVar9,0,0);
      uVar9 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar9,6,*(undefined8 *)puVar2);
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar8,uVar9,0);
      lVar10 = *param_6;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_02b173e0;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,1);
LAB_02b173e0:
      puVar6 = PTR_DAT_06079b90;
      puVar2 = PTR_DAT_06073668;
      uVar8 = (*(code *)*puVar7)(param_6,puVar7[1]);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar9,param_6,*(undefined8 *)puVar5,0);
      DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                (uVar8,uVar9,*(undefined8 *)puVar3);
      lVar10 = *param_6;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
                    /* try { // try from 02b17450 to 02c1751f has its CatchHandler @ 02b17450
                       catch() { ... } // from try @ 02b17450 with catch @ 02b17450
                       catch() { ... } // from try @ 02b177b8 with catch @ 02b17450
                       catch() { ... } // from try @ 02b178c4 with catch @ 02b17450
                       catch() { ... } // from try @ 02b17930 with catch @ 02b17450
                       catch() { ... } // from try @ 02b17a20 with catch @ 02b17450 */
          if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_02b17480;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(param_6,*(long *)puVar4,1);
LAB_02b17480:
      lVar10 = (*(code *)*puVar7)(param_6,puVar7[1]);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar8,param_6,*(undefined8 *)puVar6,0);
      uVar9 = *(undefined8 *)puVar2;
      if ((lVar10 != 0) && (*(char *)(lVar10 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar10 + 0x88) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x88),uVar8,uVar9);
      }
      return lVar10;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


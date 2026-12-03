/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$StartBounceAnimation
void _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StartBounceAnimation (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$StartBounceAnimation
   void _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StartBounceAnimation
   (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo*
   method); */

ulong _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StartBounceAnimation_2a120dc
                (undefined1 param_1 [16],float param_2,float param_3,long *param_4)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  puVar3 = PTR_DAT_06079b18;
  if ((bRam000000000646e1bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06079b18);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_060716b0);
    bRam000000000646e1bb = 1;
  }
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 9) * 0x10 + 0x138);
        goto LAB_02b121a8;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,9);
LAB_02b121a8:
  uVar9 = (*(code *)*puVar4)(param_4,puVar4[1]);
  if ((uVar9 & 1) != 0) {
    return uVar9;
  }
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xb) * 0x10 + 0x138);
        goto LAB_02b1222c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,0xb);
LAB_02b1222c:
  (*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
        goto LAB_02b12288;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,4);
LAB_02b12288:
  (*(code *)*puVar4)(param_4,1,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
        goto LAB_02b122e8;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,5);
LAB_02b122e8:
  fVar11 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  fVar22 = param_2;
  fVar17 = param_3;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
        goto LAB_02b1234c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,5);
LAB_02b1234c:
  fVar12 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  fVar18 = fVar22;
  fVar26 = fVar17;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
        goto LAB_02b123b0;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,7);
LAB_02b123b0:
  fVar13 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  fVar23 = fVar26;
  fVar19 = fVar18;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
        goto LAB_02b12414;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,5);
LAB_02b12414:
  fVar14 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  fVar24 = fVar23;
  fVar20 = fVar19;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
        goto LAB_02b12484;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,5);
LAB_02b12484:
  fVar15 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  fVar25 = fVar24;
  fVar21 = fVar20;
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 8) * 0x10 + 0x138);
        goto LAB_02b124f0;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,8);
LAB_02b124f0:
  fVar16 = (float)(*(code *)*puVar4)(param_4,puVar4[1]);
  lVar8 = *param_4;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02b12554;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,0);
LAB_02b12554:
  lVar8 = (*(code *)*puVar4)(param_4,puVar4[1]);
  fVar1 = _UNK_012b5ecc;
  if (lVar8 != 0) {
                    /* try { // try from 02b12588 to 02c125e3 has its CatchHandler @ 02b12588
                       catch() { ... } // from try @ 02b12588 with catch @ 02b12588
                       catch() { ... } // from try @ 02b127c8 with catch @ 02b12588
                       catch() { ... } // from try @ 02b128b8 with catch @ 02b12588
                       catch() { ... } // from try @ 02b12914 with catch @ 02b12588
                       catch() { ... } // from try @ 02b129f8 with catch @ 02b12588 */
    fVar26 = (fVar17 * fVar26 - param_3) * _UNK_012b5ecc;
    fVar17 = (fVar12 * fVar13 - fVar11) * _UNK_012b5ecc;
    fVar22 = (fVar22 * fVar18 - param_2) * _UNK_012b5ecc;
    UnityEngine_Transform__set_localScale_5874388(lVar8,0);
                    /* try { // try from 02b125e4 to 02c125eb has its CatchHandler @ 02b128e0 */
    if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02b125f0 to 02c125fb has its CatchHandler @ 02b128d0 */
    uVar5 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02b1261c to 02c12623 has its CatchHandler @ 02b128c0 */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 02b12628 to 02c1263f has its CatchHandler @ 02b128c8 */
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02b1265c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02b12644 to 02c1264f has its CatchHandler @ 02b128c4 */
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,2);
LAB_02b1265c:
                    /* try { // try from 02b12664 to 02c1272f has its CatchHandler @ 02b128e4 */
    (*(code *)*puVar4)(param_4,uVar5,puVar4[1]);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02b126c8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,1);
LAB_02b126c8:
    uVar5 = (*(code *)*puVar4)(param_4,puVar4[1]);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b12730;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,0);
LAB_02b12730:
    uVar6 = (*(code *)*puVar4)(param_4,puVar4[1]);
                    /* try { // try from 02b12740 to 02c127c7 has its CatchHandler @ 02b128dc */
    uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                      (fVar14 + (fVar15 * fVar16 - fVar14) * fVar1,
                       fVar19 + (fVar20 * fVar21 - fVar19) * fVar1,
                       fVar23 + (fVar24 * fVar25 - fVar23) * fVar1,0x3e800000,uVar6,0);
    puVar2 = PTR_DAT_06071670;
    uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar6,4,*(undefined8 *)PTR_DAT_06071670);
    DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar5,uVar6,0);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02b127c8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,1);
LAB_02b127c8:
                    /* try { // try from 02b127c8 to 02c1286f has its CatchHandler @ 02b12588 */
    uVar5 = (*(code *)*puVar4)(param_4,puVar4[1]);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b12824;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,0);
LAB_02b12824:
    uVar6 = (*(code *)*puVar4)(param_4,puVar4[1]);
    uVar6 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                      (fVar11 + fVar17,param_2 + fVar22,param_3 + fVar26,0x3e800000,uVar6,0);
    uVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar6,4,*(undefined8 *)puVar2);
    DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar5,uVar6,0);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
                    /* try { // try from 02b12870 to 02c12877 has its CatchHandler @ 02b128bc */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
                    /* try { // try from 02b128a8 to 02c128ab has its CatchHandler @ 02b128d8 */
                    /* try { // try from 02b128ac to 02c128af has its CatchHandler @ 02b128d4 */
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02b128b0;
        }
        uVar9 = uVar9 - 1;
                    /* try { // try from 02b12888 to 02c12893 has its CatchHandler @ 02b128b8 */
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,1);
LAB_02b128b0:
                    /* try { // try from 02b128b0 to 02c128b3 has its CatchHandler @ 02b128e0 */
                    /* try { // try from 02b128b4 to 02c128b7 has its CatchHandler @ 02b128cc */
                    /* catch() { ... } // from try @ 02b12888 with catch @ 02b128b8
                       try { // try from 02b128b8 to 02c128fb has its CatchHandler @ 02b12588 */
    uVar5 = (*(code *)*puVar4)(param_4,puVar4[1]);
                    /* catch() { ... } // from try @ 02b12870 with catch @ 02b128bc */
                    /* catch() { ... } // from try @ 02b1261c with catch @ 02b128c0 */
                    /* catch() { ... } // from try @ 02b12644 with catch @ 02b128c4 */
                    /* catch() { ... } // from try @ 02b12628 with catch @ 02b128c8 */
                    /* catch() { ... } // from try @ 02b128b4 with catch @ 02b128cc */
                    /* catch() { ... } // from try @ 02b125f0 with catch @ 02b128d0 */
    DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f364
              (uVar5,0xffffffff,0,*(undefined8 *)PTR_DAT_060716b0);
                    /* catch() { ... } // from try @ 02b128ac with catch @ 02b128d4 */
    lVar8 = *param_4;
                    /* catch() { ... } // from try @ 02b128a8 with catch @ 02b128d8 */
                    /* catch() { ... } // from try @ 02b12740 with catch @ 02b128dc */
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* catch() { ... } // from try @ 02b125e4 with catch @ 02b128e0
                       catch() { ... } // from try @ 02b128b0 with catch @ 02b128e0 */
    if (uVar9 != 0) {
                    /* catch() { ... } // from try @ 02b12664 with catch @ 02b128e4 */
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
                    /* try { // try from 02b12914 to 02c129df has its CatchHandler @ 02b12588 */
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02b12924;
        }
        uVar9 = uVar9 - 1;
                    /* try { // try from 02b128fc to 02c12913 has its CatchHandler @ 02b129f0 */
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,1);
LAB_02b12924:
    uVar7 = (*(code *)*puVar4)(param_4,puVar4[1]);
    lVar8 = *param_4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
          puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b12980;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar3,0);
LAB_02b12980:
    lVar8 = (*(code *)*puVar4)(param_4,puVar4[1]);
    if (lVar8 != 0) {
      uVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar8,0);
      if ((bRam00000000064713eb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,uVar5,*(undefined8 *)PTR_DAT_06071a20);
        FUN_028c25b8(PTR_DAT_060971b8);
        FUN_028c25b8(PTR_DAT_0608b0a8);
        bRam00000000064713eb = 1;
      }
      if (((uVar7 != 0) && (*(char *)(uVar7 + 0xe8) != '\0')) && (*(char *)(uVar7 + 0xe9) == '\0'))
      {
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
        if ((uVar9 & 1) == 0) {
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060971b8);
          DG_Tweening_Core_TweenLink___ctor_2d74b44(uVar6,uVar5,6,0);
          if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          DG_Tweening_Core_TweenManager__AddTweenLink_2d765d4(uVar7,uVar6,0);
        }
      }
      return uVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


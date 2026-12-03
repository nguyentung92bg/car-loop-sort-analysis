/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$StartTransitionToSpline
DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Interfaces_ISplineItem__StartTransitionToSpline (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, Dreamteck_Splines_SplineSample_o nearestSample, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$StartTransitionToSpline
   DG_Tweening_Sequence_o* _Project_Scripts_Gameplay_Interfaces_ISplineItem__StartTransitionToSpline
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, Dreamteck_Splines_SplineSample_o
   nearestSample, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_Interfaces_ISplineItem__StartTransitionToSpline_2a174e4
          (long *param_1,undefined8 *param_2,long param_3)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  int iVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  
  puVar8 = PTR_DAT_06079b98;
                    /* try { // try from 02b17520 to 02c17523 has its CatchHandler @ 02b178d8 */
                    /* try { // try from 02b17524 to 02c17533 has its CatchHandler @ 02b178e4 */
  if ((bRam000000000646e1db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733e0);
    FUN_028c25b8(PTR_DAT_0606ff70);
                    /* try { // try from 02b1754c to 02c17573 has its CatchHandler @ 02b178fc */
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_06072208);
    FUN_028c25b8(PTR_DAT_06073448);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02b1758c to 02c175ab has its CatchHandler @ 02b178d4 */
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06079ba0);
    FUN_028c25b8(PTR_DAT_06079ba8);
    FUN_028c25b8(PTR_DAT_06079bb0);
                    /* try { // try from 02b175b8 to 02c175bf has its CatchHandler @ 02b178cc */
    FUN_028c25b8(PTR_DAT_06073678);
    FUN_028c25b8(PTR_DAT_06071670);
                    /* try { // try from 02b175d4 to 02c175d7 has its CatchHandler @ 02b178d0 */
    FUN_028c25b8(PTR_DAT_06079bb8);
                    /* try { // try from 02b175d8 to 02c175ef has its CatchHandler @ 02b178e0 */
    FUN_028c25b8(PTR_DAT_06079bc0);
    FUN_028c25b8(PTR_DAT_06079bc8);
                    /* try { // try from 02b175f4 to 02c175ff has its CatchHandler @ 02b178dc */
    FUN_028c25b8(PTR_DAT_06079bd0);
    FUN_028c25b8(PTR_DAT_06079b98);
    FUN_028c25b8(PTR_DAT_06070208);
                    /* try { // try from 02b17614 to 02c176df has its CatchHandler @ 02b178e8 */
    bRam000000000646e1db = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
  System_Object___ctor_4ef61b4(lVar10,0);
  puVar8 = PTR_DAT_06079b78;
  if (lVar10 == 0) goto LAB_02b182d8;
  *(long *)(lVar10 + 0x18) = (long)param_1;
  thunk_FUN_028d9024((long *)(lVar10 + 0x18),param_1);
  plVar21 = (long *)(lVar10 + 0x50);
  *plVar21 = param_3;
  thunk_FUN_028d9024(plVar21,param_3);
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)(*piVar19 + 8) * 0x10 + 0x138);
        goto LAB_02b176b0;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,8);
LAB_02b176b0:
  (*(code *)*puVar11)(param_1,puVar11[1]);
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17708;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
                    /* try { // try from 02b176f0 to 02c17777 has its CatchHandler @ 02b178fc */
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17708:
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  if (lVar14 == 0) goto LAB_02b182d8;
  if (*(char *)(lVar14 + 0x78) != '\0') {
    return 0;
  }
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17774;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17774:
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  puVar3 = PTR_DAT_0606d8f8;
  if (lVar14 == 0) goto LAB_02b182d8;
                    /* try { // try from 02b17788 to 02c1778f has its CatchHandler @ 02b178f4 */
  uVar20 = *(undefined8 *)(lVar14 + 0x68);
                    /* try { // try from 02b17798 to 02c1779f has its CatchHandler @ 02b17900 */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
                    /* try { // try from 02b177ac to 02c177b7 has its CatchHandler @ 02b178ec */
  uVar16 = UnityEngine_Object__op_Equality_58695f4(uVar20,0,0);
                    /* try { // try from 02b177b8 to 02c1788f has its CatchHandler @ 02b17450 */
  if ((uVar16 & 1) != 0) {
    return 0;
  }
  if (*plVar21 == 0) goto LAB_02b182d8;
  plVar22 = (long *)(lVar10 + 0x10);
  *plVar22 = *(long *)(*plVar21 + 0x68);
  thunk_FUN_028d9024(plVar22);
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17824;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17824:
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  if (lVar14 == 0) goto LAB_02b182d8;
  plVar21 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0(lVar14,0);
  uStack_f8 = param_2[5];
  uStack_100 = param_2[4];
  uStack_e8 = param_2[7];
  uStack_f0 = param_2[6];
  uStack_118 = param_2[1];
  uStack_120 = *param_2;
  uStack_108 = param_2[3];
  uStack_110 = param_2[2];
  if (plVar21 == (long *)0x0) goto LAB_02b182d8;
  lVar14 = *plVar21;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  uStack_190 = uStack_120;
  uStack_188 = uStack_118;
  uStack_180 = uStack_110;
  uStack_178 = uStack_108;
  uStack_170 = uStack_100;
  uStack_168 = uStack_f8;
  uStack_160 = uStack_f0;
  uStack_158 = uStack_e8;
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
                    /* try { // try from 02b17890 to 02c17897 has its CatchHandler @ 02b178c8 */
      if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_06072248) {
                    /* try { // try from 02b178b8 to 02c178bb has its CatchHandler @ 02b178f8 */
                    /* try { // try from 02b178bc to 02c178bf has its CatchHandler @ 02b178f0 */
        puVar11 = (undefined8 *)(lVar14 + (long)(*piVar19 + 0x16) * 0x10 + 0x138);
        goto LAB_02b178c0;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
                    /* try { // try from 02b178a8 to 02c178b3 has its CatchHandler @ 02b178c4 */
  puVar11 = (undefined8 *)FUN_028afe54(plVar21,*(long *)PTR_DAT_06072248,0x16);
LAB_02b178c0:
                    /* try { // try from 02b178c0 to 02c178c3 has its CatchHandler @ 02b17900 */
                    /* catch() { ... } // from try @ 02b178a8 with catch @ 02b178c4
                       try { // try from 02b178c4 to 02c17917 has its CatchHandler @ 02b17450 */
                    /* catch() { ... } // from try @ 02b17890 with catch @ 02b178c8 */
                    /* catch() { ... } // from try @ 02b175b8 with catch @ 02b178cc */
                    /* catch() { ... } // from try @ 02b175d4 with catch @ 02b178d0 */
  uStack_d8 = uStack_188;
  uStack_e0 = uStack_190;
  uStack_c8 = uStack_178;
  uStack_d0 = uStack_180;
                    /* catch() { ... } // from try @ 02b1758c with catch @ 02b178d4 */
  uStack_b8 = uStack_168;
  uStack_c0 = uStack_170;
  uStack_a8 = uStack_158;
  uStack_b0 = uStack_160;
                    /* catch() { ... } // from try @ 02b17520 with catch @ 02b178d8 */
                    /* catch() { ... } // from try @ 02b175f4 with catch @ 02b178dc */
                    /* catch() { ... } // from try @ 02b175d8 with catch @ 02b178e0 */
                    /* catch() { ... } // from try @ 02b17524 with catch @ 02b178e4 */
  (*(code *)*puVar11)(&uStack_148,plVar21,&uStack_e0,puVar11[1]);
                    /* catch() { ... } // from try @ 02b17614 with catch @ 02b178e8 */
                    /* catch() { ... } // from try @ 02b177ac with catch @ 02b178ec */
                    /* catch() { ... } // from try @ 02b178bc with catch @ 02b178f0 */
                    /* catch() { ... } // from try @ 02b17788 with catch @ 02b178f4 */
                    /* catch() { ... } // from try @ 02b178b8 with catch @ 02b178f8 */
  uStack_c0 = uStack_128;
  uStack_d8 = uStack_140;
  uStack_e0 = uStack_148;
                    /* catch() { ... } // from try @ 02b1754c with catch @ 02b178fc
                       catch() { ... } // from try @ 02b176f0 with catch @ 02b178fc */
  uStack_c8 = uStack_130;
  uStack_d0 = uStack_138;
                    /* catch() { ... } // from try @ 02b17798 with catch @ 02b17900
                       catch() { ... } // from try @ 02b178c0 with catch @ 02b17900 */
  *(undefined8 *)(lVar10 + 0x40) = uStack_128;
  *(undefined8 *)(lVar10 + 0x28) = uStack_140;
  *(undefined8 *)(lVar10 + 0x20) = uStack_148;
  *(undefined8 *)(lVar10 + 0x38) = uStack_130;
  *(undefined8 *)(lVar10 + 0x30) = uStack_138;
  puVar6 = PTR_DAT_060733e0;
  lVar14 = *(long *)PTR_DAT_060733e0;
  if (*(int *)(lVar14 + 0xe0) == 0) {
                    /* try { // try from 02b17918 to 02c1792f has its CatchHandler @ 02b17a18 */
    FUN_028c272c();
    lVar14 = *(long *)puVar6;
  }
  fVar31 = _UNK_012b5e14;
                    /* try { // try from 02b17930 to 02c17a07 has its CatchHandler @ 02b17450 */
  fVar30 = 1.0 / **(float **)(lVar14 + 0xb8) + _UNK_012b5d60;
  *(float *)(lVar10 + 0x48) = fVar30 * _UNK_012b5e14;
  if (*(int *)(*(long *)PTR_DAT_0606ff70 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar20 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  lVar14 = *param_1;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b179bc;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b179bc:
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  if (lVar14 == 0) goto LAB_02b182d8;
  uVar12 = UnityEngine_Component__get_transform_58657bc(lVar14,0);
  if (*plVar22 == 0) goto LAB_02b182d8;
  UnityEngine_Transform__get_position_5873c08(*plVar22,0);
                    /* try { // try from 02b17a08 to 02c17a17 has its CatchHandler @ 02b17a18 */
  uVar12 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94(uVar12,0,0);
  puVar5 = PTR_DAT_06071670;
                    /* catch() { ... } // from try @ 02b17918 with catch @ 02b17a18
                       catch() { ... } // from try @ 02b17a08 with catch @ 02b17a18 */
                    /* try { // try from 02b17a1c to 02c17a1f has its CatchHandler @ 02b17a28 */
  uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                     (uVar12,1,*(undefined8 *)PTR_DAT_06071670);
  puVar4 = PTR_DAT_06070080;
                    /* try { // try from 02b17a20 to 02c17a2b has its CatchHandler @ 02b17450 */
                    /* catch() { ... } // from try @ 02b17a1c with catch @ 02b17a28 */
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar10,*(undefined8 *)PTR_DAT_06079bb8,0);
  DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
            (uVar12,uVar13,*(undefined8 *)PTR_DAT_06079ba8);
  DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar12,0);
  if (*(long *)(lVar10 + 0x50) == 0) goto LAB_02b182d8;
                    /* try { // try from 02b17a84 to 02c17ba3 has its CatchHandler @ 02b17a84
                       catch() { ... } // from try @ 02b17a84 with catch @ 02b17a84
                       catch() { ... } // from try @ 02b18080 with catch @ 02b17a84
                       catch() { ... } // from try @ 02b182d0 with catch @ 02b17a84
                       catch() { ... } // from try @ 02b183ac with catch @ 02b17a84
                       catch() { ... } // from try @ 02b183fc with catch @ 02b17a84 */
  uVar1 = *(undefined4 *)(*(long *)(lVar10 + 0x50) + 0x88);
  lVar14 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
  puVar7 = PTR_DAT_06073448;
  if ((((lVar14 == 0) || (*(long *)(lVar14 + 0x20) == 0)) ||
      (lVar14 = *(long *)(*(long *)(lVar14 + 0x20) + 0x38), lVar14 == 0)) ||
     (lVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar14,uVar1,*(undefined8 *)PTR_DAT_06073448), lVar14 == 0))
  goto LAB_02b182d8;
  lVar15 = *param_1;
  plVar21 = *(long **)(lVar14 + 0x20);
  uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar15 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17b08;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17b08:
  plVar22 = (long *)(*(code *)*puVar11)(param_1,puVar11[1]);
  if (plVar22 == (long *)0x0) goto LAB_02b182d8;
  iVar9 = (**(code **)(*plVar22 + 600))(plVar22,*(undefined8 *)(*plVar22 + 0x260));
  if (1 < iVar9) {
    *(float *)(lVar10 + 0x48) = fVar30 + *(float *)(lVar10 + 0x48);
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar16 = UnityEngine_Object__op_Inequality_58688bc(plVar21,0,0);
  if (((uVar16 & 1) != 0) && (plVar21 != (long *)0x0)) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06072208 + 0x130);
    if ((bVar2 <= *(byte *)(*plVar21 + 0x130)) &&
       (*(long *)(*(long *)(*plVar21 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06072208))
    {
      lVar14 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
                    /* try { // try from 02b17ba4 to 02c17c07 has its CatchHandler @ 02b1837c */
      if ((lVar14 == 0) || (*(long *)(lVar14 + 0x20) == 0)) goto LAB_02b182d8;
      uVar16 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsHeadOfVehicle_291ca80
                         (*(long *)(lVar14 + 0x20),uVar1,0);
      if ((uVar16 & 1) != 0) {
        lVar14 = *(long *)puVar6;
        if (*(int *)(lVar14 + 0xe0) == 0) {
          FUN_028c272c();
          lVar14 = *(long *)puVar6;
        }
        DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
                  (1.0 / **(float **)(lVar14 + 0xb8),uVar20,0);
      }
    }
  }
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar14 = *param_1;
  lVar15 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  fVar33 = *(float *)(lVar15 + 0xc);
  fVar34 = *(float *)(lVar15 + 0x10);
  fVar30 = *(float *)(lVar15 + 0x14);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17c6c;
      }
                    /* try { // try from 02b17c44 to 02c17c47 has its CatchHandler @ 02b18300 */
      uVar16 = uVar16 - 1;
                    /* try { // try from 02b17c48 to 02c17c57 has its CatchHandler @ 02b18334 */
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17c6c:
                    /* try { // try from 02b17c6c to 02c17c73 has its CatchHandler @ 02b18308 */
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  if (lVar14 == 0) goto LAB_02b182d8;
  fVar23 = (float)_Project_Scripts_Gameplay_Items_Vehicle__get_ConveyorScaleMultiplier_2b67ea4
                            (lVar14,0);
  lVar14 = *param_1;
                    /* try { // try from 02b17c8c to 02c17cb3 has its CatchHandler @ 02b1837c */
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
                    /* try { // try from 02b17ccc to 02c17ceb has its CatchHandler @ 02b18318 */
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b17cd4;
      }
      uVar16 = uVar16 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar16 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17cd4:
  uVar16 = (ulong)(uint)(fVar30 * fVar23);
  plVar21 = (long *)(*(code *)*puVar11)(param_1,puVar11[1]);
  if (plVar21 == (long *)0x0) {
LAB_02b1806c:
    lVar14 = *param_1;
                    /* try { // try from 02b18070 to 02c18073 has its CatchHandler @ 02b18328 */
    uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    /* try { // try from 02b18078 to 02c1807f has its CatchHandler @ 02b182fc */
    if (uVar17 != 0) {
                    /* try { // try from 02b18080 to 02c180bf has its CatchHandler @ 02b17a84 */
      piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
          puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_02b180b8;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b180b8:
                    /* try { // try from 02b180c0 to 02c180df has its CatchHandler @ 02b1837c */
    lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
    if (lVar14 == 0) goto LAB_02b182d8;
    uVar12 = UnityEngine_Component__get_transform_58657bc(lVar14,0);
    uVar12 = DG_Tweening_ShortcutExtensions__DOMove_2d56a94
                       (*(undefined4 *)(lVar10 + 0x20),*(undefined4 *)(lVar10 + 0x24),
                        *(undefined4 *)(lVar10 + 0x28),*(undefined4 *)(lVar10 + 0x48),uVar12,0,0);
    uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar12,1,*(undefined8 *)puVar5);
                    /* try { // try from 02b180f8 to 02c18117 has its CatchHandler @ 02b182e8 */
    DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar12,0);
    lVar14 = *param_1;
    uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
                    /* try { // try from 02b18124 to 02c1812b has its CatchHandler @ 02b182d8 */
        if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
                    /* try { // try from 02b18144 to 02c1815b has its CatchHandler @ 02b182f8 */
          puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_02b18150;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
                    /* try { // try from 02b18140 to 02c18143 has its CatchHandler @ 02b182dc */
LAB_02b18150:
    lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
    if (lVar14 == 0) goto LAB_02b182d8;
                    /* try { // try from 02b18160 to 02c1816b has its CatchHandler @ 02b182f4 */
    uVar12 = UnityEngine_Component__get_transform_58657bc(lVar14,0);
    uVar12 = DG_Tweening_ShortcutExtensions__DORotateQuaternion_2d57a2c
                       (*(undefined4 *)(lVar10 + 0x2c),*(undefined4 *)(lVar10 + 0x30),
                        *(undefined4 *)(lVar10 + 0x34),*(undefined4 *)(lVar10 + 0x38),
                        *(undefined4 *)(lVar10 + 0x48),uVar12,0);
                    /* try { // try from 02b18180 to 02c18213 has its CatchHandler @ 02b18324 */
    uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar12,1,*(undefined8 *)PTR_DAT_06073678);
    DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar20,uVar12,0);
  }
  else {
                    /* try { // try from 02b17cf8 to 02c17cff has its CatchHandler @ 02b182ec */
    bVar2 = *(byte *)(*(long *)PTR_DAT_06072208 + 0x130);
                    /* try { // try from 02b17d14 to 02c17d17 has its CatchHandler @ 02b182f0 */
                    /* try { // try from 02b17d18 to 02c17d2f has its CatchHandler @ 02b18330 */
    if ((*(byte *)(*plVar21 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(*plVar21 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06072208))
    goto LAB_02b1806c;
    uVar32 = *(undefined4 *)(lVar10 + 0x20);
    fVar27 = *(float *)(lVar10 + 0x24);
    uVar24 = *(undefined4 *)(lVar10 + 0x28);
    fVar30 = fVar27;
    lVar14 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
                    /* try { // try from 02b17d34 to 02c17d3f has its CatchHandler @ 02b1832c */
    if ((lVar14 == 0) ||
       (((*(long *)(lVar14 + 0x20) == 0 ||
         (lVar14 = *(long *)(*(long *)(lVar14 + 0x20) + 0x38), lVar14 == 0)) ||
        (lVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar14,uVar1,*(undefined8 *)puVar7), lVar14 == 0)))) goto LAB_02b182d8;
                    /* try { // try from 02b17d54 to 02c17de7 has its CatchHandler @ 02b1834c */
    uVar12 = *(undefined8 *)(lVar14 + 0x18);
    lVar14 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
    puVar3 = PTR_DAT_06072248;
    if ((((lVar14 == 0) || (*(long *)(lVar14 + 0x28) == 0)) ||
        (lVar14 = *(long *)(*(long *)(lVar14 + 0x28) + 0x28), lVar14 == 0)) ||
       (fVar25 = (float)Dreamteck_Splines_SplineComputer__EvaluatePosition_2d93b30(uVar12,lVar14,0),
       param_1 == (long *)0x0)) goto LAB_02b182d8;
    uVar12 = *(undefined8 *)puVar3;
    fVar28 = fVar30;
    fVar29 = fVar31;
    lVar14 = thunk_FUN_0287a254(param_1,uVar12);
    if (lVar14 == 0) {
                    /* catch() { ... } // from try @ 02b18140 with catch @ 02b182dc */
                    /* catch() { ... } // from try @ 02b18240 with catch @ 02b182e0 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b18228 with catch @ 02b182e4 */
      FUN_028c2bcc(param_1,uVar12);
    }
    lVar14 = *(long *)puVar3;
    plVar22 = (long *)thunk_FUN_0287a254(param_1,lVar14);
    if (plVar22 == (long *)0x0) {
                    /* catch() { ... } // from try @ 02b180f8 with catch @ 02b182e8 */
                    /* catch() { ... } // from try @ 02b17cf8 with catch @ 02b182ec */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b17d14 with catch @ 02b182f0 */
      FUN_028c2bcc(param_1,lVar14);
    }
    lVar15 = *plVar22;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == lVar14) {
          puVar11 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0x17) * 0x10 + 0x138);
          goto LAB_02b17e18;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
                    /* try { // try from 02b17e00 to 02c17e0b has its CatchHandler @ 02b1837c */
    puVar11 = (undefined8 *)FUN_028afe54(plVar22,lVar14,0x17);
LAB_02b17e18:
                    /* try { // try from 02b17e20 to 02c17e2b has its CatchHandler @ 02b1834c */
    fVar26 = (float)(*(code *)*puVar11)(plVar22,puVar11[1]);
    lVar14 = *param_1;
    uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    /* try { // try from 02b17e3c to 02c17ec3 has its CatchHandler @ 02b1837c */
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
          puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_02b17e7c;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b17e7c:
    lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
    if ((lVar14 == 0) ||
       (lVar14 = UnityEngine_Component__get_transform_58657bc(lVar14,0), lVar14 == 0))
    goto LAB_02b182d8;
    UnityEngine_Transform__get_position_5873c08(lVar14,0);
    uVar17 = _Project_Scripts_Gameplay_Interfaces_ISplineItem___StartTransitionToSpline_g__CheckBtwPositions_13_3_2a18300
                       ();
    if ((uVar17 & 1) != 0) {
      lVar14 = FUN_028c269c(*(undefined8 *)PTR_DAT_06070208,2);
      if (lVar14 == 0) goto LAB_02b182d8;
      if (*(int *)(lVar14 + 0x18) == 0) {
LAB_02b182f4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b18160 with catch @ 02b182f4 */
        FUN_028c2854();
      }
                    /* try { // try from 02b17ef8 to 02c17efb has its CatchHandler @ 02b18304 */
                    /* try { // try from 02b17efc to 02c17f07 has its CatchHandler @ 02b18338 */
      *(float *)(lVar14 + 0x20) = fVar25 + fVar26;
      *(float *)(lVar14 + 0x24) = fVar30 + fVar28;
      *(float *)(lVar14 + 0x28) = fVar31 + fVar29;
      if (*(int *)(lVar14 + 0x18) == 1) goto LAB_02b182f4;
      *(undefined4 *)(lVar14 + 0x2c) = uVar32;
      *(float *)(lVar14 + 0x30) = fVar27;
      *(undefined4 *)(lVar14 + 0x34) = uVar24;
      lVar15 = *param_1;
                    /* try { // try from 02b17f1c to 02c17f27 has its CatchHandler @ 02b1831c */
      uVar18 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar18 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
                    /* try { // try from 02b17f60 to 02c17f67 has its CatchHandler @ 02b18368 */
            puVar11 = (undefined8 *)(lVar15 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_02b17f64;
          }
          uVar18 = uVar18 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar18 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
                    /* try { // try from 02b17f54 to 02c17f5b has its CatchHandler @ 02b1836c */
LAB_02b17f64:
      lVar15 = (*(code *)*puVar11)(param_1,puVar11[1]);
      if (lVar15 == 0) goto LAB_02b182d8;
                    /* try { // try from 02b17f78 to 02c17f7b has its CatchHandler @ 02b18348 */
      uVar12 = UnityEngine_Component__get_transform_58657bc(lVar15,0);
                    /* try { // try from 02b17f94 to 02c17f97 has its CatchHandler @ 02b18314 */
      uStack_198 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      uVar12 = DG_Tweening_ShortcutExtensions__DOPath_2d5ab18
                         (*(undefined4 *)(lVar10 + 0x48),uVar12,lVar14,1,1,10,&uStack_1a8,0);
                    /* try { // try from 02b17fa4 to 02c17fbf has its CatchHandler @ 02b18378 */
      uVar12 = DG_Tweening_TweenSettingsExtensions__SetLookAt_2d60108
                         (_UNK_012b5e3c,uVar12,0,0,0,0,0);
      uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar12,1,*(undefined8 *)PTR_DAT_06079bb0);
                    /* try { // try from 02b17fe0 to 02c17fe7 has its CatchHandler @ 02b18360 */
      DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar20,uVar12,0);
                    /* try { // try from 02b17fec to 02c17ff3 has its CatchHandler @ 02b1835c */
      fVar31 = *(float *)(lVar10 + 0x48);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02b18004 to 02c18007 has its CatchHandler @ 02b18344 */
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,lVar10,*(undefined8 *)PTR_DAT_06079bd0,0);
                    /* try { // try from 02b18020 to 02c18023 has its CatchHandler @ 02b18310 */
      uVar12 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar31 * 0.5,uVar12,1,0);
                    /* try { // try from 02b18030 to 02c18047 has its CatchHandler @ 02b18374 */
      DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar20,uVar12,0);
    }
    lVar14 = _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_LevelController_2a16ec8();
    if ((lVar14 == 0) || (*(long *)(lVar14 + 0x28) == 0)) goto LAB_02b182d8;
                    /* try { // try from 02b1804c to 02c1804f has its CatchHandler @ 02b18354 */
    uVar18 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__get_IsClosedConveyor_2966c30
                       (*(long *)(lVar14 + 0x28),0);
    if ((uVar18 & 1) == 0) {
                    /* try { // try from 02b18054 to 02c18057 has its CatchHandler @ 02b18340 */
      uVar16 = _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetAdjustedScale_2b69314
                         (*(undefined8 *)(lVar10 + 0x40),plVar21,0);
    }
                    /* try { // try from 02b18068 to 02c1806b has its CatchHandler @ 02b1833c */
    if ((uVar17 & 1) == 0) goto LAB_02b1806c;
  }
  lVar14 = *param_1;
  uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar17 != 0) {
    piVar19 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar19 + -2) == *(long *)puVar8) {
        puVar11 = (undefined8 *)(lVar14 + (long)*piVar19 * 0x10 + 0x138);
        goto LAB_02b181ec;
      }
      uVar17 = uVar17 - 1;
      piVar19 = piVar19 + 4;
    } while (uVar17 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar8,0);
LAB_02b181ec:
  lVar14 = (*(code *)*puVar11)(param_1,puVar11[1]);
  if (lVar14 != 0) {
    uVar12 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                       (fVar33 * fVar23,fVar34 * fVar23,uVar16,*(undefined4 *)(lVar10 + 0x48),
                        *(undefined8 *)(lVar14 + 0x38),0);
    uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                       (uVar12,4,*(undefined8 *)puVar5);
                    /* try { // try from 02b18228 to 02c1822f has its CatchHandler @ 02b182e4 */
    DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar20,uVar12,0);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02b18240 to 02c1824b has its CatchHandler @ 02b182e0 */
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,lVar10,*(undefined8 *)PTR_DAT_06079bc0,0);
                    /* try { // try from 02b18260 to 02c1826b has its CatchHandler @ 02b18324 */
    DG_Tweening_TweenSettingsExtensions__AppendCallback_2d5f944(uVar20,uVar12,0);
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02b18284 to 02c1828b has its CatchHandler @ 02b182d4 */
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,lVar10,*(undefined8 *)PTR_DAT_06079bc8,0);
                    /* try { // try from 02b1829c to 02c182a7 has its CatchHandler @ 02b182d0 */
    DG_Tweening_TweenSettingsExtensions__OnStart_object__324e7e4
              (uVar20,uVar12,*(undefined8 *)PTR_DAT_06079ba0);
                    /* try { // try from 02b182ac to 02c182af has its CatchHandler @ 02b18370 */
                    /* try { // try from 02b182b0 to 02c182b3 has its CatchHandler @ 02b18364 */
                    /* try { // try from 02b182b4 to 02c182b7 has its CatchHandler @ 02b18358 */
                    /* try { // try from 02b182b8 to 02c182bb has its CatchHandler @ 02b18350 */
                    /* try { // try from 02b182bc to 02c182bf has its CatchHandler @ 02b18378 */
                    /* try { // try from 02b182c0 to 02c182c3 has its CatchHandler @ 02b18374 */
                    /* try { // try from 02b182c4 to 02c182c7 has its CatchHandler @ 02b1833c */
                    /* try { // try from 02b182c8 to 02c182cb has its CatchHandler @ 02b18320 */
                    /* try { // try from 02b182cc to 02c182cf has its CatchHandler @ 02b1830c */
                    /* catch() { ... } // from try @ 02b1829c with catch @ 02b182d0
                       try { // try from 02b182d0 to 02c18393 has its CatchHandler @ 02b17a84 */
                    /* catch() { ... } // from try @ 02b18284 with catch @ 02b182d4 */
    return uVar20;
  }
LAB_02b182d8:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b18124 with catch @ 02b182d8 */
  FUN_028c284c();
}


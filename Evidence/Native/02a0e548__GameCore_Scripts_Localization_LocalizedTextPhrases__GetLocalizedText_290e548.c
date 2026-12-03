/* IL2CPP: _GameCore.Scripts.Localization.LocalizedTextPhrases$$GetLocalizedText
System_String_o* _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText (_GameCore_Scripts_Localization_LocalizedTextPhrases_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Localization.LocalizedTextPhrases$$GetLocalizedText
   System_String_o* _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText
   (_GameCore_Scripts_Localization_LocalizedTextPhrases_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Localization_LocalizedTextPhrases__GetLocalizedText_290e548(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  short *psVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_2a0 [512];
  long lStack_a0;
  long lStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_68;
  
  puVar5 = PTR_DAT_06072eb0;
  if ((bRam000000000646d86a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072eb8);
                    /* catch() { ... } // from try @ 02a0e520 with catch @ 02a0e580 */
    FUN_028c25b8(PTR_DAT_06072ec0);
    FUN_028c25b8(PTR_DAT_06072ec8);
                    /* try { // try from 02a0e598 to 02b0e64b has its CatchHandler @ 02a0e598
                       catch() { ... } // from try @ 02a0e598 with catch @ 02a0e598
                       catch() { ... } // from try @ 02a0e654 with catch @ 02a0e598 */
    FUN_028c25b8(PTR_DAT_06072ed0);
    FUN_028c25b8(PTR_DAT_06072eb0);
    FUN_028c25b8(PTR_DAT_0606e5a0);
    FUN_028c25b8(PTR_DAT_0606e540);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d86a = 1;
  }
  lVar7 = *(long *)puVar5;
  lVar13 = *(long *)(param_1 + 0x10);
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
  lVar14 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
  if (lVar14 == 0) {
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar5;
    }
    uVar15 = **(undefined8 **)(lVar7 + 0xb8);
    lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072ec0);
    System_Predicate_object____ctor_3873ed0(lVar14,uVar15,*(undefined8 *)PTR_DAT_06072ec8,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar8 = lVar14;
                    /* try { // try from 02a0e64c to 02b0e653 has its CatchHandler @ 02a0e6ac */
    thunk_FUN_028d9024(plVar8,lVar14);
  }
  puVar6 = PTR_DAT_06072eb8;
  if (lVar13 != 0) {
                    /* try { // try from 02a0e654 to 02b0e6c3 has its CatchHandler @ 02a0e598 */
    lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar13,lVar14,*(undefined8 *)PTR_DAT_06072eb8);
    if ((lVar7 == 0) ||
       (uVar9 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar7 + 0x18),0),
       (uVar9 & 1) != 0)) {
      lVar7 = *(long *)puVar5;
      lVar13 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar5;
      }
      lVar14 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (lVar14 == 0) {
                    /* catch() { ... } // from try @ 02a0e64c with catch @ 02a0e6ac */
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar5;
        }
                    /* try { // try from 02a0e6c4 to 02b0e777 has its CatchHandler @ 02a0e6c4
                       catch() { ... } // from try @ 02a0e6c4 with catch @ 02a0e6c4
                       catch() { ... } // from try @ 02a0e780 with catch @ 02a0e6c4 */
        uVar15 = **(undefined8 **)(lVar7 + 0xb8);
        lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072ec0);
        System_Predicate_object____ctor_3873ed0(lVar14,uVar15,*(undefined8 *)PTR_DAT_06072ed0,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x10);
        *plVar8 = lVar14;
        thunk_FUN_028d9024(plVar8,lVar14);
      }
      if (lVar13 == 0) goto LAB_02a0e76c;
      lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar13,lVar14,*(undefined8 *)puVar6);
      if (lVar7 == 0) {
        return *(long *)PTR_DAT_0606e300;
      }
    }
    lVar7 = *(long *)(lVar7 + 0x18);
    if (lVar7 != 0) {
      lVar14 = *(long *)PTR_DAT_0606e540;
      lVar12 = *(long *)PTR_DAT_0606e5a0;
      lVar13 = tpidr_el0;
      lStack_68 = *(long *)(lVar13 + 0x28);
      if ((bRam0000000006478325 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060a24d8,lVar14,lVar12,0);
        FUN_028c25b8(PTR_DAT_0606e348);
        FUN_028c25b8(PTR_DAT_060a24e0);
        FUN_028c25b8(PTR_DAT_060a24e8);
        FUN_028c25b8(PTR_DAT_060a24f0);
        FUN_028c25b8(PTR_DAT_060a24f8);
        FUN_028c25b8(PTR_DAT_060a2500);
        bRam0000000006478325 = 1;
      }
      puVar5 = PTR_DAT_060a24f8;
      uStack_88 = 0;
      lStack_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      if (lVar14 == 0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar10 = thunk_FUN_0287a350();
        uVar15 = thunk_FUN_0284d920(PTR_DAT_060a2508);
        System_ArgumentNullException___ctor_4e2348c(uVar10,uVar15,0);
      }
      else {
        if (*(int *)(lVar14 + 0x10) != 0) {
          if (lVar12 == 0) {
            lVar12 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
          }
          lStack_a0 = lVar12;
          lStack_98 = lVar13;
          func_0x05c86c90(auStack_2a0,0,0x200);
          System_Collections_Generic_ValueListBuilder_int____ctor_3c6f320
                    (&lStack_90,auStack_2a0,0x80,*(undefined8 *)puVar5);
          puVar5 = PTR_DAT_060a24e0;
          uVar1 = *(uint *)(lVar14 + 0x10);
          iVar4 = *(int *)(lVar7 + 0x10) - uVar1;
          if (-1 < iVar4) {
            iVar17 = 0;
            do {
              uVar9 = (ulong)uVar1;
              if (0 < (int)uVar1) {
                lVar13 = 0;
                psVar16 = (short *)(lVar7 + 0x14 + (long)iVar17 * 2);
                do {
                  sVar3 = *psVar16;
                  if ((int)uVar9 <= lVar13) {
                    System_ThrowHelper__ThrowIndexOutOfRangeException_4ed3574(0);
                  }
                  if (sVar3 != *(short *)(lVar14 + 0x14 + lVar13 * 2)) {
                    iVar17 = iVar17 + 1;
                    goto LAB_04e39c24;
                  }
                  uVar9 = (ulong)*(int *)(lVar14 + 0x10);
                  lVar13 = lVar13 + 1;
                  psVar16 = psVar16 + 1;
                } while (lVar13 < (long)uVar9);
              }
              lVar13 = *(long *)puVar5;
              uVar1 = (uint)uStack_78;
              lVar12 = (long)(int)(uint)uStack_78;
              if ((*(byte *)(*(long *)(lVar13 + 0x20) + 0x135) & 1) == 0) {
                FUN_028afd50();
              }
              if ((int)(uint)uStack_88 <= (int)uVar1) {
                lVar13 = *(long *)(lVar13 + 0x20);
                if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = FUN_028afd50();
                }
                System_Collections_Generic_ValueListBuilder_int___Grow_3c6f530
                          (&lStack_90,*(undefined8 *)(*(long *)(lVar13 + 0xc0) + 0x28));
              }
              if ((uint)uStack_88 <= uVar1) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(int *)(lStack_90 + lVar12 * 4) = iVar17;
              uStack_78 = CONCAT44(uStack_78._4_4_,uVar1 + 1);
              iVar17 = *(int *)(lVar14 + 0x10) + iVar17;
LAB_04e39c24:
              if (iVar4 < iVar17) break;
              uVar1 = *(uint *)(lVar14 + 0x10);
            } while( true );
          }
          puVar5 = PTR_DAT_060a24f0;
          if ((uint)uStack_78 != 0) {
            uVar2 = *(undefined4 *)(lVar14 + 0x10);
            auVar18 = System_Collections_Generic_ValueListBuilder_int___AsSpan_3c6f3c0
                                (&lStack_90,*(undefined8 *)PTR_DAT_060a24e8);
            lVar7 = System_String__ReplaceHelper_4d39d54
                              (lVar7,uVar2,lStack_a0,auVar18._0_8_,auVar18._8_8_);
            FUN_04e3f128(&lStack_90,*(undefined8 *)puVar5);
          }
          if (*(long *)(lStack_98 + 0x28) == lStack_68) {
            return lVar7;
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        thunk_FUN_0284d920(PTR_DAT_060737f0);
        uVar10 = thunk_FUN_0287a350();
        uVar15 = thunk_FUN_0284d920(PTR_DAT_060a2510);
        uVar11 = thunk_FUN_0284d920(PTR_DAT_060a2508);
        System_ArgumentException___ctor_4e23504(uVar10,uVar15,uVar11,0);
      }
      uVar15 = thunk_FUN_0284d920(PTR_DAT_060a2518);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,uVar15);
    }
  }
LAB_02a0e76c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


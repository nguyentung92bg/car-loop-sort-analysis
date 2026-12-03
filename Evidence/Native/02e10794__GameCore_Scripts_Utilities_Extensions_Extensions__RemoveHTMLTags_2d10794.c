/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$RemoveHTMLTags
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags (System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x055e28e0) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$RemoveHTMLTags
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags
   (System_String_o* text, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags_2d10794(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_x7;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 unaff_x19;
  int iVar17;
  undefined8 unaff_x20;
  long lVar18;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x30;
  
  puVar4 = PTR_DAT_06089a18;
  puVar7 = PTR_DAT_0606e348;
  if ((bRam000000000646fb47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089a18);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06089b70);
    bRam000000000646fb47 = 1;
  }
  puVar5 = PTR_DAT_06089b70;
  lVar18 = **(long **)(*(long *)puVar7 + 0xb8);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar7 = PTR_DAT_06089a18;
  uVar12 = *(undefined8 *)puVar5;
  if ((bRam000000000647c2e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089a18,uVar12,lVar18,0);
    bRam000000000647c2e3 = 1;
  }
  lVar6 = *(long *)puVar7;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar7;
  }
  puVar7 = PTR_DAT_06089a18;
  uVar13 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x30);
  if ((bRam000000000647c2e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089a18,uVar12,lVar18,0);
    bRam000000000647c2e4 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Text_RegularExpressions_Regex___ctor_54cbbfc(lVar6,uVar12,0,uVar13,1);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (param_1 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar12 = thunk_FUN_0287a350();
    uVar13 = thunk_FUN_0284d920(PTR_DAT_060a7f70);
    System_ArgumentNullException___ctor_4e2348c(uVar12,uVar13,0);
    uVar13 = thunk_FUN_0284d920(PTR_DAT_060ca0d0);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar12,uVar13);
  }
  if ((*(byte *)(lVar6 + 0x20) >> 6 & 1) == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = *(int *)(param_1 + 0x10);
  }
  if (param_1 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar12 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_060a7f70;
  }
  else {
    if (lVar18 != 0) {
      lVar18 = System_Text_RegularExpressions_RegexReplacement__GetOrCreate_54e20b0
                         (*(undefined8 *)(lVar6 + 0x58),lVar18,*(undefined8 *)(lVar6 + 0x30),
                          *(undefined4 *)(lVar6 + 0x48),*(undefined8 *)(lVar6 + 0x38),
                          *(undefined4 *)(lVar6 + 0x20),0,in_x7,unaff_x30,unaff_x23,unaff_x22,
                          unaff_x21,unaff_x20,unaff_x19);
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar17 = -1;
      if ((bRam000000000647c370 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606def8);
        FUN_028c25b8(PTR_DAT_0606dee0);
        FUN_028c25b8(PTR_DAT_0606d970);
        FUN_028c25b8(PTR_DAT_0606f758);
        FUN_028c25b8(PTR_DAT_0606ded8);
        bRam000000000647c370 = 1;
      }
      if (iVar14 < 0) {
LAB_055e28b0:
        thunk_FUN_0284d920(PTR_DAT_06080a00);
        uVar12 = thunk_FUN_0287a350();
        uVar13 = thunk_FUN_0284d920(PTR_DAT_060c9f58);
        uVar11 = thunk_FUN_0284d920(PTR_DAT_060c9f60);
        System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar12,uVar13,uVar11,0);
        uVar13 = thunk_FUN_0284d920(PTR_DAT_060caec0);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar12,uVar13);
      }
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x10) < iVar14) goto LAB_055e28b0;
        if ((lVar6 != 0) &&
           (lVar8 = System_Text_RegularExpressions_Regex__Match_54cc2d4(lVar6,param_1,iVar14,0),
           lVar8 != 0)) {
          uVar9 = System_Text_RegularExpressions_Group__get_Success_54c7cec(lVar8,0);
          if ((uVar9 & 1) == 0) {
            return param_1;
          }
          plVar10 = (long *)System_Text_StringBuilderCache__Acquire_4d46f98(0x10,0);
          uVar9 = System_Text_RegularExpressions_Regex__get_RightToLeft_54cce44(lVar6,0);
          if ((uVar9 & 1) == 0) {
            iVar14 = 0;
            do {
              iVar1 = *(int *)(lVar8 + 0x10) - iVar14;
              if (iVar1 != 0) {
                if (plVar10 == (long *)0x0) goto LAB_055e28ac;
                System_Text_StringBuilder__Append_4d44a90(plVar10,param_1,iVar14,iVar1,0);
                iVar14 = *(int *)(lVar8 + 0x10);
              }
              iVar14 = *(int *)(lVar8 + 0x14) + iVar14;
              System_Text_RegularExpressions_RegexReplacement__ReplacementImpl_54e21cc
                        (lVar18,plVar10,lVar8);
              iVar17 = iVar17 + -1;
              if (iVar17 == 0) break;
              lVar8 = System_Text_RegularExpressions_Match__NextMatch_54c9388(lVar8,0);
              if (lVar8 == 0) goto LAB_055e28ac;
              uVar9 = System_Text_RegularExpressions_Group__get_Success_54c7cec(lVar8,0);
            } while ((uVar9 & 1) != 0);
            iVar17 = *(int *)(param_1 + 0x10) - iVar14;
            if (iVar17 != 0 && iVar14 <= *(int *)(param_1 + 0x10)) {
              if (plVar10 == (long *)0x0) goto LAB_055e28ac;
              System_Text_StringBuilder__Append_4d44a90(plVar10,param_1,iVar14,iVar17,0);
            }
          }
          else {
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606ded8);
            System_Collections_Generic_List_object____ctor_35b2fbc
                      (lVar6,*(undefined8 *)PTR_DAT_0606dee0);
            puVar7 = PTR_DAT_0606def8;
            iVar14 = *(int *)(param_1 + 0x10);
            do {
              iVar2 = *(int *)(lVar8 + 0x10);
              iVar1 = *(int *)(lVar8 + 0x14) + iVar2;
              if (iVar1 != iVar14) {
                uVar12 = System_String__Substring_4d397d0
                                   (param_1,iVar1,(iVar14 - iVar2) - *(int *)(lVar8 + 0x14),0);
                if (lVar6 == 0) goto LAB_055e28ac;
                lVar15 = *(long *)(lVar6 + 0x10);
                lVar16 = *(long *)puVar7;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (lVar15 == 0) goto LAB_055e28ac;
                uVar3 = *(uint *)(lVar6 + 0x18);
                if (uVar3 < *(uint *)(lVar15 + 0x18)) {
                  *(uint *)(lVar6 + 0x18) = uVar3 + 1;
                  *(undefined8 *)(lVar15 + (long)(int)uVar3 * 8 + 0x20) = uVar12;
                  thunk_FUN_028d9024();
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar6,uVar12,
                             *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
                }
                iVar2 = *(int *)(lVar8 + 0x10);
              }
              iVar14 = iVar2;
              System_Text_RegularExpressions_RegexReplacement__ReplacementImplRTL_54e2370
                        (lVar18,lVar6,lVar8);
              iVar17 = iVar17 + -1;
              if (iVar17 == 0) break;
              lVar8 = System_Text_RegularExpressions_Match__NextMatch_54c9388(lVar8,0);
              if (lVar8 == 0) goto LAB_055e28ac;
              uVar9 = System_Text_RegularExpressions_Group__get_Success_54c7cec(lVar8,0);
            } while ((uVar9 & 1) != 0);
            if (0 < iVar14) {
              if (plVar10 == (long *)0x0) goto LAB_055e28ac;
              System_Text_StringBuilder__Append_4d44a90(plVar10,param_1,0,iVar14,0);
            }
            puVar7 = PTR_DAT_0606f758;
            if (lVar6 == 0) goto LAB_055e28ac;
            iVar14 = *(int *)(lVar6 + 0x18);
            while (iVar14 = iVar14 + -1, -1 < iVar14) {
              uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar6,iVar14,*(undefined8 *)puVar7);
              if (plVar10 == (long *)0x0) goto LAB_055e28ac;
              System_Text_StringBuilder__Append_4d44954(plVar10,uVar12,0);
            }
          }
          if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(0,0);
          }
          lVar18 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          System_Text_StringBuilderCache__Release_4d4706c(plVar10);
          return lVar18;
        }
      }
LAB_055e28ac:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar12 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_060a2748;
  }
  uVar13 = thunk_FUN_0284d920(puVar7);
  System_ArgumentNullException___ctor_4e2348c(uVar12,uVar13,0);
  uVar13 = thunk_FUN_0284d920(PTR_DAT_060ca0d8);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar12,uVar13);
}


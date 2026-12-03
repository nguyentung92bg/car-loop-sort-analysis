/* IL2CPP: _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SanitizeFirebaseUserPropertyName
System_String_o* _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyName (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o* rawName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SanitizeFirebaseUserPropertyName
   System_String_o*
   _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyName
   (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o*
   rawName, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyName_2cfff78
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  if ((bRam000000000646fab4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e530);
    FUN_028c25b8(PTR_DAT_0606e908);
    FUN_028c25b8(PTR_DAT_060896c8);
    FUN_028c25b8(PTR_DAT_060896d0);
    FUN_028c25b8(PTR_DAT_060896d8);
    FUN_028c25b8(PTR_DAT_060896e0);
    FUN_028c25b8(PTR_DAT_060896e8);
    FUN_028c25b8(PTR_DAT_060896f0);
    bRam000000000646fab4 = 1;
  }
  uVar4 = System_String__IsNullOrWhiteSpace_4d3e050(param_2,0);
  if ((uVar4 & 1) != 0) {
    return 0;
  }
  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    plVar5 = (long *)thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e908);
    System_Text_StringBuilder___ctor_4d43198(plVar5,uVar3,0);
    lVar6 = System_String__Trim_4d3bf04(param_2,0);
    puVar1 = PTR_DAT_0606e530;
    if (lVar6 != 0) {
      if (0 < *(int *)(lVar6 + 0x10)) {
        iVar8 = 0;
        do {
          uVar2 = System_String__get_Chars_4d33604(lVar6,iVar8,0);
          if (((((uVar2 & 0xffffffdf) - 0x41 & 0xffff) < 0x1a) || ((uVar2 & 0xffff) == 0x5f)) ||
             ((uVar2 - 0x30 & 0xffff) < 10)) {
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar3 = System_Char__ToLowerInvariant_4e307fc(uVar2,0);
            if (plVar5 == (long *)0x0) goto LAB_02e0027c;
          }
          else {
            if (plVar5 == (long *)0x0) goto LAB_02e0027c;
            uVar3 = 0x5f;
          }
          System_Text_StringBuilder__Append_4d4526c(plVar5,uVar3,0);
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(lVar6 + 0x10));
      }
      if ((plVar5 != (long *)0x0) &&
         (lVar6 = (**(code **)(*plVar5 + 0x168))(plVar5,*(undefined8 *)(*plVar5 + 0x170)),
         lVar6 != 0)) {
        lVar7 = System_String__Trim_4d3c044(lVar6,0x5f,0);
        uVar4 = System_String__IsNullOrEmpty_4d38190(lVar7,0);
        puVar1 = PTR_DAT_060896e8;
        lVar6 = *(long *)PTR_DAT_060896e8;
        if ((uVar4 & 1) == 0) {
          lVar6 = lVar7;
        }
        if (lVar6 != 0) {
          uVar3 = System_String__get_Chars_4d33604(lVar6,0,0);
          if (*(int *)(*(long *)PTR_DAT_0606e530 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_0606e530);
          }
          uVar4 = System_Char__IsDigit_4e29694(uVar3,0);
          if ((((uVar4 & 1) == 0) ||
              (lVar6 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_060896c8,lVar6,0),
              lVar6 != 0)) &&
             (((uVar4 = System_String__StartsWith_4d37c88(lVar6,*(undefined8 *)PTR_DAT_060896f0,4,0)
               , (uVar4 & 1) == 0 &&
               ((uVar4 = System_String__StartsWith_4d37c88
                                   (lVar6,*(undefined8 *)PTR_DAT_060896e0,4,0), (uVar4 & 1) == 0 &&
                (uVar4 = System_String__StartsWith_4d37c88
                                   (lVar6,*(undefined8 *)PTR_DAT_060896d0,4,0), (uVar4 & 1) == 0))))
              || (lVar6 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_060896d8,lVar6,0),
                 lVar6 != 0)))) {
            if (0x18 < *(int *)(lVar6 + 0x10)) {
              lVar6 = System_String__Substring_4d397d0(lVar6,0,0x18,0);
              if (lVar6 == 0) goto LAB_02e0027c;
              lVar6 = System_String__TrimEnd_4d3c260(lVar6,0x5f,0);
            }
            uVar4 = System_String__IsNullOrEmpty_4d38190(lVar6,0);
            if ((uVar4 & 1) != 0) {
              return *(long *)puVar1;
            }
            return lVar6;
          }
        }
      }
    }
  }
LAB_02e0027c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SanitizeFirebaseUserPropertyValue
System_String_o* _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyValue (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o* rawValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04e39854) */
/* WARNING: Removing unreachable block (ram,0x04e398dc) */
/* WARNING: Removing unreachable block (ram,0x04e3987c) */
/* IL2CPP:
   _GameCore.Scripts.Utilities.ElephantAdjustFirebaseUserPropertyHelper$$SanitizeFirebaseUserPropertyValue
   System_String_o*
   _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyValue
   (_GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper_o* __this, System_String_o*
   rawValue, const MethodInfo* method); */

long _GameCore_Scripts_Utilities_ElephantAdjustFirebaseUserPropertyHelper__SanitizeFirebaseUserPropertyValue_2d00280
               (undefined8 param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar8;
  undefined *puVar7;
  
  uVar2 = System_String__IsNullOrWhiteSpace_4d3e050(param_2,0);
  lVar3 = 0;
  if ((uVar2 & 1) == 0) {
    if ((param_2 == 0) || (lVar3 = System_String__Trim_4d3bf04(param_2,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0);
    }
    if (0x24 < *(int *)(lVar3 + 0x10)) {
      if ((bRam0000000006478335 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606e348,0,0x24,0);
        bRam0000000006478335 = 1;
      }
      iVar1 = *(int *)(lVar3 + 0x10);
      if (iVar1 < 0) {
        thunk_FUN_0284d920(PTR_DAT_06080a00);
        uVar4 = thunk_FUN_0287a350();
        uVar5 = thunk_FUN_0284d920(PTR_DAT_06096060);
        puVar7 = PTR_DAT_060a24c0;
      }
      else {
        if (-1 < iVar1 + -0x24) {
          if (iVar1 == 0x24) {
            return lVar3;
          }
          lVar8 = thunk_FUN_028b08c8(0x24);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Buffer__Memmove_4ee0204(lVar8 + 0x14,lVar3 + 0x14,0x48,0);
          return lVar8;
        }
        thunk_FUN_0284d920(PTR_DAT_06080a00);
        uVar4 = thunk_FUN_0287a350();
        uVar5 = thunk_FUN_0284d920(PTR_DAT_06096080);
        puVar7 = PTR_DAT_060a24c8;
      }
      uVar6 = thunk_FUN_0284d920(puVar7);
      System_ArgumentOutOfRangeException___ctor_4e26ce4(uVar4,uVar5,uVar6,0);
      uVar5 = thunk_FUN_0284d920(PTR_DAT_060a24d0);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,uVar5);
    }
  }
  return lVar3;
}


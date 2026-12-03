/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Encrypt
System_String_o* _GameCore_Scripts_EventTracking_AESEncryption__Encrypt (System_String_o* plainText, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04f38700) */
/* IL2CPP: _GameCore.Scripts.EventTracking.AESEncryption$$Encrypt
   System_String_o* _GameCore_Scripts_EventTracking_AESEncryption__Encrypt (System_String_o*
   plainText, const MethodInfo* method); */

long _GameCore_Scripts_EventTracking_AESEncryption__Encrypt_29514d8(undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  
  if ((bRam000000000646dac9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060750f0);
    FUN_028c25b8(PTR_DAT_0606dd58);
                    /* try { // try from 02a5150c to 02b516cf has its CatchHandler @ 02a5150c
                       catch() { ... } // from try @ 02a5150c with catch @ 02a5150c
                       catch() { ... } // from try @ 02a51dc4 with catch @ 02a5150c
                       catch() { ... } // from try @ 02a51eb8 with catch @ 02a5150c
                       catch() { ... } // from try @ 02a51ed4 with catch @ 02a5150c
                       catch() { ... } // from try @ 02a51fac with catch @ 02a5150c
                       catch() { ... } // from try @ 02a5208c with catch @ 02a5150c
                       catch() { ... } // from try @ 02a5213c with catch @ 02a5150c
                       catch() { ... } // from try @ 02a52248 with catch @ 02a5150c */
    bRam000000000646dac9 = 1;
  }
  plVar5 = (long *)System_Text_Encoding__get_UTF8_4d53150(0);
  puVar3 = PTR_DAT_060750f0;
  puVar2 = PTR_DAT_0606dd58;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = (**(code **)(*plVar5 + 600))(plVar5,param_1,*(undefined8 *)(*plVar5 + 0x260));
  lVar9 = *(long *)puVar3;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c(lVar9);
    lVar9 = *(long *)puVar3;
  }
  lVar9 = _GameCore_Scripts_EventTracking_AESEncryption__Encrypt_295159c
                    (uVar6,**(undefined8 **)(lVar9 + 0xb8));
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if ((bRam0000000006478c3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58,0);
    FUN_028c25b8(PTR_DAT_060a3390);
    bRam0000000006478c3d = 1;
  }
  if (lVar9 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar6 = thunk_FUN_0287a350();
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060a8878);
    System_ArgumentNullException___ctor_4e2348c(uVar6,uVar7);
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060a8880);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,uVar7);
  }
  iVar1 = *(int *)(lVar9 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam0000000006478c40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_060a78a8);
    FUN_028c25b8(PTR_DAT_060a2e68);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam0000000006478c40 = 1;
  }
  puVar3 = PTR_DAT_060a78a8;
  puVar2 = PTR_DAT_0606dd58;
  if (iVar1 == 0) {
    lVar8 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = System_Convert__ToBase64_CalculateAndValidateOutputLength_4e3898c(iVar1,0);
    lVar8 = System_String__FastAllocateString_4d381ac(uVar6,0);
    uVar6 = System_Runtime_InteropServices_MemoryMarshal__GetReference_byte__319c85c
                      (lVar9 + 0x20,iVar1,*(undefined8 *)puVar3);
    if (lVar8 == 0) {
      lVar9 = 0;
    }
    else {
      iVar4 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData_4ddf6dc(0);
      lVar9 = lVar8 + iVar4;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Convert__ConvertToBase64Array_4e38a3c(lVar9,uVar6,0,iVar1,0);
  }
  return lVar8;
}


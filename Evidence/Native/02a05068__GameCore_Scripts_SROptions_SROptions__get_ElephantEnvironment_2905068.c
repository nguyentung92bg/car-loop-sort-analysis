/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_ElephantEnvironment
int32_t _GameCore_Scripts_SROptions_SROptions__get_ElephantEnvironment (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_ElephantEnvironment
   int32_t _GameCore_Scripts_SROptions_SROptions__get_ElephantEnvironment
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_SROptions_SROptions__get_ElephantEnvironment_2905068(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646d808 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646d808 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  if ((**(long **)(lVar5 + 0xb8) == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar5 + 0xb8),*(undefined8 *)PTR_DAT_06072940),
     puVar1 = PTR_DAT_06071070, lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646f8d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088450,0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072950);
    FUN_028c25b8(PTR_DAT_06088458);
    FUN_028c25b8(PTR_DAT_06088460);
    FUN_028c25b8(PTR_DAT_06088468);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646f8d3 = 1;
  }
  puVar2 = PTR_DAT_06072950;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  puVar3 = PTR_DAT_06088450;
  if ((uVar6 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = *(undefined8 *)puVar2;
    lVar5 = *(long *)puVar3;
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028c25b8(PTR_DAT_0606dd58);
      FUN_028c25b8(PTR_DAT_0606ecf0);
      FUN_028c25b8(PTR_DAT_0606e950);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_0606ecf8);
      if (*(long *)(lVar5 + 0x38) == 0) {
        FUN_028afdac(lVar5);
      }
    }
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(uVar7,0,0);
    uVar7 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
    uVar10 = **(undefined8 **)(lVar5 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
    }
    uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
    if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
    }
    uVar10 = System_Enum__GetUnderlyingType_4ee7340(uVar10,0);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    plVar8 = (long *)System_Convert__ChangeType_4e32cec(uVar7,uVar10,0);
    lVar5 = *(long *)(*(long *)(lVar5 + 0x38) + 8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (plVar8 != (long *)0x0) {
      if (*(long *)(*plVar8 + 0x40) == *(long *)(lVar5 + 0x40)) {
        puVar9 = (uint *)thunk_FUN_0287a4a4();
        return *puVar9;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar8);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
  if (((lVar5 != 0) &&
      (lVar5 = ElephantSDK_RemoteConfig__Get_2e78b24
                         (lVar5,*(undefined8 *)PTR_DAT_06088468,*(undefined8 *)PTR_DAT_0606e300,0),
      lVar5 != 0)) && (lVar5 = System_String__Trim_4d3bf04(lVar5,0), lVar5 != 0)) {
    uVar7 = System_String__ToLowerInvariant_4d3bd0c(lVar5,0);
    uVar6 = System_String__op_Equality_4d37bc0(uVar7,*(undefined8 *)PTR_DAT_06088458,0);
    if ((uVar6 & 1) == 0) {
      uVar4 = System_String__op_Equality_4d37bc0(uVar7,*(undefined8 *)PTR_DAT_06088460,0);
      uVar4 = ~uVar4 & 1;
    }
    else {
      uVar4 = 1;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


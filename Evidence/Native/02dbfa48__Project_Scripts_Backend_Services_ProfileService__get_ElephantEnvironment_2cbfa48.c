/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$get_ElephantEnvironment
int32_t _Project_Scripts_Backend_Services_ProfileService__get_ElephantEnvironment (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$get_ElephantEnvironment
   int32_t _Project_Scripts_Backend_Services_ProfileService__get_ElephantEnvironment
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Backend_Services_ProfileService__get_ElephantEnvironment_2cbfa48(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06071070;
  if ((bRam000000000646f8d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088450);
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
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
  puVar3 = PTR_DAT_06088450;
  if ((uVar5 & 1) == 0) {
    lVar9 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
    if (((lVar9 != 0) &&
        (lVar9 = ElephantSDK_RemoteConfig__Get_2e78b24
                           (lVar9,*(undefined8 *)PTR_DAT_06088468,*(undefined8 *)PTR_DAT_0606e300,0)
        , lVar9 != 0)) && (lVar9 = System_String__Trim_4d3bf04(lVar9,0), lVar9 != 0)) {
      uVar6 = System_String__ToLowerInvariant_4d3bd0c(lVar9,0);
      uVar5 = System_String__op_Equality_4d37bc0(uVar6,*(undefined8 *)PTR_DAT_06088458,0);
      if ((uVar5 & 1) == 0) {
        uVar4 = System_String__op_Equality_4d37bc0(uVar6,*(undefined8 *)PTR_DAT_06088460,0);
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
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = *(undefined8 *)puVar2;
  lVar9 = *(long *)puVar3;
  if (*(long *)(lVar9 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(lVar9 + 0x38) == 0) {
      FUN_028afdac(lVar9);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(uVar6,0,0);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
  uVar10 = **(undefined8 **)(lVar9 + 0x38);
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
  plVar7 = (long *)System_Convert__ChangeType_4e32cec(uVar6,uVar10,0);
  lVar9 = *(long *)(*(long *)(lVar9 + 0x38) + 8);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  if (plVar7 != (long *)0x0) {
    if (*(long *)(*plVar7 + 0x40) == *(long *)(lVar9 + 0x40)) {
      puVar8 = (uint *)thunk_FUN_0287a4a4();
      return *puVar8;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar7);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


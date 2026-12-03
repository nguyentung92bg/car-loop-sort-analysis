/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<int>
int32_t _GameCore_Scripts_Controllers_RemoteDataController__GetValue_int_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, int32_t fallbackValue, const MethodInfo_31E9984* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<int>
   int32_t _GameCore_Scripts_Controllers_RemoteDataController__GetValue_int_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   int32_t fallbackValue, const MethodInfo_31E9984* method); */

undefined4
_GameCore_Scripts_Controllers_RemoteDataController__GetValue_int__31e9984
          (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uStack_40;
  undefined4 uStack_34;
  
                    /* try { // try from 032e9984 to 033e998f has its CatchHandler @ 032e9a54 */
                    /* try { // try from 032e999c to 033e99a3 has its CatchHandler @ 032e9a40 */
  if (*(long *)(param_4 + 0x38) == 0) {
                    /* try { // try from 032e99b0 to 033e99cf has its CatchHandler @ 032e9a48 */
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06075790);
    FUN_028c25b8(PTR_DAT_060781e0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 032e99e8 to 033e99f3 has its CatchHandler @ 032e9a50 */
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 032e99f8 to 033e9a07 has its CatchHandler @ 032e9a4c */
    FUN_028c25b8(PTR_DAT_06076c30);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
                    /* try { // try from 032e9a10 to 033e9a1b has its CatchHandler @ 032e9a64 */
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 032e9a34 to 033e9a37 has its CatchHandler @ 032e9a58 */
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                    (*(undefined8 *)PTR_DAT_06076c30,0);
                    /* try { // try from 032e9a38 to 033e9a3b has its CatchHandler @ 032e9a54 */
                    /* catch() { ... } // from try @ 032e9968 with catch @ 032e9a3c
                       try { // try from 032e9a3c to 033e9a83 has its CatchHandler @ 032e98a0 */
                    /* catch() { ... } // from try @ 032e999c with catch @ 032e9a40 */
                    /* catch() { ... } // from try @ 032e994c with catch @ 032e9a44 */
                    /* catch() { ... } // from try @ 032e99b0 with catch @ 032e9a48 */
  if (((uVar5 & 1) != 0) &&
     (lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0), lVar6 != 0)) {
                    /* catch() { ... } // from try @ 032e99f8 with catch @ 032e9a4c */
                    /* catch() { ... } // from try @ 032e99e8 with catch @ 032e9a50 */
                    /* catch() { ... } // from try @ 032e9984 with catch @ 032e9a54
                       catch() { ... } // from try @ 032e9a38 with catch @ 032e9a54 */
    lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768(param_1,0);
                    /* catch() { ... } // from try @ 032e993c with catch @ 032e9a58
                       catch() { ... } // from try @ 032e9a34 with catch @ 032e9a58 */
                    /* catch() { ... } // from try @ 032e9930 with catch @ 032e9a5c */
                    /* catch() { ... } // from try @ 032e98f8 with catch @ 032e9a60 */
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) {
LAB_032e9bb4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 032e9a10 with catch @ 032e9a64 */
                    /* catch() { ... } // from try @ 032e9914 with catch @ 032e9a68 */
                    /* catch() { ... } // from try @ 032e98ec with catch @ 032e9a6c */
    uVar5 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(lVar6 + 0x10),param_2,*(undefined8 *)PTR_DAT_06075790);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 032e9a84 to 033e9a9b has its CatchHandler @ 032e9adc */
      lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0);
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) != 0)) {
                    /* try { // try from 032e9a9c to 033e9acb has its CatchHandler @ 032e98a0 */
        plVar7 = (long *)System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                                   (*(long *)(lVar6 + 0x10),param_2,*(undefined8 *)PTR_DAT_060781e0)
        ;
        uVar11 = **(undefined8 **)(param_4 + 0x38);
        if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
                    /* try { // try from 032e9acc to 033e9adb has its CatchHandler @ 032e9adc */
          FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
        }
        uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
                    /* catch() { ... } // from try @ 032e9a84 with catch @ 032e9adc
                       catch() { ... } // from try @ 032e9acc with catch @ 032e9adc */
                    /* try { // try from 032e9ae0 to 033e9ae3 has its CatchHandler @ 032e9aec */
        iVar2 = System_Type__GetTypeCode_4ecd79c(uVar11,0);
                    /* try { // try from 032e9ae4 to 033e9aef has its CatchHandler @ 032e98a0 */
        if (iVar2 == 9) {
                    /* catch() { ... } // from try @ 032e9ae0 with catch @ 032e9aec */
                    /* try { // try from 032e9af0 to 033e9b3b has its CatchHandler @ 032e9af0
                       catch() { ... } // from try @ 032e9af0 with catch @ 032e9af0
                       catch() { ... } // from try @ 032e9c8c with catch @ 032e9af0
                       catch() { ... } // from try @ 032e9cec with catch @ 032e9af0
                       catch() { ... } // from try @ 032e9d34 with catch @ 032e9af0 */
          if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
            FUN_028c272c();
          }
          System_Convert__ToInt32_4e35768(plVar7,0);
          plVar7 = (long *)thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,
                                              &stack0xffffffffffffffdc);
        }
        lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 8);
                    /* try { // try from 032e9b3c to 033e9b43 has its CatchHandler @ 032e9cbc */
        if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
          lVar6 = FUN_028afd50(lVar6);
                    /* try { // try from 032e9b48 to 033e9b57 has its CatchHandler @ 032e9cb0 */
        }
        if (plVar7 != (long *)0x0) {
                    /* try { // try from 032e9b64 to 033e9b73 has its CatchHandler @ 032e9cb8 */
          if (*(long *)(*plVar7 + 0x40) == *(long *)(lVar6 + 0x40)) {
            puVar8 = (undefined4 *)thunk_FUN_0287a4a4();
            return *puVar8;
          }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 032e9bb8 to 033e9bbb has its CatchHandler @ 032e9c8c */
          FUN_028c2bcc(plVar7);
        }
      }
      goto LAB_032e9bb4;
    }
  }
  if (*(int *)(param_1 + 0x24) != 1) {
    return param_3;
  }
                    /* try { // try from 032e9b80 to 033e9b87 has its CatchHandler @ 032e9cac */
                    /* try { // try from 032e9b8c to 033e9b97 has its CatchHandler @ 032e9ca8 */
  lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
  uStack_34 = param_3;
                    /* try { // try from 032e9b9c to 033e9ba3 has its CatchHandler @ 032e9c94 */
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  lVar9 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
  if (lVar9 == 0) goto LAB_032ea43c;
  uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0x38) + 8);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uVar3 = System_Type__GetTypeCode_4ecd79c(uVar11,0);
  switch(uVar3) {
  case 3:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar11 = thunk_FUN_02879f80(**(undefined8 **)(lVar6 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar4 = System_Convert__ToBoolean_4e33cdc(uVar11,0);
    uVar1 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar9,param_2,uVar4 & 1,0);
    uStack_40 = CONCAT71(uStack_40._1_7_,uVar1) & 0xffffffffffffff01;
    puVar10 = (undefined8 *)PTR_DAT_0606dd80;
    break;
  default:
    uVar11 = System_Int32__ToString_4eb01e8
                       (&uStack_34,*(undefined8 *)(*(long *)(lVar6 + 0x38) + 0x10));
    plVar7 = (long *)ElephantSDK_RemoteConfig__Get_2e78b24(lVar9,param_2,uVar11,0);
    goto LAB_032ea3f8;
  case 9:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar11 = thunk_FUN_02879f80(**(undefined8 **)(lVar6 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar3 = System_Convert__ToInt32_4e35768(uVar11,0);
    uVar3 = ElephantSDK_RemoteConfig__GetInt_2e7c7b8(lVar9,param_2,uVar3,0);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar3);
    puVar10 = (undefined8 *)PTR_DAT_0606e950;
    break;
  case 0xb:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar11 = thunk_FUN_02879f80(**(undefined8 **)(lVar6 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar11 = System_Convert__ToInt64_4e36110(uVar11,0);
    uStack_40 = ElephantSDK_RemoteConfig__GetLong_2e7c870(lVar9,param_2,uVar11,0);
    puVar10 = (undefined8 *)PTR_DAT_0606dd60;
    break;
  case 0xd:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar11 = thunk_FUN_02879f80(**(undefined8 **)(lVar6 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    System_Convert__ToSingle_4e36b30(uVar11,0);
    uVar3 = ElephantSDK_RemoteConfig__GetFloat_2e7c928(lVar9,param_2,0);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar3);
    puVar10 = (undefined8 *)PTR_DAT_0606e960;
    goto LAB_032ea3ec;
  case 0xe:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar11 = thunk_FUN_02879f80(**(undefined8 **)(lVar6 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    System_Convert__ToDouble_4e36dfc(uVar11,0);
    uStack_40 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c(lVar9,param_2,0);
    puVar10 = (undefined8 *)PTR_DAT_0606dbf8;
LAB_032ea3ec:
    uVar11 = *puVar10;
    goto LAB_032ea3f4;
  }
  uVar11 = *puVar10;
LAB_032ea3f4:
  plVar7 = (long *)thunk_FUN_02879f80(uVar11,&uStack_40);
LAB_032ea3f8:
  if (plVar7 == (long *)0x0) {
LAB_032ea43c:
    puVar8 = &uStack_34;
  }
  else {
    lVar6 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    if (*(long *)(*plVar7 + 0x40) != *(long *)(lVar6 + 0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar7);
    }
    puVar8 = (undefined4 *)thunk_FUN_0287a4a4();
  }
  return *puVar8;
}


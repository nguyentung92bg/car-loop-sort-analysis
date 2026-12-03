/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<object>
Il2CppObject* _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, Il2CppObject* fallbackValue, const MethodInfo_31E9BBC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<object>
   Il2CppObject* _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   Il2CppObject* fallbackValue, const MethodInfo_31E9BBC* method); */

long * _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                 (long param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uStack_38;
  
                    /* try { // try from 032e9bd4 to 033e9bdf has its CatchHandler @ 032e9ca4 */
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
                    /* try { // try from 032e9bec to 033e9bf3 has its CatchHandler @ 032e9c90 */
    FUN_028c25b8(PTR_DAT_06075790);
                    /* try { // try from 032e9c00 to 033e9c1f has its CatchHandler @ 032e9c98 */
    FUN_028c25b8(PTR_DAT_060781e0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06076c30);
                    /* try { // try from 032e9c38 to 033e9c43 has its CatchHandler @ 032e9ca0 */
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
                    /* try { // try from 032e9c48 to 033e9c57 has its CatchHandler @ 032e9c9c */
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 032e9c60 to 033e9c6b has its CatchHandler @ 032e9cb4 */
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                    (*(undefined8 *)PTR_DAT_06076c30,0);
  if (((uVar5 & 1) != 0) &&
     (lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0), lVar6 != 0)) {
                    /* try { // try from 032e9c84 to 033e9c87 has its CatchHandler @ 032e9ca8 */
                    /* try { // try from 032e9c88 to 033e9c8b has its CatchHandler @ 032e9ca4 */
                    /* catch() { ... } // from try @ 032e9bb8 with catch @ 032e9c8c
                       try { // try from 032e9c8c to 033e9cd3 has its CatchHandler @ 032e9af0 */
    lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768(param_1,0);
                    /* catch() { ... } // from try @ 032e9bec with catch @ 032e9c90 */
                    /* catch() { ... } // from try @ 032e9b9c with catch @ 032e9c94 */
                    /* catch() { ... } // from try @ 032e9c00 with catch @ 032e9c98 */
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) {
LAB_032e9dec:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 032e9dec to 033e9df3 has its CatchHandler @ 032e9ef4 */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 032e9c48 with catch @ 032e9c9c */
                    /* catch() { ... } // from try @ 032e9c38 with catch @ 032e9ca0 */
                    /* catch() { ... } // from try @ 032e9bd4 with catch @ 032e9ca4
                       catch() { ... } // from try @ 032e9c88 with catch @ 032e9ca4 */
                    /* catch() { ... } // from try @ 032e9b8c with catch @ 032e9ca8
                       catch() { ... } // from try @ 032e9c84 with catch @ 032e9ca8 */
                    /* catch() { ... } // from try @ 032e9b80 with catch @ 032e9cac */
    uVar5 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(lVar6 + 0x10),param_2,*(undefined8 *)PTR_DAT_06075790);
                    /* catch() { ... } // from try @ 032e9b48 with catch @ 032e9cb0 */
    if ((uVar5 & 1) != 0) {
                    /* catch() { ... } // from try @ 032e9c60 with catch @ 032e9cb4 */
                    /* catch() { ... } // from try @ 032e9b64 with catch @ 032e9cb8 */
                    /* catch() { ... } // from try @ 032e9b3c with catch @ 032e9cbc */
      lVar6 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0);
      if ((lVar6 != 0) && (*(long *)(lVar6 + 0x10) != 0)) {
                    /* try { // try from 032e9cd4 to 033e9ceb has its CatchHandler @ 032e9d2c */
        lVar6 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                          (*(long *)(lVar6 + 0x10),param_2,*(undefined8 *)PTR_DAT_060781e0);
                    /* try { // try from 032e9cec to 033e9d1b has its CatchHandler @ 032e9af0 */
        uVar10 = **(undefined8 **)(param_4 + 0x38);
        if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
        }
        uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
        iVar2 = System_Type__GetTypeCode_4ecd79c(uVar10,0);
                    /* try { // try from 032e9d1c to 033e9d2b has its CatchHandler @ 032e9d2c */
        if (iVar2 == 9) {
                    /* catch() { ... } // from try @ 032e9cd4 with catch @ 032e9d2c
                       catch() { ... } // from try @ 032e9d1c with catch @ 032e9d2c */
                    /* try { // try from 032e9d30 to 033e9d33 has its CatchHandler @ 032e9d3c */
                    /* try { // try from 032e9d34 to 033e9d3f has its CatchHandler @ 032e9af0 */
          if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* catch() { ... } // from try @ 032e9d30 with catch @ 032e9d3c */
                    /* try { // try from 032e9d40 to 033e9d8b has its CatchHandler @ 032e9d40
                       catch() { ... } // from try @ 032e9d40 with catch @ 032e9d40
                       catch() { ... } // from try @ 032e9eec with catch @ 032e9d40
                       catch() { ... } // from try @ 032e9f4c with catch @ 032e9d40
                       catch() { ... } // from try @ 032e9f94 with catch @ 032e9d40 */
          System_Convert__ToInt32_4e35768(lVar6,0);
          lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&stack0xffffffffffffffdc);
        }
        lVar9 = *(long *)(*(long *)(param_4 + 0x38) + 8);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50(lVar9);
        }
        if (lVar6 != 0) {
                    /* try { // try from 032e9d8c to 033e9d93 has its CatchHandler @ 032e9f1c */
          plVar7 = (long *)thunk_FUN_0287a254(lVar6,lVar9);
                    /* try { // try from 032e9d98 to 033e9da7 has its CatchHandler @ 032e9f10 */
          if (plVar7 != (long *)0x0) {
            return plVar7;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar6,lVar9);
        }
        return (long *)0x0;
      }
      goto LAB_032e9dec;
    }
  }
  if (*(int *)(param_1 + 0x24) != 1) {
                    /* try { // try from 032e9ddc to 033e9de7 has its CatchHandler @ 032e9f08 */
    return param_3;
  }
                    /* try { // try from 032e9db4 to 033e9dc3 has its CatchHandler @ 032e9f18 */
  lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x10);
                    /* try { // try from 032e9dd0 to 033e9dd7 has its CatchHandler @ 032e9f0c */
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
  if (lVar9 == 0) {
    return param_3;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar6 + 0x38) + 8);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
  uVar3 = System_Type__GetTypeCode_4ecd79c(uVar10,0);
  switch(uVar3) {
  case 3:
    if (param_3 == (long *)0x0) {
      uVar4 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = System_Convert__ToBoolean_4e33cdc(param_3,0);
    }
    uVar1 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar9,param_2,uVar4 & 1,0);
    uStack_38 = CONCAT71(uStack_38._1_7_,uVar1) & 0xffffffffffffff01;
    puVar8 = (undefined8 *)PTR_DAT_0606dd80;
    break;
  default:
    if (param_3 == (long *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*param_3 + 0x168))(param_3,*(undefined8 *)(*param_3 + 0x170));
    }
    lVar9 = ElephantSDK_RemoteConfig__Get_2e78b24(lVar9,param_2,uVar10,0);
    goto LAB_032ea734;
  case 9:
    if (param_3 == (long *)0x0) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_Convert__ToInt32_4e35768(param_3,0);
    }
    uVar3 = ElephantSDK_RemoteConfig__GetInt_2e7c7b8(lVar9,param_2,uVar3,0);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar3);
    puVar8 = (undefined8 *)PTR_DAT_0606e950;
    break;
  case 0xb:
    if (param_3 == (long *)0x0) {
      uVar10 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = System_Convert__ToInt64_4e36110(param_3,0);
    }
    uStack_38 = ElephantSDK_RemoteConfig__GetLong_2e7c870(lVar9,param_2,uVar10,0);
    puVar8 = (undefined8 *)PTR_DAT_0606dd60;
    break;
  case 0xd:
    if (param_3 == (long *)0x0) {
      uVar10 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = System_Convert__ToSingle_4e36b30(param_3,0);
    }
    uVar3 = ElephantSDK_RemoteConfig__GetFloat_2e7c928(uVar10,lVar9,param_2,0);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar3);
    puVar8 = (undefined8 *)PTR_DAT_0606e960;
    goto LAB_032ea728;
  case 0xe:
    if (param_3 == (long *)0x0) {
      uVar10 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = System_Convert__ToDouble_4e36dfc(param_3,0);
    }
    uStack_38 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c(uVar10,lVar9,param_2,0);
    puVar8 = (undefined8 *)PTR_DAT_0606dbf8;
LAB_032ea728:
    uVar10 = *puVar8;
    goto LAB_032ea730;
  }
  uVar10 = *puVar8;
LAB_032ea730:
  lVar9 = thunk_FUN_02879f80(uVar10,&uStack_38);
LAB_032ea734:
  if (lVar9 != 0) {
    lVar6 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    param_3 = (long *)thunk_FUN_0287a254(lVar9,lVar6);
    if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar9,lVar6);
    }
  }
  return param_3;
}


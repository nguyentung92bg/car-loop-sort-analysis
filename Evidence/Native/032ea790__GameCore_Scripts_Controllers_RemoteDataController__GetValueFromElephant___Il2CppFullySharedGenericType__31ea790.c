/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o fallbackValue, const MethodInfo_31EA790* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o fallbackValue, const MethodInfo_31EA790*
   method); */

void _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant___Il2CppFullySharedGenericType__31ea790
               (undefined8 param_1,undefined8 param_2,undefined8 *****param_3,undefined8 param_4,
               long param_5)

{
  undefined8 *****pppppuVar1;
  long lVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_80 [8];
  undefined8 ****ppppuStack_78;
  ulong uStack_70;
  long lStack_68;
  
                    /* try { // try from 032ea79c to 033ea7a3 has its CatchHandler @ 032ea94c */
                    /* try { // try from 032ea7a8 to 033ea7b7 has its CatchHandler @ 032ea944 */
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 032ea7c4 to 033ea7d3 has its CatchHandler @ 032ea948 */
  plVar9 = *(long **)(param_5 + 0x38);
  ppppuStack_78 = param_3;
  if (plVar9 == (long *)0x0) {
                    /* try { // try from 032ea7e0 to 033ea7e7 has its CatchHandler @ 032ea93c */
    FUN_028c25b8(PTR_DAT_0606dd80);
                    /* try { // try from 032ea7ec to 033ea7f7 has its CatchHandler @ 032ea938 */
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606dbf8);
                    /* try { // try from 032ea7fc to 033ea803 has its CatchHandler @ 032ea928 */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606dd60);
                    /* try { // try from 032ea818 to 033ea837 has its CatchHandler @ 032ea940 */
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    plVar9 = *(long **)(param_5 + 0x38);
    if (plVar9 == (long *)0x0) {
      FUN_028afdac(param_5);
      plVar9 = *(long **)(param_5 + 0x38);
    }
  }
  uVar5 = *(uint *)(*plVar9 + 0xfc);
  uVar11 = (ulong)uVar5;
                    /* try { // try from 032ea848 to 033ea84f has its CatchHandler @ 032ea924 */
  if ((*(byte *)(*plVar9 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50();
    uVar5 = *(uint *)(lVar6 + 0xfc);
  }
                    /* try { // try from 032ea85c to 033ea87b has its CatchHandler @ 032ea92c */
                    /* try { // try from 032ea87c to 033ea893 has its CatchHandler @ 032ea6b0 */
  lVar12 = (long)(auStack_80 + -((ulong)(uVar5 + 0x10) + 0xf & 0x1fffffff0)) -
           (uVar11 + 0xf & 0x1fffffff0);
  lVar6 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                    /* try { // try from 032ea894 to 033ea89f has its CatchHandler @ 032ea934 */
  if (lVar6 == 0) {
    if (-1 < *(int *)(**(long **)(param_5 + 0x38) + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    goto LAB_032eada4;
  }
                    /* try { // try from 032ea8a4 to 033ea8b3 has its CatchHandler @ 032ea930 */
  lVar13 = (*(long **)(param_5 + 0x38))[1];
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = System_Type__GetTypeFromHandle_4ec1964(lVar13,0);
                    /* try { // try from 032ea8c4 to 033ea8e7 has its CatchHandler @ 032ea950 */
  uVar4 = System_Type__GetTypeCode_4ecd79c(uVar7,0);
  switch(uVar4) {
  case 3:
    plVar9 = *(long **)(param_5 + 0x38);
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,param_3,uVar11);
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) == 0) {
      uVar5 = 0;
    }
    else {
      plVar9 = *(long **)(param_5 + 0x38);
      pppppuVar1 = (undefined8 *****)ppppuStack_78;
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        pppppuVar1 = &ppppuStack_78;
      }
      func_0x05c86c40(lVar12,pppppuVar1,uVar11);
      uVar7 = thunk_FUN_02879f80(*plVar9,lVar12);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      uVar5 = System_Convert__ToBoolean_4e33cdc(uVar7,0);
    }
    uVar3 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar6,param_2,uVar5 & 1,0);
    uStack_70 = CONCAT71(uStack_70._1_7_,uVar3) & 0xffffffffffffff01;
    puVar10 = (undefined8 *)PTR_DAT_0606dd80;
    break;
  default:
    plVar9 = *(long **)(param_5 + 0x38);
                    /* try { // try from 032ea9b0 to 033ea9bf has its CatchHandler @ 032ea9c0 */
    pppppuVar1 = param_3;
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      pppppuVar1 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,pppppuVar1,uVar11);
                    /* catch() { ... } // from try @ 032ea968 with catch @ 032ea9c0
                       catch() { ... } // from try @ 032ea9b0 with catch @ 032ea9c0 */
                    /* try { // try from 032ea9c4 to 033ea9c7 has its CatchHandler @ 032ea9d0 */
                    /* try { // try from 032ea9c8 to 033ea9d3 has its CatchHandler @ 032ea6b0 */
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) == 0) {
      uVar8 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 032ea9c4 with catch @ 032ea9d0 */
      plVar9 = *(long **)(param_5 + 0x38);
                    /* try { // try from 032ea9d4 to 033eaa1f has its CatchHandler @ 032ea9d4
                       catch() { ... } // from try @ 032ea9d4 with catch @ 032ea9d4
                       catch() { ... } // from try @ 032eaaa0 with catch @ 032ea9d4
                       catch() { ... } // from try @ 032eab08 with catch @ 032ea9d4
                       catch() { ... } // from try @ 032eab74 with catch @ 032ea9d4
                       catch() { ... } // from try @ 032eabd4 with catch @ 032ea9d4
                       catch() { ... } // from try @ 032eac1c with catch @ 032ea9d4 */
      lVar13 = *plVar9;
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_028afd50();
        plVar9 = *(long **)(param_5 + 0x38);
        param_3 = (undefined8 *****)ppppuStack_78;
      }
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        param_3 = &ppppuStack_78;
      }
      FUN_028c3110(lVar13,plVar9[2],auStack_80 + -((ulong)(uVar5 + 0x10) + 0xf & 0x1fffffff0),
                   param_3,0,&uStack_70);
      uVar8 = uStack_70;
    }
                    /* try { // try from 032eacc4 to 033eaccf has its CatchHandler @ 032eade4 */
    lVar6 = ElephantSDK_RemoteConfig__Get_2e78b24(lVar6,param_2,uVar8,0);
    goto LAB_032ead54;
  case 9:
    plVar9 = *(long **)(param_5 + 0x38);
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,param_3,uVar11);
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) == 0) {
      uVar4 = 0;
    }
    else {
      plVar9 = *(long **)(param_5 + 0x38);
      pppppuVar1 = (undefined8 *****)ppppuStack_78;
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        pppppuVar1 = &ppppuStack_78;
      }
      func_0x05c86c40(lVar12,pppppuVar1,uVar11);
      uVar7 = thunk_FUN_02879f80(*plVar9,lVar12);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      uVar4 = System_Convert__ToInt32_4e35768(uVar7,0);
    }
    uVar4 = ElephantSDK_RemoteConfig__GetInt_2e7c7b8(lVar6,param_2,uVar4,0);
    uStack_70 = CONCAT44(uStack_70._4_4_,uVar4);
    puVar10 = (undefined8 *)PTR_DAT_0606e950;
    break;
  case 0xb:
    plVar9 = *(long **)(param_5 + 0x38);
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,param_3,uVar11);
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) == 0) {
      uVar7 = 0;
    }
    else {
      plVar9 = *(long **)(param_5 + 0x38);
      pppppuVar1 = (undefined8 *****)ppppuStack_78;
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        pppppuVar1 = &ppppuStack_78;
      }
      func_0x05c86c40(lVar12,pppppuVar1,uVar11);
      uVar7 = thunk_FUN_02879f80(*plVar9,lVar12);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      uVar7 = System_Convert__ToInt64_4e36110(uVar7,0);
    }
    uStack_70 = ElephantSDK_RemoteConfig__GetLong_2e7c870(lVar6,param_2,uVar7,0);
    puVar10 = (undefined8 *)PTR_DAT_0606dd60;
    break;
  case 0xd:
    plVar9 = *(long **)(param_5 + 0x38);
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,param_3,uVar11);
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) != 0) {
      plVar9 = *(long **)(param_5 + 0x38);
      pppppuVar1 = (undefined8 *****)ppppuStack_78;
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        pppppuVar1 = &ppppuStack_78;
      }
      func_0x05c86c40(0,lVar12,pppppuVar1,uVar11);
      uVar7 = thunk_FUN_02879f80(*plVar9,lVar12);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      System_Convert__ToSingle_4e36b30(uVar7,0);
    }
    uVar4 = ElephantSDK_RemoteConfig__GetFloat_2e7c928(lVar6,param_2,0);
    uStack_70 = CONCAT44(uStack_70._4_4_,uVar4);
    puVar10 = (undefined8 *)PTR_DAT_0606e960;
    goto LAB_032eacb0;
  case 0xe:
    plVar9 = *(long **)(param_5 + 0x38);
    if (-1 < *(int *)(*plVar9 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
    func_0x05c86c40(lVar12,param_3,uVar11);
    uVar8 = FUN_028c2804(*plVar9,lVar12);
    if ((uVar8 & 1) != 0) {
      plVar9 = *(long **)(param_5 + 0x38);
      pppppuVar1 = (undefined8 *****)ppppuStack_78;
      if (-1 < *(int *)(*plVar9 + 0x28)) {
        pppppuVar1 = &ppppuStack_78;
      }
      func_0x05c86c40(0,lVar12,pppppuVar1,uVar11);
      uVar7 = thunk_FUN_02879f80(*plVar9,lVar12);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      System_Convert__ToDouble_4e36dfc(uVar7,0);
    }
    uStack_70 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c(lVar6,param_2,0);
    puVar10 = (undefined8 *)PTR_DAT_0606dbf8;
LAB_032eacb0:
    uVar7 = *puVar10;
    goto LAB_032ead50;
  }
  uVar7 = *puVar10;
LAB_032ead50:
  lVar6 = thunk_FUN_02879f80(uVar7,&uStack_70);
LAB_032ead54:
                    /* try { // try from 032ead5c to 033ead73 has its CatchHandler @ 032eac28 */
  lVar13 = **(long **)(param_5 + 0x38);
  if (lVar6 == 0) {
                    /* try { // try from 032ead9c to 033eada7 has its CatchHandler @ 032eadf0 */
    param_3 = (undefined8 *****)ppppuStack_78;
    if (-1 < *(int *)(lVar13 + 0x28)) {
      param_3 = &ppppuStack_78;
    }
LAB_032eada4:
    func_0x05c86c40(lVar12,param_3,uVar11);
  }
  else {
    if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
      lVar13 = FUN_028afd50(lVar13);
                    /* try { // try from 032ead74 to 033ead7f has its CatchHandler @ 032eaddc */
    }
    lVar12 = FUN_028c2740(lVar6,lVar13,lVar12);
                    /* try { // try from 032ead84 to 033ead93 has its CatchHandler @ 032eadd8 */
  }
  func_0x05c86c40(param_4,lVar12,uVar11);
                    /* try { // try from 032eadc0 to 033eadc3 has its CatchHandler @ 032eade4 */
                    /* try { // try from 032eadc4 to 033eadc7 has its CatchHandler @ 032eade0 */
                    /* catch() { ... } // from try @ 032eacf0 with catch @ 032eadc8
                       try { // try from 032eadc8 to 033eae0f has its CatchHandler @ 032eac28 */
                    /* catch() { ... } // from try @ 032ead28 with catch @ 032eadcc */
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
                    /* catch() { ... } // from try @ 032eacd4 with catch @ 032eadd0 */
                    /* catch() { ... } // from try @ 032ead3c with catch @ 032eadd4 */
                    /* catch() { ... } // from try @ 032ead84 with catch @ 032eadd8 */
                    /* catch() { ... } // from try @ 032ead74 with catch @ 032eaddc */
                    /* catch() { ... } // from try @ 032ead10 with catch @ 032eade0
                       catch() { ... } // from try @ 032eadc4 with catch @ 032eade0 */
                    /* catch() { ... } // from try @ 032eacc4 with catch @ 032eade4
                       catch() { ... } // from try @ 032eadc0 with catch @ 032eade4 */
                    /* catch() { ... } // from try @ 032eacb8 with catch @ 032eade8 */
                    /* catch() { ... } // from try @ 032eac80 with catch @ 032eadec */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 032ead9c with catch @ 032eadf0 */
  __stack_chk_fail();
}


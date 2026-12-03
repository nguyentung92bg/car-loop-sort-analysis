/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<int>
int32_t _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_int_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, int32_t fallbackValue, const MethodInfo_31EA0D8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<int>
   int32_t _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_int_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   int32_t fallbackValue, const MethodInfo_31EA0D8* method); */

undefined4
_GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_int__31ea0d8
          (undefined8 param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uStack_40;
  undefined4 uStack_34;
  
                    /* try { // try from 032ea0e8 to 033ea0f3 has its CatchHandler @ 032ea150 */
                    /* try { // try from 032ea0f8 to 033ea107 has its CatchHandler @ 032ea14c */
  uStack_34 = param_3;
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
                    /* try { // try from 032ea110 to 033ea11b has its CatchHandler @ 032ea164 */
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 032ea134 to 033ea137 has its CatchHandler @ 032ea158 */
                    /* try { // try from 032ea138 to 033ea13b has its CatchHandler @ 032ea154 */
    FUN_028c25b8(PTR_DAT_0606dd60);
                    /* catch() { ... } // from try @ 032ea068 with catch @ 032ea13c
                       try { // try from 032ea13c to 033ea183 has its CatchHandler @ 032e9fa0 */
                    /* catch() { ... } // from try @ 032ea09c with catch @ 032ea140 */
                    /* catch() { ... } // from try @ 032ea04c with catch @ 032ea144 */
    FUN_028c25b8(PTR_DAT_0606e960);
                    /* catch() { ... } // from try @ 032ea0b0 with catch @ 032ea148 */
                    /* catch() { ... } // from try @ 032ea0f8 with catch @ 032ea14c */
                    /* catch() { ... } // from try @ 032ea0e8 with catch @ 032ea150 */
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* catch() { ... } // from try @ 032ea084 with catch @ 032ea154
                       catch() { ... } // from try @ 032ea138 with catch @ 032ea154 */
                    /* catch() { ... } // from try @ 032ea03c with catch @ 032ea158
                       catch() { ... } // from try @ 032ea134 with catch @ 032ea158 */
    if (*(long *)(param_4 + 0x38) == 0) {
                    /* catch() { ... } // from try @ 032ea030 with catch @ 032ea15c */
                    /* catch() { ... } // from try @ 032e9ff8 with catch @ 032ea160 */
      FUN_028afdac(param_4);
    }
  }
                    /* catch() { ... } // from try @ 032ea110 with catch @ 032ea164 */
                    /* catch() { ... } // from try @ 032ea014 with catch @ 032ea168 */
  lVar4 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                    /* catch() { ... } // from try @ 032e9fec with catch @ 032ea16c */
  if (lVar4 == 0) goto LAB_032ea43c;
                    /* try { // try from 032ea184 to 033ea19b has its CatchHandler @ 032ea1dc */
  uVar8 = *(undefined8 *)(*(long *)(param_4 + 0x38) + 8);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 032ea19c to 033ea1cb has its CatchHandler @ 032e9fa0 */
  uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
  uVar2 = System_Type__GetTypeCode_4ecd79c(uVar8,0);
  switch(uVar2) {
  case 3:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar8 = thunk_FUN_02879f80(**(undefined8 **)(param_4 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar3 = System_Convert__ToBoolean_4e33cdc(uVar8,0);
    uVar1 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar4,param_2,uVar3 & 1,0);
    uStack_40 = CONCAT71(uStack_40._1_7_,uVar1) & 0xffffffffffffff01;
    puVar7 = (undefined8 *)PTR_DAT_0606dd80;
    break;
  default:
                    /* try { // try from 032ea23c to 033ea243 has its CatchHandler @ 032ea3cc */
    uVar8 = System_Int32__ToString_4eb01e8
                      (&uStack_34,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
                    /* try { // try from 032ea248 to 033ea257 has its CatchHandler @ 032ea3c0 */
    plVar5 = (long *)ElephantSDK_RemoteConfig__Get_2e78b24(lVar4,param_2,uVar8,0);
    goto LAB_032ea3f8;
  case 9:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar8 = thunk_FUN_02879f80(**(undefined8 **)(param_4 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar2 = System_Convert__ToInt32_4e35768(uVar8,0);
    uVar2 = ElephantSDK_RemoteConfig__GetInt_2e7c7b8(lVar4,param_2,uVar2,0);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar2);
    puVar7 = (undefined8 *)PTR_DAT_0606e950;
    break;
  case 0xb:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar8 = thunk_FUN_02879f80(**(undefined8 **)(param_4 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    uVar8 = System_Convert__ToInt64_4e36110(uVar8,0);
    uStack_40 = ElephantSDK_RemoteConfig__GetLong_2e7c870(lVar4,param_2,uVar8,0);
    puVar7 = (undefined8 *)PTR_DAT_0606dd60;
    break;
  case 0xd:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar8 = thunk_FUN_02879f80(**(undefined8 **)(param_4 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    System_Convert__ToSingle_4e36b30(uVar8,0);
    uVar2 = ElephantSDK_RemoteConfig__GetFloat_2e7c928(lVar4,param_2,0);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar2);
    puVar7 = (undefined8 *)PTR_DAT_0606e960;
    goto LAB_032ea3ec;
  case 0xe:
    uStack_40 = CONCAT44(uStack_40._4_4_,param_3);
    uVar8 = thunk_FUN_02879f80(**(undefined8 **)(param_4 + 0x38),&uStack_40);
    if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606dd58);
    }
    System_Convert__ToDouble_4e36dfc(uVar8,0);
    uStack_40 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c(lVar4,param_2,0);
    puVar7 = (undefined8 *)PTR_DAT_0606dbf8;
LAB_032ea3ec:
    uVar8 = *puVar7;
    goto LAB_032ea3f4;
  }
  uVar8 = *puVar7;
LAB_032ea3f4:
  plVar5 = (long *)thunk_FUN_02879f80(uVar8,&uStack_40);
LAB_032ea3f8:
                    /* try { // try from 032ea3fc to 033ea42b has its CatchHandler @ 032ea1f0 */
  if (plVar5 == (long *)0x0) {
LAB_032ea43c:
                    /* catch() { ... } // from try @ 032ea3e4 with catch @ 032ea43c
                       catch() { ... } // from try @ 032ea42c with catch @ 032ea43c */
    puVar6 = &uStack_34;
  }
  else {
    lVar4 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
                    /* try { // try from 032ea42c to 033ea43b has its CatchHandler @ 032ea43c */
    if (*(long *)(*plVar5 + 0x40) != *(long *)(lVar4 + 0x40)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar5);
    }
    puVar6 = (undefined4 *)thunk_FUN_0287a4a4();
  }
                    /* try { // try from 032ea440 to 033ea443 has its CatchHandler @ 032ea44c */
                    /* try { // try from 032ea444 to 033ea44f has its CatchHandler @ 032ea1f0 */
                    /* catch() { ... } // from try @ 032ea440 with catch @ 032ea44c */
                    /* try { // try from 032ea450 to 033ea49b has its CatchHandler @ 032ea450
                       catch() { ... } // from try @ 032ea450 with catch @ 032ea450
                       catch() { ... } // from try @ 032ea5fc with catch @ 032ea450
                       catch() { ... } // from try @ 032ea65c with catch @ 032ea450
                       catch() { ... } // from try @ 032ea6a4 with catch @ 032ea450 */
  return *puVar6;
}


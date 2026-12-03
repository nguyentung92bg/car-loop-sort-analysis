/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<object>
Il2CppObject* _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_object_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, Il2CppObject* fallbackValue, const MethodInfo_31EA45C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValueFromElephant<object>
   Il2CppObject* _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_object_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   Il2CppObject* fallbackValue, const MethodInfo_31EA45C* method); */

long * _GameCore_Scripts_Controllers_RemoteDataController__GetValueFromElephant_object__31ea45c
                 (undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uStack_38;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606dd58);
                    /* try { // try from 032ea49c to 033ea4a3 has its CatchHandler @ 032ea62c */
    FUN_028c25b8(PTR_DAT_0606dbf8);
                    /* try { // try from 032ea4a8 to 033ea4b7 has its CatchHandler @ 032ea620 */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606dd60);
                    /* try { // try from 032ea4c4 to 033ea4d3 has its CatchHandler @ 032ea628 */
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_4 + 0x38) == 0) {
                    /* try { // try from 032ea4e0 to 033ea4e7 has its CatchHandler @ 032ea61c */
      FUN_028afdac(param_4);
    }
  }
  lVar4 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                    /* try { // try from 032ea4ec to 033ea4f7 has its CatchHandler @ 032ea618 */
  if (lVar4 == 0) {
    return param_3;
  }
                    /* try { // try from 032ea4fc to 033ea503 has its CatchHandler @ 032ea604 */
  uVar7 = *(undefined8 *)(*(long *)(param_4 + 0x38) + 8);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 032ea518 to 033ea51b has its CatchHandler @ 032ea5fc */
  uVar7 = System_Type__GetTypeFromHandle_4ec1964(uVar7,0);
  uVar2 = System_Type__GetTypeCode_4ecd79c(uVar7,0);
                    /* try { // try from 032ea53c to 033ea547 has its CatchHandler @ 032ea614 */
  switch(uVar2) {
  case 3:
    if (param_3 == (long *)0x0) {
      uVar3 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = System_Convert__ToBoolean_4e33cdc(param_3,0);
    }
    uVar1 = ElephantSDK_RemoteConfig__GetBool_2e70334(lVar4,param_2,uVar3 & 1,0);
    uStack_38 = CONCAT71(uStack_38._1_7_,uVar1) & 0xffffffffffffff01;
    puVar5 = (undefined8 *)PTR_DAT_0606dd80;
    break;
  default:
    if (param_3 == (long *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (**(code **)(*param_3 + 0x168))(param_3,*(undefined8 *)(*param_3 + 0x170));
    }
    lVar4 = ElephantSDK_RemoteConfig__Get_2e78b24(lVar4,param_2,uVar7,0);
                    /* try { // try from 032ea68c to 033ea69b has its CatchHandler @ 032ea69c */
    goto LAB_032ea734;
  case 9:
    if (param_3 == (long *)0x0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = System_Convert__ToInt32_4e35768(param_3,0);
    }
    uVar2 = ElephantSDK_RemoteConfig__GetInt_2e7c7b8(lVar4,param_2,uVar2,0);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar2);
    puVar5 = (undefined8 *)PTR_DAT_0606e950;
    break;
  case 0xb:
    if (param_3 == (long *)0x0) {
      uVar7 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = System_Convert__ToInt64_4e36110(param_3,0);
    }
    uStack_38 = ElephantSDK_RemoteConfig__GetLong_2e7c870(lVar4,param_2,uVar7,0);
    puVar5 = (undefined8 *)PTR_DAT_0606dd60;
    break;
  case 0xd:
    if (param_3 == (long *)0x0) {
      uVar7 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = System_Convert__ToSingle_4e36b30(param_3,0);
    }
    uVar2 = ElephantSDK_RemoteConfig__GetFloat_2e7c928(uVar7,lVar4,param_2,0);
    uStack_38 = CONCAT44(uStack_38._4_4_,uVar2);
    puVar5 = (undefined8 *)PTR_DAT_0606e960;
    goto LAB_032ea728;
  case 0xe:
    if (param_3 == (long *)0x0) {
      uVar7 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = System_Convert__ToDouble_4e36dfc(param_3,0);
    }
    uStack_38 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c(uVar7,lVar4,param_2,0);
    puVar5 = (undefined8 *)PTR_DAT_0606dbf8;
LAB_032ea728:
    uVar7 = *puVar5;
    goto LAB_032ea730;
  }
  uVar7 = *puVar5;
LAB_032ea730:
  lVar4 = thunk_FUN_02879f80(uVar7,&uStack_38);
LAB_032ea734:
  if (lVar4 != 0) {
    lVar6 = **(long **)(param_4 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    param_3 = (long *)thunk_FUN_0287a254(lVar4,lVar6);
    if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,lVar6);
    }
  }
  return param_3;
}


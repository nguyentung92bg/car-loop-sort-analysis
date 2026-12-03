/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Controllers_RemoteDataController__GetValue___Il2CppFullySharedGenericType_ (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o fallbackValue, const MethodInfo_31E9DF0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.RemoteDataController$$GetValue<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Controllers_RemoteDataController__GetValue___Il2CppFullySharedGenericType_
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, System_String_o* remoteKey,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o fallbackValue, const MethodInfo_31E9DF0*
   method); */

void _GameCore_Scripts_Controllers_RemoteDataController__GetValue___Il2CppFullySharedGenericType__31e9df0
               (long param_1,undefined8 param_2,undefined8 ****param_3,undefined8 param_4,
               long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lStack_90;
  undefined8 ***pppuStack_88;
  undefined8 uStack_80;
  long lStack_78;
  long *plStack_70;
  long lStack_68;
  
                    /* try { // try from 032e9e08 to 033e9e0b has its CatchHandler @ 032e9eec */
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 032e9e2c to 033e9e37 has its CatchHandler @ 032e9f04 */
  lVar7 = *(long *)(param_5 + 0x38);
  pppuStack_88 = param_3;
  if (lVar7 == 0) {
                    /* try { // try from 032e9e44 to 033e9e4b has its CatchHandler @ 032e9ef0 */
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_06075790);
                    /* try { // try from 032e9e58 to 033e9e77 has its CatchHandler @ 032e9ef8 */
    FUN_028c25b8(PTR_DAT_060781e0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06076c30);
    lVar7 = *(long *)(param_5 + 0x38);
    if (lVar7 == 0) {
                    /* try { // try from 032e9e98 to 033e9ea3 has its CatchHandler @ 032e9f00 */
      FUN_028afdac(param_5);
      lVar7 = *(long *)(param_5 + 0x38);
    }
  }
                    /* try { // try from 032e9ea8 to 033e9eb7 has its CatchHandler @ 032e9efc */
  uVar9 = (ulong)*(uint *)(*(long *)(lVar7 + 8) + 0xfc);
  uVar8 = uVar9 + 0xf & 0x1fffffff0;
  plVar6 = (long *)((long)&lStack_90 - uVar8);
                    /* try { // try from 032e9ec0 to 033e9ecb has its CatchHandler @ 032e9f14 */
  plVar11 = (long *)((long)plVar6 - uVar8);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 032e9ee4 to 033e9ee7 has its CatchHandler @ 032e9f08 */
                    /* try { // try from 032e9ee8 to 033e9eeb has its CatchHandler @ 032e9f04 */
                    /* catch() { ... } // from try @ 032e9e08 with catch @ 032e9eec
                       try { // try from 032e9eec to 033e9f33 has its CatchHandler @ 032e9d40 */
                    /* catch() { ... } // from try @ 032e9e44 with catch @ 032e9ef0 */
                    /* catch() { ... } // from try @ 032e9dec with catch @ 032e9ef4 */
  uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                    (*(undefined8 *)PTR_DAT_06076c30,0);
                    /* catch() { ... } // from try @ 032e9e58 with catch @ 032e9ef8 */
                    /* catch() { ... } // from try @ 032e9ea8 with catch @ 032e9efc */
                    /* catch() { ... } // from try @ 032e9e98 with catch @ 032e9f00 */
                    /* catch() { ... } // from try @ 032e9e2c with catch @ 032e9f04
                       catch() { ... } // from try @ 032e9ee8 with catch @ 032e9f04 */
                    /* catch() { ... } // from try @ 032e9ddc with catch @ 032e9f08
                       catch() { ... } // from try @ 032e9ee4 with catch @ 032e9f08 */
  if (((uVar8 & 1) != 0) &&
     (lVar7 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0), lVar7 != 0)) {
                    /* catch() { ... } // from try @ 032e9dd0 with catch @ 032e9f0c */
                    /* catch() { ... } // from try @ 032e9d98 with catch @ 032e9f10 */
                    /* catch() { ... } // from try @ 032e9ec0 with catch @ 032e9f14 */
    lVar7 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768(param_1,0);
                    /* catch() { ... } // from try @ 032e9db4 with catch @ 032e9f18 */
                    /* catch() { ... } // from try @ 032e9d8c with catch @ 032e9f1c */
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x10) == 0)) {
LAB_032ea0d0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 032e9f34 to 033e9f4b has its CatchHandler @ 032e9f8c */
    uVar8 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(lVar7 + 0x10),param_2,*(undefined8 *)PTR_DAT_06075790);
    if ((uVar8 & 1) != 0) {
      lVar7 = _GameCore_Scripts_Controllers_RemoteDataController__get_LocalConfigs_2963768
                        (param_1,0);
                    /* try { // try from 032e9f4c to 033e9f7b has its CatchHandler @ 032e9d40 */
      if ((lVar7 == 0) || (*(long *)(lVar7 + 0x10) == 0)) goto LAB_032ea0d0;
      uVar5 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                        (*(long *)(lVar7 + 0x10),param_2,*(undefined8 *)PTR_DAT_060781e0);
                    /* try { // try from 032e9f7c to 033e9f8b has its CatchHandler @ 032e9f8c */
      uVar10 = **(undefined8 **)(param_5 + 0x38);
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 032e9f34 with catch @ 032e9f8c
                       catch() { ... } // from try @ 032e9f7c with catch @ 032e9f8c */
        FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
      }
                    /* try { // try from 032e9f90 to 033e9f93 has its CatchHandler @ 032e9f9c */
                    /* try { // try from 032e9f94 to 033e9f9f has its CatchHandler @ 032e9d40 */
      uVar10 = System_Type__GetTypeFromHandle_4ec1964(uVar10,0);
                    /* catch() { ... } // from try @ 032e9f90 with catch @ 032e9f9c */
                    /* try { // try from 032e9fa0 to 033e9feb has its CatchHandler @ 032e9fa0
                       catch() { ... } // from try @ 032e9fa0 with catch @ 032e9fa0
                       catch() { ... } // from try @ 032ea13c with catch @ 032e9fa0
                       catch() { ... } // from try @ 032ea19c with catch @ 032e9fa0
                       catch() { ... } // from try @ 032ea1e4 with catch @ 032e9fa0 */
      iVar3 = System_Type__GetTypeCode_4ecd79c(uVar10,0);
      if (iVar3 == 9) {
        if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = System_Convert__ToInt32_4e35768(uVar5,0);
        uStack_80 = CONCAT44(uStack_80._4_4_,uVar4);
        uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_80);
                    /* try { // try from 032e9fec to 033e9ff3 has its CatchHandler @ 032ea16c */
      }
      lVar7 = *(long *)(*(long *)(param_5 + 0x38) + 8);
                    /* try { // try from 032e9ff8 to 033ea007 has its CatchHandler @ 032ea160 */
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_028afd50(lVar7);
      }
                    /* try { // try from 032ea014 to 033ea023 has its CatchHandler @ 032ea168 */
      plVar6 = (long *)FUN_028c2740(uVar5,lVar7,plVar6);
      goto LAB_032ea098;
    }
  }
  lVar7 = *(long *)(param_5 + 0x38);
  iVar3 = *(int *)(param_1 + 0x24);
                    /* try { // try from 032ea030 to 033ea037 has its CatchHandler @ 032ea15c */
                    /* try { // try from 032ea03c to 033ea047 has its CatchHandler @ 032ea158 */
  if (-1 < *(int *)(*(long *)(lVar7 + 8) + 0x28)) {
    param_3 = &pppuStack_88;
  }
  func_0x05c86c40(plVar6,param_3,uVar9);
                    /* try { // try from 032ea04c to 033ea053 has its CatchHandler @ 032ea144 */
  if (iVar3 == 1) {
    puVar1 = *(undefined8 **)(lVar7 + 0x10);
    if (-1 < *(int *)(*(long *)(lVar7 + 8) + 0x28)) {
      plVar6 = (long *)*plVar6;
    }
                    /* try { // try from 032ea068 to 033ea06b has its CatchHandler @ 032ea13c */
    uStack_80 = param_2;
    lStack_78 = (long)plVar6;
    plStack_70 = plVar11;
    (*(code *)puVar1[2])(*puVar1,puVar1,param_1,&uStack_80,plVar11);
    plVar6 = plVar11;
                    /* try { // try from 032ea084 to 033ea08f has its CatchHandler @ 032ea154 */
  }
LAB_032ea098:
                    /* try { // try from 032ea09c to 033ea0a3 has its CatchHandler @ 032ea140 */
  func_0x05c86c40(param_4,plVar6,uVar9);
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 032ea0b0 to 033ea0cf has its CatchHandler @ 032ea148 */
  return;
}


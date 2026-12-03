/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetEnum<__Il2CppFullySharedGenericStructType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum___Il2CppFullySharedGenericStructType_ (System_String_o* key, int32_t defaultValue, const MethodInfo_316F8B4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetEnum<__Il2CppFullySharedGenericStructType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericStructType_o
   _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum___Il2CppFullySharedGenericStructType_
   (System_String_o* key, int32_t defaultValue, const MethodInfo_316F8B4* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum___Il2CppFullySharedGenericStructType__316f8b4
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
  lVar4 = *(long *)(param_4 + 0x38);
  if (lVar4 == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    lVar4 = *(long *)(param_4 + 0x38);
    if (lVar4 == 0) {
      FUN_028afdac(param_4);
      lVar4 = *(long *)(param_4 + 0x38);
    }
  }
  uVar1 = *(undefined4 *)(*(long *)(lVar4 + 8) + 0xfc);
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_34 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(param_1,param_2,0);
  uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
  uVar5 = **(undefined8 **)(param_4 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
  }
  uVar5 = System_Type__GetTypeFromHandle_4ec1964(uVar5,0);
  if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
  }
  uVar5 = System_Enum__GetUnderlyingType_4ee7340(uVar5,0);
  if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd58);
  }
  plVar3 = (long *)System_Convert__ChangeType_4e32cec(uVar2,uVar5,0);
  lVar4 = *(long *)(*(long *)(param_4 + 0x38) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (plVar3 != (long *)0x0) {
    if (*(long *)(*plVar3 + 0x40) == *(long *)(lVar4 + 0x40)) {
      uVar2 = thunk_FUN_0287a4a4();
      func_0x05c86c40(param_3,uVar2,uVar1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar3);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetEnum<Int32Enum>
int32_t _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum_ (System_String_o* key, int32_t defaultValue, const MethodInfo_316F718* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetEnum<Int32Enum>
   int32_t _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum_ (System_String_o* key,
   int32_t defaultValue, const MethodInfo_316F718* method); */

undefined4
_GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
          (undefined8 param_1,undefined4 param_2,long param_3)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd58);
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_24 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(param_1,param_2,0);
  uVar1 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
  uVar5 = **(undefined8 **)(param_3 + 0x38);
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
  plVar2 = (long *)System_Convert__ChangeType_4e32cec(uVar1,uVar5,0);
  lVar4 = *(long *)(*(long *)(param_3 + 0x38) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (plVar2 != (long *)0x0) {
    if (*(long *)(*plVar2 + 0x40) == *(long *)(lVar4 + 0x40)) {
      puVar3 = (undefined4 *)thunk_FUN_0287a4a4();
      return *puVar3;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar2);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


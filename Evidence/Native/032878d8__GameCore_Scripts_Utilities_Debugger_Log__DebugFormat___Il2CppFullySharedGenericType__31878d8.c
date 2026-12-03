/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$DebugFormat<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType_ (System_String_o* format, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg1, UnityEngine_Object_o* obj, System_Nullable_Color__o color, const MethodInfo_31878D8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$DebugFormat<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType_
   (System_String_o* format, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg1,
   UnityEngine_Object_o* obj, System_Nullable_Color__o color, const MethodInfo_31878D8* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType__31878d8
               (undefined8 param_1,undefined8 ****param_2,undefined8 param_3,undefined8 *param_4,
               long param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 ***pppuStack_60;
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  plVar4 = *(long **)(param_5 + 0x38);
  pppuStack_60 = param_2;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    plVar4 = *(long **)(param_5 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_5);
      plVar4 = *(long **)(param_5 + 0x38);
    }
  }
  lVar3 = (long)&uStack_80 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_2 = &pppuStack_60;
  }
  func_0x05c86c40(lVar3,param_2);
  uVar2 = thunk_FUN_02879f80(*plVar4,lVar3);
  uVar2 = System_String__Format_4d2f89c(param_1,uVar2,0);
  uStack_78 = param_4[1];
  uStack_80 = *param_4;
  uStack_70 = *(undefined4 *)(param_4 + 2);
  uVar2 = _GameCore_Scripts_Utilities_Debugger_Log__Colorize_2d18784(uVar2,&uStack_80,0);
  if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
  }
  UnityEngine_Debug__Log_58351a0(uVar2,param_3,0);
  if (*(long *)(lVar1 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


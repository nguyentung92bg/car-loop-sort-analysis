/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$DebugFormat<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType_ (System_String_o* format, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg1, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg2, UnityEngine_Object_o* obj, System_Nullable_Color__o color, const MethodInfo_3187A0C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$DebugFormat<__Il2CppFullySharedGenericType,
   __Il2CppFullySharedGenericType>
   void 
   _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType_
   (System_String_o* format, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg1,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o arg2, UnityEngine_Object_o* obj,
   System_Nullable_Color__o color, const MethodInfo_3187A0C* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__DebugFormat___Il2CppFullySharedGenericType____Il2CppFullySharedGenericType__3187a0c
               (undefined8 param_1,undefined8 ****param_2,undefined8 ****param_3,undefined8 param_4,
               undefined8 *param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 ***pppuStack_78;
  undefined8 ***pppuStack_70;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_6 + 0x38);
  uStack_98 = param_4;
  pppuStack_78 = param_3;
  pppuStack_70 = param_2;
  if (plVar5 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    plVar5 = *(long **)(param_6 + 0x38);
    if (plVar5 == (long *)0x0) {
      FUN_028afdac(param_6);
      plVar5 = *(long **)(param_6 + 0x38);
    }
  }
  uVar1 = *(uint *)(plVar5[1] + 0xfc);
  puVar7 = auStack_a0 + -((ulong)*(uint *)(*plVar5 + 0xfc) + 0xf & 0x1fffffff0);
  lVar8 = (long)puVar7 - ((ulong)uVar1 + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar5 + 0x28)) {
    param_2 = &pppuStack_70;
  }
  func_0x05c86c40(puVar7,param_2);
  uVar3 = thunk_FUN_02879f80(*plVar5,puVar7);
  lVar6 = *(long *)(param_6 + 0x38);
  if (-1 < *(int *)(*(long *)(lVar6 + 8) + 0x28)) {
    param_3 = &pppuStack_78;
  }
  func_0x05c86c40(lVar8,param_3,(ulong)uVar1);
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)(lVar6 + 8),lVar8);
  uVar3 = System_String__Format_4d385c0(param_1,uVar3,uVar4,0);
  uStack_88 = param_5[1];
  uStack_90 = *param_5;
  uStack_80 = *(undefined4 *)(param_5 + 2);
  uVar3 = _GameCore_Scripts_Utilities_Debugger_Log__Colorize_2d18784(uVar3,&uStack_90,0);
  if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
  }
  UnityEngine_Debug__Log_58351a0(uVar3,uStack_98,0);
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


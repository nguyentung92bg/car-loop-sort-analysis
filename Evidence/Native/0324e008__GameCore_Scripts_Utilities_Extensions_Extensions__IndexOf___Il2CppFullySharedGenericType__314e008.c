/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IndexOf<__Il2CppFullySharedGenericType>
int32_t _GameCore_Scripts_Utilities_Extensions_Extensions__IndexOf___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o item, const MethodInfo_314E008* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$IndexOf<__Il2CppFullySharedGenericType>
   int32_t
   _GameCore_Scripts_Utilities_Extensions_Extensions__IndexOf___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* array,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o item, const MethodInfo_314E008* method);
    */

void _GameCore_Scripts_Utilities_Extensions_Extensions__IndexOf___Il2CppFullySharedGenericType__314e008
               (undefined8 param_1,undefined8 ****param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lStack_70;
  undefined8 ***pppuStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined4 uStack_4c;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  lVar4 = *(long *)(param_3 + 0x38);
  pppuStack_68 = param_2;
  if (lVar4 == 0) {
    FUN_028afdac(param_3);
    lVar4 = *(long *)(param_3 + 0x38);
  }
  plVar3 = (long *)((long)&lStack_70 -
                   ((ulong)*(uint *)(*(long *)(lVar4 + 8) + 0xfc) + 0xf & 0x1fffffff0));
  if (-1 < *(int *)(*(long *)(lVar4 + 8) + 0x28)) {
    param_2 = &pppuStack_68;
  }
  func_0x05c86c40(plVar3,param_2);
  puVar1 = *(undefined8 **)(lVar4 + 0x10);
  if (-1 < *(int *)(*(long *)(lVar4 + 8) + 0x28)) {
    plVar3 = (long *)*plVar3;
  }
  uStack_60 = param_1;
  lStack_58 = (long)plVar3;
  (*(code *)puVar1[2])(*puVar1,puVar1,0,&uStack_60,&uStack_4c);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uStack_4c);
}


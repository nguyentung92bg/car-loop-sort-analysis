/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Move<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* list, int32_t oldIndex, int32_t newIndex, const MethodInfo_314E28C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Move<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* list, int32_t oldIndex, int32_t newIndex, const
   MethodInfo_314E28C* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType__314e28c
               (long param_1,int param_2,int param_3,long param_4)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *aplStack_80 [2];
  int iStack_6c;
  long lStack_68;
  
  lVar1 = tpidr_el0;
  lStack_68 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(param_4 + 0x38);
  if (lVar7 == 0) {
    FUN_028afdac(param_4);
    lVar7 = *(long *)(param_4 + 0x38);
  }
  uVar5 = (ulong)*(uint *)(*(long *)(lVar7 + 0x10) + 0xfc);
  uVar3 = uVar5 + 0xf & 0x1fffffff0;
  plVar4 = (long *)((long)aplStack_80 - uVar3);
  lVar6 = (long)plVar4 - uVar3;
  func_0x05c86c90(lVar6,0,uVar5);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar2 = *(undefined8 **)(lVar7 + 8);
  aplStack_80[0] = (long *)&iStack_6c;
  aplStack_80[1] = plVar4;
  iStack_6c = param_2;
  (*(code *)puVar2[2])(*puVar2,puVar2,param_1,aplStack_80,plVar4);
  func_0x05c86c40(lVar6,plVar4,uVar5);
  (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18))(param_1,param_2);
  func_0x05c86c40(plVar4,lVar6,uVar5);
  puVar2 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x20);
  if (-1 < *(int *)(*(long *)(*(long *)(param_4 + 0x38) + 0x10) + 0x28)) {
    plVar4 = (long *)*plVar4;
  }
  iStack_6c = param_3 - (uint)(param_2 < param_3);
  aplStack_80[0] = (long *)&iStack_6c;
  aplStack_80[1] = plVar4;
  (*(code *)puVar2[2])(*puVar2,puVar2,param_1,aplStack_80,plVar4);
  if (*(long *)(lVar1 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


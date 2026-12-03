/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Move<__Il2CppFullySharedGenericType>
void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* list, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o item, int32_t newIndex, const MethodInfo_314E0E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$Move<__Il2CppFullySharedGenericType>
   void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* list,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o item, int32_t newIndex, const
   MethodInfo_314E0E0* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__Move___Il2CppFullySharedGenericType__314e0e0
               (long param_1,int *param_2,int param_3,long param_4)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int *piVar5;
  ulong uVar6;
  long *plVar7;
  int aiStack_90 [2];
  int *piStack_88;
  int *piStack_80;
  int *piStack_78;
  int iStack_6c;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)(param_4 + 0x38);
  piStack_88 = param_2;
  if (plVar7 == (long *)0x0) {
    FUN_028afdac(param_4);
    plVar7 = *(long **)(param_4 + 0x38);
  }
  uVar6 = (ulong)*(uint *)(*plVar7 + 0xfc);
  piVar5 = (int *)((long)aiStack_90 - (uVar6 + 0xf & 0x1fffffff0));
  piVar1 = param_2;
  if (-1 < *(int *)(*plVar7 + 0x28)) {
    piVar1 = aiStack_90 + 2;
  }
  func_0x05c86c40(piVar5,piVar1,uVar6);
  uVar3 = FUN_028c2804(*plVar7,piVar5);
  if ((uVar3 & 1) != 0) {
    plVar7 = *(long **)(param_4 + 0x38);
    piVar1 = param_2;
    if (-1 < *(int *)(*plVar7 + 0x28)) {
      piVar1 = aiStack_90 + 2;
    }
    func_0x05c86c40(piVar5,piVar1,uVar6);
    if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puVar4 = (undefined8 *)plVar7[2];
    piStack_80 = piVar5;
    if (-1 < *(int *)(*plVar7 + 0x28)) {
      piStack_80 = *(int **)piVar5;
    }
    (*(code *)puVar4[2])(*puVar4,puVar4,param_1,aiStack_90 + 4,&iStack_6c);
    if ((-1 < iStack_6c) && (iStack_6c != param_3)) {
      (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x18))(param_1);
      plVar7 = *(long **)(param_4 + 0x38);
      if (-1 < *(int *)(*plVar7 + 0x28)) {
        param_2 = aiStack_90 + 2;
      }
      func_0x05c86c40(piVar5,param_2,uVar6);
      puVar4 = (undefined8 *)plVar7[4];
      if (-1 < *(int *)(*plVar7 + 0x28)) {
        piVar5 = *(int **)piVar5;
      }
      piStack_80 = &iStack_6c;
      piStack_78 = piVar5;
      iStack_6c = param_3;
      (*(code *)puVar4[2])(*puVar4,puVar4,param_1,aiStack_90 + 4,piVar5);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


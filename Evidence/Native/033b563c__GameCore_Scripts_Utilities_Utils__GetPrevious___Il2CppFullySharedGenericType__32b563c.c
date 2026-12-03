/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetPrevious<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetPrevious___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* _list, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B563C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetPrevious<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetPrevious___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* _list,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B563C* method);
    */

void _GameCore_Scripts_Utilities_Utils__GetPrevious___Il2CppFullySharedGenericType__32b563c
               (long param_1,int *param_2,undefined8 param_3,long param_4)

{
  int *piVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int aiStack_90 [2];
  int *piStack_88;
  int *piStack_80;
  int *piStack_78;
  int iStack_6c;
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  lVar8 = *(long *)(param_4 + 0x38);
  piStack_88 = param_2;
  if (lVar8 == 0) {
    FUN_028afdac(param_4);
    lVar8 = *(long *)(param_4 + 0x38);
  }
  lVar9 = *(long *)(lVar8 + 8);
  uVar5 = (ulong)*(uint *)(lVar9 + 0xfc);
  uVar4 = uVar5 + 0xf & 0x1fffffff0;
  piVar6 = (int *)((long)aiStack_90 - uVar4);
  lVar7 = (long)piVar6 - uVar4;
  func_0x05c86c90(lVar7,0,uVar5);
  piVar1 = param_2;
  if (-1 < *(int *)(lVar9 + 0x28)) {
    piVar1 = aiStack_90 + 2;
  }
  func_0x05c86c40(piVar6,piVar1,uVar5);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar3 = *(undefined8 **)(lVar8 + 0x10);
  piStack_80 = piVar6;
  if (-1 < *(int *)(*(long *)(lVar8 + 8) + 0x28)) {
    piStack_80 = *(int **)piVar6;
  }
  (*(code *)puVar3[2])(*puVar3,puVar3,param_1,aiStack_90 + 4,&iStack_6c);
  if ((char)iStack_6c != '\0') {
    lVar8 = *(long *)(param_4 + 0x38);
    if (-1 < *(int *)(*(long *)(lVar8 + 8) + 0x28)) {
      param_2 = aiStack_90 + 2;
    }
    func_0x05c86c40(piVar6,param_2,uVar5);
    puVar3 = *(undefined8 **)(lVar8 + 0x18);
    piStack_80 = piVar6;
    if (-1 < *(int *)(*(long *)(lVar8 + 8) + 0x28)) {
      piStack_80 = *(int **)piVar6;
    }
    (*(code *)puVar3[2])(*puVar3,puVar3,param_1,aiStack_90 + 4,&iStack_6c);
    if (-1 < iStack_6c + -1) {
      puVar3 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x20);
      piStack_80 = &iStack_6c;
      piStack_78 = piVar6;
      iStack_6c = iStack_6c + -1;
      (*(code *)puVar3[2])(*puVar3,puVar3,param_1,aiStack_90 + 4,piVar6);
      goto LAB_033b57d4;
    }
  }
  func_0x05c86c90(lVar7,0,uVar5);
  func_0x05c86c40(piVar6,lVar7,uVar5);
LAB_033b57d4:
  func_0x05c86c40(param_3,piVar6,uVar5);
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


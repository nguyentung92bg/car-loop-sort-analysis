/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetNext<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetNext___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* _list, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B5444* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetNext<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetNext___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* _list,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _item, const MethodInfo_32B5444* method);
    */

void _GameCore_Scripts_Utilities_Utils__GetNext___Il2CppFullySharedGenericType__32b5444
               (long param_1,int *param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int aiStack_90 [2];
  int *piStack_88;
  int *piStack_80;
  int *piStack_78;
  int iStack_6c;
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  lVar10 = *(long *)(param_4 + 0x38);
  piStack_88 = param_2;
  if (lVar10 == 0) {
    FUN_028afdac(param_4);
    lVar10 = *(long *)(param_4 + 0x38);
  }
  lVar11 = *(long *)(lVar10 + 8);
  uVar7 = (ulong)*(uint *)(lVar11 + 0xfc);
  uVar6 = uVar7 + 0xf & 0x1fffffff0;
  piVar8 = (int *)((long)aiStack_90 - uVar6);
  lVar9 = (long)piVar8 - uVar6;
  func_0x05c86c90(lVar9,0,uVar7);
  piVar2 = param_2;
  if (-1 < *(int *)(lVar11 + 0x28)) {
    piVar2 = aiStack_90 + 2;
  }
  func_0x05c86c40(piVar8,piVar2,uVar7);
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar5 = *(undefined8 **)(lVar10 + 0x10);
  piStack_80 = piVar8;
  if (-1 < *(int *)(*(long *)(lVar10 + 8) + 0x28)) {
    piStack_80 = *(int **)piVar8;
  }
  (*(code *)puVar5[2])(*puVar5,puVar5,param_1,aiStack_90 + 4,&iStack_6c);
  if ((char)iStack_6c != '\0') {
    lVar10 = *(long *)(param_4 + 0x38);
    if (-1 < *(int *)(*(long *)(lVar10 + 8) + 0x28)) {
      param_2 = aiStack_90 + 2;
    }
    func_0x05c86c40(piVar8,param_2,uVar7);
    puVar5 = *(undefined8 **)(lVar10 + 0x18);
    piStack_80 = piVar8;
    if (-1 < *(int *)(*(long *)(lVar10 + 8) + 0x28)) {
      piStack_80 = *(int **)piVar8;
    }
    (*(code *)puVar5[2])(*puVar5,puVar5,param_1,aiStack_90 + 4,&iStack_6c);
    iVar1 = iStack_6c + 1;
    iVar4 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x20))(param_1);
    if (iVar1 < iVar4) {
      puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x28);
      piStack_80 = &iStack_6c;
      piStack_78 = piVar8;
      iStack_6c = iVar1;
      (*(code *)puVar5[2])(*puVar5,puVar5,param_1,aiStack_90 + 4,piVar8);
      goto LAB_033b55f4;
    }
  }
  func_0x05c86c90(lVar9,0,uVar7);
  func_0x05c86c40(piVar8,lVar9,uVar7);
LAB_033b55f4:
  func_0x05c86c40(param_3,piVar8,uVar7);
  if (*(long *)(lVar3 + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


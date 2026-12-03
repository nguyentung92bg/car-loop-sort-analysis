/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetItemFromList<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetItemFromList___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* list, int32_t x, const MethodInfo_32B52E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetItemFromList<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetItemFromList___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* list, int32_t x, const MethodInfo_32B52E0* method); */

void _GameCore_Scripts_Utilities_Utils__GetItemFromList___Il2CppFullySharedGenericType__32b52e0
               (long param_1,int param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *piStack_70;
  long lStack_68;
  int iStack_5c;
  long lStack_58;
  
  lVar1 = tpidr_el0;
  lStack_58 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(param_4 + 0x38);
  if (lVar7 == 0) {
    FUN_028afdac(param_4);
    lVar7 = *(long *)(param_4 + 0x38);
  }
  uVar8 = (ulong)*(uint *)(*(long *)(lVar7 + 0x18) + 0xfc);
  lVar9 = (long)&piStack_70 - (uVar8 + 0xf & 0x1fffffff0);
  if ((param_1 != 0) && (iVar2 = (*(code *)**(undefined8 **)(lVar7 + 8))(param_1), iVar2 != 0)) {
    iVar3 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 8))(param_1);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = param_2 / iVar3;
    }
    param_2 = param_2 - iVar2 * iVar3;
    iVar2 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 8))(param_1);
    if (param_2 <= iVar2 + -1) {
      puVar6 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x10);
      piStack_70 = &iStack_5c;
      lStack_68 = lVar9;
      iStack_5c = param_2;
      (*(code *)puVar6[2])(*puVar6,puVar6,param_1,&piStack_70,lVar9);
      func_0x05c86c40(param_3,lVar9,uVar8);
      if (*(long *)(lVar1 + 0x28) == lStack_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  thunk_FUN_0284d920(PTR_DAT_060737f0);
  uVar4 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_0606e300);
  System_ArgumentException___ctor_4e29fdc(uVar4,uVar5,0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar4,param_4);
}


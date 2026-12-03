/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_ (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _exception, const MethodInfo_32B5904* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromArray<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType_
   (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_array* target,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _exception, const MethodInfo_32B5904*
   method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromArray___Il2CppFullySharedGenericType__32b5904
               (long *param_1,undefined8 ****param_2,undefined8 param_3,long param_4)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long alStack_a0 [3];
  undefined8 ***pppuStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  char acStack_6c [4];
  long lStack_68;
  
  lVar10 = tpidr_el0;
  lStack_68 = *(long *)(lVar10 + 0x28);
  lVar4 = *(long *)(param_4 + 0x38);
  alStack_a0[2] = param_3;
  pppuStack_88 = param_2;
  if (lVar4 == 0) {
    FUN_028afdac(param_4);
    lVar4 = *(long *)(param_4 + 0x38);
  }
  uVar7 = (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + 0xfc);
  uVar6 = uVar7 + 0xf & 0x1fffffff0;
  puVar8 = (undefined8 *)((long)alStack_a0 - uVar6);
  puVar9 = (undefined8 *)((long)puVar8 - uVar6);
  if (param_1 == (long *)0x0) {
LAB_033b5af8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  alStack_a0[1] = lVar10;
  uVar2 = UnityEngine_Random__Range_58631a8(0,(int)param_1[3],0);
  puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 8);
  plVar3 = (long *)(*(code *)*puVar5)(puVar5);
  if (uVar2 < *(uint *)(param_1 + 3)) {
    do {
      func_0x05c86c40(puVar8,(long)param_1 +
                             (ulong)*(uint *)(*param_1 + 0x104) * (long)(int)uVar2 + 0x20,uVar7);
      lVar10 = *(long *)(param_4 + 0x38);
      ppppuVar1 = param_2;
      if (-1 < *(int *)(*(long *)(lVar10 + 0x20) + 0x28)) {
        ppppuVar1 = &pppuStack_88;
      }
      func_0x05c86c40(puVar9,ppppuVar1,uVar7);
      if (plVar3 == (long *)0x0) goto LAB_033b5af8;
      puStack_80 = puVar8;
      puStack_78 = puVar9;
      if (-1 < *(int *)(*(long *)(lVar10 + 0x20) + 0x28)) {
        puStack_80 = (undefined8 *)*puVar8;
        puStack_78 = (undefined8 *)*puVar9;
      }
      lVar10 = *(long *)(*plVar3 + 0x1c0);
      (**(code **)(lVar10 + 0x10))(*(undefined8 *)(lVar10 + 8),lVar10,plVar3,&puStack_80,acStack_6c)
      ;
      if (acStack_6c[0] == '\0') {
        if (uVar2 < (uint)param_1[3]) {
          func_0x05c86c40(puVar8,(long)param_1 +
                                 (ulong)*(uint *)(*param_1 + 0x104) * (long)(int)uVar2 + 0x20,uVar7)
          ;
          func_0x05c86c40(alStack_a0[2],puVar8,uVar7);
          if (*(long *)(alStack_a0[1] + 0x28) == lStack_68) {
            return;
          }
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        break;
      }
      uVar2 = UnityEngine_Random__Range_58631a8(0,param_1[3],0);
      puVar5 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 8);
      plVar3 = (long *)(*(code *)*puVar5)(puVar5);
    } while (uVar2 < *(uint *)(param_1 + 3));
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


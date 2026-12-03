/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_ (System_Collections_Generic_List_T__o* target, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _exception, const MethodInfo_32B5D5C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Utils$$GetRandomItemFromList<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType_
   (System_Collections_Generic_List_T__o* target,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _exception, const MethodInfo_32B5D5C*
   method); */

void _GameCore_Scripts_Utilities_Utils__GetRandomItemFromList___Il2CppFullySharedGenericType__32b5d5c
               (long param_1,undefined8 ****param_2,undefined8 param_3,long param_4)

{
  undefined8 ****ppppuVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long alStack_a0 [3];
  undefined8 ***pppuStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  undefined1 auStack_6c [12];
  
  lVar7 = tpidr_el0;
  auStack_6c._4_8_ = *(long *)(lVar7 + 0x28);
  lVar5 = *(long *)(param_4 + 0x38);
  pppuStack_88 = param_2;
  if (lVar5 == 0) {
    FUN_028afdac(param_4);
    lVar5 = *(long *)(param_4 + 0x38);
  }
  uVar8 = (ulong)*(uint *)(*(long *)(lVar5 + 0x30) + 0xfc);
  uVar6 = uVar8 + 0xf & 0x1fffffff0;
  puVar9 = (undefined8 *)((long)alStack_a0 - uVar6);
  puVar10 = (undefined8 *)((long)puVar9 - uVar6);
  if (param_1 != 0) {
    alStack_a0[1] = param_3;
    alStack_a0[2] = lVar7;
    uVar2 = (*(code *)**(undefined8 **)(lVar5 + 8))(param_1);
    uVar2 = UnityEngine_Random__Range_58631a8(0,uVar2,0);
    while( true ) {
      plVar3 = (long *)(*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 0x10))();
      puStack_80 = (undefined8 *)auStack_6c;
      puVar4 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x28);
      puStack_78 = puVar9;
      auStack_6c._0_4_ = uVar2;
      (*(code *)puVar4[2])(*puVar4,puVar4,param_1,&puStack_80,puVar9);
      lVar7 = *(long *)(param_4 + 0x38);
      ppppuVar1 = param_2;
      if (-1 < *(int *)(*(long *)(lVar7 + 0x30) + 0x28)) {
        ppppuVar1 = &pppuStack_88;
      }
      func_0x05c86c40(puVar10,ppppuVar1,uVar8);
      if (plVar3 == (long *)0x0) break;
      puStack_80 = puVar9;
      puStack_78 = puVar10;
      if (-1 < *(int *)(*(long *)(lVar7 + 0x30) + 0x28)) {
        puStack_80 = (undefined8 *)*puVar9;
        puStack_78 = (undefined8 *)*puVar10;
      }
      lVar7 = *(long *)(*plVar3 + 0x1c0);
      (**(code **)(lVar7 + 0x10))(*(undefined8 *)(lVar7 + 8),lVar7,plVar3,&puStack_80,auStack_6c);
      if (auStack_6c[0] == '\0') {
        puVar10 = *(undefined8 **)(*(long *)(param_4 + 0x38) + 0x28);
        puStack_80 = (undefined8 *)auStack_6c;
        puStack_78 = puVar9;
        auStack_6c._0_4_ = uVar2;
        (*(code *)puVar10[2])(*puVar10,puVar10,param_1,&puStack_80,puVar9);
        func_0x05c86c40(alStack_a0[1],puVar9,uVar8);
        if (*(long *)(alStack_a0[2] + 0x28) == auStack_6c._4_8_) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar2 = (*(code *)**(undefined8 **)(*(long *)(param_4 + 0x38) + 8))(param_1);
      uVar2 = UnityEngine_Random__Range_58631a8(0,uVar2,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


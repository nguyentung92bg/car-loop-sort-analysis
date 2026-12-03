/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetRandomElement<__Il2CppFullySharedGenericType>
Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement___Il2CppFullySharedGenericType_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_314D98C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Utilities.Extensions.Extensions$$GetRandomElement<__Il2CppFullySharedGenericType>
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o
   _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_314D98C* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement___Il2CppFullySharedGenericType__314d98c
               (long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puStack_60;
  long lStack_58;
  undefined4 uStack_4c;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(param_3 + 0x38);
  if (lVar4 == 0) {
    FUN_028afdac(param_3);
    lVar4 = *(long *)(param_3 + 0x38);
  }
  uVar8 = (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + 0xfc);
  lVar9 = (long)&puStack_60 - (uVar8 + 0xf & 0x1fffffff0);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *(long *)(lVar4 + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_0324da50;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0);
LAB_0324da50:
  uVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  uStack_4c = UnityEngine_Random__Range_58631a8(0,uVar2,0);
  lVar4 = **(long **)(param_3 + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        lVar4 = lVar5 + (long)*piVar7 * 0x10 + 0x138;
        goto LAB_0324dad8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  lVar4 = FUN_028afe54(param_1,lVar4,0);
LAB_0324dad8:
  puStack_60 = &uStack_4c;
  lVar4 = *(long *)(lVar4 + 8);
  lStack_58 = lVar9;
  (**(code **)(lVar4 + 0x10))(*(undefined8 *)(lVar4 + 8),lVar4,param_1,&puStack_60,lVar9);
  func_0x05c86c40(param_2,lVar9,uVar8);
  if (*(long *)(lVar1 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


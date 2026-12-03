/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetRandomElement<object>
Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object_ (System_Collections_Generic_IList_T__o* list, const MethodInfo_314D864* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetRandomElement<object>
   Il2CppObject* _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object_
   (System_Collections_Generic_IList_T__o* list, const MethodInfo_314D864* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
               (long *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028afdac(param_2);
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 8);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_0324d8ec;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0);
LAB_0324d8ec:
  uVar1 = (*(code *)*puVar2)(param_1,puVar2[1]);
  uVar1 = UnityEngine_Random__Range_58631a8(0,uVar1,0);
  lVar3 = **(long **)(param_2 + 0x38);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_0324d970;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0);
LAB_0324d970:
                    /* WARNING: Could not recover jumptable at 0x0324d984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,uVar1,puVar2[1]);
  return;
}


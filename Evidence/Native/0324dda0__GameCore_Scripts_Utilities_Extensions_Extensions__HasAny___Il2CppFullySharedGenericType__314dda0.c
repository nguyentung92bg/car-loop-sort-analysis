/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$HasAny<__Il2CppFullySharedGenericType>
bool _GameCore_Scripts_Utilities_Extensions_Extensions__HasAny___Il2CppFullySharedGenericType_ (System_Collections_Generic_IEnumerable_T__o* source, const MethodInfo_314DDA0* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0324df4c) */
/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$HasAny<__Il2CppFullySharedGenericType>
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__HasAny___Il2CppFullySharedGenericType_
   (System_Collections_Generic_IEnumerable_T__o* source, const MethodInfo_314DDA0* method); */

uint _GameCore_Scripts_Utilities_Extensions_Extensions__HasAny___Il2CppFullySharedGenericType__314dda0
               (long *param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  if (param_1 == (long *)0x0) {
    uVar1 = 0;
  }
  else {
    lVar4 = **(long **)(param_2 + 0x38);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_028afd50(lVar4);
    }
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_0324de40;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,0);
LAB_0324de40:
    plVar3 = (long *)(*(code *)*puVar2)(param_1,puVar2[1]);
    if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606e130) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_0324dea8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0606e130,0);
LAB_0324dea8:
    uVar1 = (*(code *)*puVar2)(plVar3,puVar2[1]);
    if (plVar3 != (long *)0x0) {
      lVar4 = *plVar3;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0606da20) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_0324df28;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_0606da20,0);
LAB_0324df28:
      (*(code *)*puVar2)(plVar3,puVar2[1]);
    }
  }
  return uVar1 & 1;
}


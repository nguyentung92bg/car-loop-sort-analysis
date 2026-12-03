/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AllowsGoBackToOrigin
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AllowsGoBackToOrigin (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c72210) */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AllowsGoBackToOrigin
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AllowsGoBackToOrigin
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method); */

uint _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AllowsGoBackToOrigin_291e790
               (undefined8 param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  uint uVar15;
  
  if ((bRam000000000646d8f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734c8);
    bRam000000000646d8f6 = 1;
  }
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x98) != '\0') {
      return 1;
    }
    if (param_3 != 0) {
      lVar10 = *(long *)PTR_DAT_060734c8;
      lVar11 = *(long *)(lVar10 + 0x38);
      if (lVar11 == 0) {
        FUN_028c25b8(PTR_DAT_06071870);
        lVar11 = *(long *)(lVar10 + 0x38);
        if (lVar11 == 0) {
          FUN_028afdac(lVar10);
          lVar11 = *(long *)(lVar10 + 0x38);
        }
      }
      lVar11 = *(long *)(lVar11 + 8);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50();
      }
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar11 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
      if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
        lVar11 = FUN_028afd50();
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
      if (lVar11 == 0) {
        lVar11 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_028afd50();
        }
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar11 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_028afd50();
        }
        uVar14 = **(undefined8 **)(lVar11 + 0xb8);
        lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
        System_Predicate_object____ctor_3873ed0
                  (lVar11,uVar14,*(undefined8 *)(*(long *)(lVar10 + 0x38) + 0x10),0);
        lVar9 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_028afd50();
        }
        *(long *)(*(long *)(lVar9 + 0xb8) + 8) = lVar11;
        lVar10 = *(long *)(*(long *)(lVar10 + 0x38) + 8);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_028afd50();
        }
        thunk_FUN_028d9024(*(long *)(lVar10 + 0xb8) + 8,lVar11);
      }
      if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000646ed20 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606da20,lVar11,0);
        FUN_028c25b8(PTR_DAT_060716a0);
        FUN_028c25b8(PTR_DAT_060716a8);
        FUN_028c25b8(PTR_DAT_0606e130);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646ed20 = 1;
      }
      plVar7 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetGroup_2b6bbd4(param_3,0,0);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = *plVar7;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02c72044;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060716a0,0);
LAB_02c72044:
      puVar2 = PTR_DAT_0606da20;
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      puVar4 = PTR_DAT_060716a8;
      puVar3 = PTR_DAT_0606e130;
      puVar1 = PTR_DAT_0606d8f8;
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02c720c4;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02c720c4:
        uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar12 & 1) == 0) {
          uVar15 = 0;
          uVar6 = 0;
          uVar5 = 0;
          if (plVar7 == (long *)0x0) goto LAB_02c721ec;
          goto LAB_02c72194;
        }
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02c72120;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_02c72120:
        uVar14 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
      } while ((uVar12 & 1) == 0);
      if (lVar11 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (**(code **)(lVar11 + 0x18))
                          (*(undefined8 *)(lVar11 + 0x40),uVar14,*(undefined8 *)(lVar11 + 0x28));
      }
      uVar15 = 1;
      uVar5 = uVar6;
      if (plVar7 != (long *)0x0) {
LAB_02c72194:
        uVar6 = uVar5;
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02c721e0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,0);
LAB_02c721e0:
        (*(code *)*puVar8)(plVar7,puVar8[1]);
      }
LAB_02c721ec:
      return uVar15 & uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


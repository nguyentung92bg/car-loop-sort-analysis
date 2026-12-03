/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$AddHighlightedUnit
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__AddHighlightedUnit (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* selectableGameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$AddHighlightedUnit
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__AddHighlightedUnit
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this,
   _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* selectableGameUnit, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__AddHighlightedUnit_2bf2d24
          (long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  if ((bRam000000000646f160 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082560);
    bRam000000000646f160 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x38);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06082560 + 0x20) + 0xc0) + 0xa8);
  if (*(long *)(lVar3 + 0x10) == 0) {
    System_Collections_Generic_HashSet_object___Initialize_4ad5594
              (lVar3,0,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
  }
  iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                    (lVar3,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0xb0)
                    );
  lVar7 = *(long *)(lVar3 + 0x10);
  if (lVar7 == 0) goto LAB_04bd5b3c;
  uVar15 = *(uint *)(lVar7 + 0x18);
  iVar16 = 0;
  if (uVar15 != 0) {
    iVar16 = iVar2 / (int)uVar15;
  }
  uVar14 = iVar2 - iVar16 * uVar15;
  if (uVar14 < uVar15) {
    lVar13 = *(long *)(lVar3 + 0x18);
    uVar15 = *(int *)(lVar7 + (long)(int)uVar14 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar8 = *(undefined8 *)(lVar13 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar8 <= uVar15) goto LAB_04bd5afc;
        if (*(int *)(lVar13 + (ulong)uVar15 * 0x10 + 0x20) == iVar2) {
          plVar12 = *(long **)(lVar3 + 0x30);
          if (plVar12 == (long *)0x0) goto LAB_04bd5b3c;
          lVar7 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x20);
          uVar8 = *(undefined8 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          lVar9 = *plVar12;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar7) {
                puVar4 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_04bd5998;
              }
              uVar11 = uVar11 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar11 != 0);
          }
          puVar4 = (undefined8 *)FUN_028afe54(plVar12,lVar7,0);
LAB_04bd5998:
          uVar11 = (*(code *)*puVar4)(plVar12,uVar8,param_2,puVar4[1]);
          if ((uVar11 & 1) != 0) {
            return 0;
          }
          uVar8 = *(undefined8 *)(lVar13 + 0x18);
        }
        if ((int)(uint)uVar8 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar8 = thunk_FUN_0287a350();
          uVar5 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar8,uVar5,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar8,lVar6);
        }
        if ((uint)uVar8 <= uVar15) goto LAB_04bd5afc;
        uVar15 = *(uint *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar15);
    }
    uVar15 = *(uint *)(lVar3 + 0x28);
    if ((int)uVar15 < 0) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar15 = *(uint *)(lVar3 + 0x24);
      if (uVar15 == *(uint *)(lVar13 + 0x18)) {
        System_Collections_Generic_HashSet_object___IncreaseCapacity_4ad566c
                  (lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x170));
        if (*(long *)(lVar3 + 0x10) == 0) goto LAB_04bd5b3c;
        uVar15 = *(uint *)(lVar3 + 0x24);
        lVar13 = *(long *)(lVar3 + 0x18);
        iVar16 = *(int *)(*(long *)(lVar3 + 0x10) + 0x18);
        *(uint *)(lVar3 + 0x24) = uVar15 + 1;
        if (lVar13 == 0) goto LAB_04bd5b3c;
        iVar1 = 0;
        if (iVar16 != 0) {
          iVar1 = iVar2 / iVar16;
        }
        uVar14 = iVar2 - iVar1 * iVar16;
      }
      else {
        *(uint *)(lVar3 + 0x24) = uVar15 + 1;
      }
    }
    else {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_04bd5afc;
      *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
    }
    if (uVar15 < *(uint *)(lVar13 + 0x18)) {
      lVar6 = lVar13 + (long)(int)uVar15 * 0x10;
      puVar4 = (undefined8 *)(lVar6 + 0x28);
      *puVar4 = param_2;
      *(int *)(lVar6 + 0x20) = iVar2;
      thunk_FUN_028d9024(puVar4,param_2);
      lVar6 = *(long *)(lVar3 + 0x10);
      if (lVar6 == 0) {
LAB_04bd5b3c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((uVar14 < *(uint *)(lVar6 + 0x18)) && (uVar15 < *(uint *)(lVar13 + 0x18))) {
        piVar10 = (int *)(lVar6 + (long)(int)uVar14 * 4 + 0x20);
        *(int *)(lVar13 + (long)(int)uVar15 * 0x10 + 0x24) = *piVar10 + -1;
        *piVar10 = uVar15 + 1;
        *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
        *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + 1;
        return 1;
      }
    }
  }
LAB_04bd5afc:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


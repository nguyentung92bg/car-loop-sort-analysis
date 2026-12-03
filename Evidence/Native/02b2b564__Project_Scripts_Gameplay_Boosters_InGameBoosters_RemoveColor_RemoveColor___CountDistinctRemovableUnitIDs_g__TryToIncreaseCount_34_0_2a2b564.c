/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<CountDistinctRemovableUnitIDs>g__TryToIncreaseCount|34_0
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___c__DisplayClass34_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<CountDistinctRemovableUnitIDs>g__TryToIncreaseCount|34_0
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle,
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___c__DisplayClass34_0_o*
   , const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0_2a2b564
                (undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  if ((bRam000000000646e274 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079e18);
    param_1 = FUN_028c25b8(PTR_DAT_06079ee0);
    bRam000000000646e274 = 1;
  }
  uVar3 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                    (param_1,param_2);
  if (*(long *)(param_3 + 8) == 0) {
LAB_02b2b600:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                    (*(long *)(param_3 + 8),uVar3,*(undefined8 *)PTR_DAT_06079ee0);
  if ((uVar4 & 1) != 0) {
    return uVar4;
  }
  lVar5 = *(long *)(param_3 + 0x10);
  if (lVar5 == 0) goto LAB_02b2b600;
  lVar7 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06079e18 + 0x20) + 0xc0) + 0xa8);
  if (*(long *)(lVar5 + 0x10) == 0) {
    System_Collections_Generic_HashSet_object___Initialize_4ad5594
              (lVar5,0,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                    (lVar5,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0xb0));
  lVar8 = *(long *)(lVar5 + 0x10);
  if (lVar8 == 0) goto LAB_04bd5b3c;
  uVar15 = *(uint *)(lVar8 + 0x18);
  iVar16 = 0;
  if (uVar15 != 0) {
    iVar16 = iVar2 / (int)uVar15;
  }
  uVar14 = iVar2 - iVar16 * uVar15;
  if (uVar14 < uVar15) {
    lVar13 = *(long *)(lVar5 + 0x18);
    uVar15 = *(int *)(lVar8 + (long)(int)uVar14 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar9 = *(undefined8 *)(lVar13 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar9 <= uVar15) goto LAB_04bd5afc;
        if (*(int *)(lVar13 + (ulong)uVar15 * 0x10 + 0x20) == iVar2) {
          plVar12 = *(long **)(lVar5 + 0x30);
          if (plVar12 == (long *)0x0) goto LAB_04bd5b3c;
          lVar8 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x20);
          uVar9 = *(undefined8 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50(lVar8);
          }
          lVar10 = *plVar12;
          uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar4 != 0) {
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar8) {
                puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_04bd5998;
              }
              uVar4 = uVar4 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar4 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar8,0);
LAB_04bd5998:
          uVar4 = (*(code *)*puVar6)(plVar12,uVar9,uVar3,puVar6[1]);
          if ((uVar4 & 1) != 0) {
            return 0;
          }
          uVar9 = *(undefined8 *)(lVar13 + 0x18);
        }
        if ((int)(uint)uVar9 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar3 = thunk_FUN_0287a350();
          uVar9 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar3,uVar9,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar3,lVar7);
        }
        if ((uint)uVar9 <= uVar15) goto LAB_04bd5afc;
        uVar15 = *(uint *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar15);
    }
    uVar15 = *(uint *)(lVar5 + 0x28);
    if ((int)uVar15 < 0) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar15 = *(uint *)(lVar5 + 0x24);
      if (uVar15 == *(uint *)(lVar13 + 0x18)) {
        System_Collections_Generic_HashSet_object___IncreaseCapacity_4ad566c
                  (lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x170));
        if (*(long *)(lVar5 + 0x10) == 0) goto LAB_04bd5b3c;
        uVar15 = *(uint *)(lVar5 + 0x24);
        lVar13 = *(long *)(lVar5 + 0x18);
        iVar16 = *(int *)(*(long *)(lVar5 + 0x10) + 0x18);
        *(uint *)(lVar5 + 0x24) = uVar15 + 1;
        if (lVar13 == 0) goto LAB_04bd5b3c;
        iVar1 = 0;
        if (iVar16 != 0) {
          iVar1 = iVar2 / iVar16;
        }
        uVar14 = iVar2 - iVar1 * iVar16;
      }
      else {
        *(uint *)(lVar5 + 0x24) = uVar15 + 1;
      }
    }
    else {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_04bd5afc;
      *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
    }
    if (uVar15 < *(uint *)(lVar13 + 0x18)) {
      lVar7 = lVar13 + (long)(int)uVar15 * 0x10;
      puVar6 = (undefined8 *)(lVar7 + 0x28);
      *puVar6 = uVar3;
      *(int *)(lVar7 + 0x20) = iVar2;
      thunk_FUN_028d9024(puVar6,uVar3);
      lVar7 = *(long *)(lVar5 + 0x10);
      if (lVar7 == 0) {
LAB_04bd5b3c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((uVar14 < *(uint *)(lVar7 + 0x18)) && (uVar15 < *(uint *)(lVar13 + 0x18))) {
        piVar11 = (int *)(lVar7 + (long)(int)uVar14 * 4 + 0x20);
        *(int *)(lVar13 + (long)(int)uVar15 * 0x10 + 0x24) = *piVar11 + -1;
        *piVar11 = uVar15 + 1;
        *(int *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) + 1;
        *(int *)(lVar5 + 0x38) = *(int *)(lVar5 + 0x38) + 1;
        return 1;
      }
    }
  }
LAB_04bd5afc:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


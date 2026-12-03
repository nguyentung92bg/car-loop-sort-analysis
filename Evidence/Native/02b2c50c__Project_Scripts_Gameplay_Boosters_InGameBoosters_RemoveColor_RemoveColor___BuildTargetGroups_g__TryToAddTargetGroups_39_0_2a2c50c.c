/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<BuildTargetGroups>g__TryToAddTargetGroups|39_0
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0 (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$<BuildTargetGroups>g__TryToAddTargetGroups|39_0
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

ulong _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___BuildTargetGroups_g__TryToAddTargetGroups_39_0_2a2c50c
                (long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  lVar3 = param_1;
  if ((bRam000000000646e276 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a128);
    FUN_028c25b8(PTR_DAT_0607a130);
    FUN_028c25b8(PTR_DAT_0607a138);
    FUN_028c25b8(PTR_DAT_060722f8);
    FUN_028c25b8(PTR_DAT_06079ee0);
    FUN_028c25b8(PTR_DAT_060722f0);
    lVar3 = FUN_028c25b8(PTR_DAT_060722e8);
    bRam000000000646e276 = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                    (lVar3,param_2);
  uVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CanRemoveColor_2a2bc24
                    (uVar4,param_2);
  if ((uVar5 & 1) == 0) {
    return uVar5;
  }
  if (*(long *)(param_1 + 0x38) == 0) {
LAB_02b2c678:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                    (*(long *)(param_1 + 0x38),uVar4,*(undefined8 *)PTR_DAT_06079ee0);
  if ((uVar5 & 1) != 0) {
    return uVar5;
  }
  if (*(long *)(param_1 + 0x48) == 0) goto LAB_02b2c678;
  uVar5 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                    (*(long *)(param_1 + 0x48),uVar4,*(undefined8 *)PTR_DAT_0607a128);
  if ((uVar5 & 1) == 0) {
    lVar3 = *(long *)(param_1 + 0x48);
                    /* try { // try from 02b2c5fc to 02c2c6a3 has its CatchHandler @ 02b2c5fc
                       catch() { ... } // from try @ 02b2c5fc with catch @ 02b2c5fc
                       catch() { ... } // from try @ 02b2c928 with catch @ 02b2c5fc
                       catch() { ... } // from try @ 02b2c98c with catch @ 02b2c5fc
                       catch() { ... } // from try @ 02b2c9e0 with catch @ 02b2c5fc
                       catch() { ... } // from try @ 02b2ca30 with catch @ 02b2c5fc */
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722e8);
    System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar6,*(undefined8 *)PTR_DAT_060722f0)
    ;
    if (lVar3 == 0) goto LAB_02b2c678;
    System_Collections_Generic_Dictionary_object__object___set_Item_474df68
              (lVar3,uVar4,uVar6,*(undefined8 *)PTR_DAT_0607a138);
  }
  if ((*(long *)(param_1 + 0x48) == 0) ||
     (lVar3 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                        (*(long *)(param_1 + 0x48),uVar4,*(undefined8 *)PTR_DAT_0607a130),
     lVar3 == 0)) goto LAB_02b2c678;
  lVar8 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060722f8 + 0x20) + 0xc0) + 0xa8);
  if (*(long *)(lVar3 + 0x10) == 0) {
    System_Collections_Generic_HashSet_object___Initialize_4ad5594
              (lVar3,0,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
  }
  iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                    (lVar3,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0xb0)
                    );
  lVar9 = *(long *)(lVar3 + 0x10);
  if (lVar9 == 0) goto LAB_04bd5b3c;
  uVar15 = *(uint *)(lVar9 + 0x18);
  iVar16 = 0;
  if (uVar15 != 0) {
    iVar16 = iVar2 / (int)uVar15;
  }
  uVar14 = iVar2 - iVar16 * uVar15;
  if (uVar14 < uVar15) {
    lVar13 = *(long *)(lVar3 + 0x18);
    uVar15 = *(int *)(lVar9 + (long)(int)uVar14 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar4 = *(undefined8 *)(lVar13 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar4 <= uVar15) goto LAB_04bd5afc;
        if (*(int *)(lVar13 + (ulong)uVar15 * 0x10 + 0x20) == iVar2) {
          plVar12 = *(long **)(lVar3 + 0x30);
          if (plVar12 == (long *)0x0) goto LAB_04bd5b3c;
          lVar9 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x20);
          uVar4 = *(undefined8 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
            lVar9 = FUN_028afd50(lVar9);
          }
          lVar10 = *plVar12;
          uVar5 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar5 != 0) {
            piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar9) {
                puVar7 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_04bd5998;
              }
              uVar5 = uVar5 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar5 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar12,lVar9,0);
LAB_04bd5998:
          uVar5 = (*(code *)*puVar7)(plVar12,uVar4,param_2,puVar7[1]);
          if ((uVar5 & 1) != 0) {
            return 0;
          }
          uVar4 = *(undefined8 *)(lVar13 + 0x18);
        }
        if ((int)(uint)uVar4 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar4 = thunk_FUN_0287a350();
          uVar6 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar4,uVar6,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar4,lVar8);
        }
        if ((uint)uVar4 <= uVar15) goto LAB_04bd5afc;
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
                  (lVar3,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x170));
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
      lVar8 = lVar13 + (long)(int)uVar15 * 0x10;
      puVar7 = (undefined8 *)(lVar8 + 0x28);
      *puVar7 = param_2;
      *(int *)(lVar8 + 0x20) = iVar2;
      thunk_FUN_028d9024(puVar7,param_2);
      lVar8 = *(long *)(lVar3 + 0x10);
      if (lVar8 == 0) {
LAB_04bd5b3c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((uVar14 < *(uint *)(lVar8 + 0x18)) && (uVar15 < *(uint *)(lVar13 + 0x18))) {
        piVar11 = (int *)(lVar8 + (long)(int)uVar14 * 4 + 0x20);
        *(int *)(lVar13 + (long)(int)uVar15 * 0x10 + 0x24) = *piVar11 + -1;
        *piVar11 = uVar15 + 1;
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


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$AddNewVehicleUnit
void _GameCore_Scripts_Controllers_LevelController__AddNewVehicleUnit (_GameCore_Scripts_Controllers_LevelController_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$AddNewVehicleUnit
   void _GameCore_Scripts_Controllers_LevelController__AddNewVehicleUnit
   (_GameCore_Scripts_Controllers_LevelController_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_LevelController__AddNewVehicleUnit_2962f10(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
                    /* try { // try from 02a62f10 to 02b62f47 has its CatchHandler @ 02a62b40 */
  if ((bRam000000000646db72 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a62f0c with catch @ 02a62f38 */
    FUN_028c25b8(PTR_DAT_06075960);
    FUN_028c25b8(PTR_DAT_06075948);
                    /* try { // try from 02a62f48 to 02b62f4f has its CatchHandler @ 02a62f64 */
                    /* try { // try from 02a62f50 to 02b62f5b has its CatchHandler @ 02a62b40 */
    FUN_028c25b8(PTR_DAT_06075950);
                    /* try { // try from 02a62f5c to 02b62f63 has its CatchHandler @ 02a62f64 */
    FUN_028c25b8(PTR_DAT_060722f8);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a62f48 with catch @ 02a62f64
                       catch(type#2 @ 00000000) { ... } // from try @ 02a62f5c with catch @ 02a62f64
                        */
    FUN_028c25b8(PTR_DAT_060722f0);
    FUN_028c25b8(PTR_DAT_060722e8);
    bRam000000000646db72 = 1;
  }
  if (param_2 == (long *)0x0) {
LAB_02a63078:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *(long *)(param_1 + 0x40);
  uVar3 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
  if (lVar11 == 0) goto LAB_02a63078;
  uVar4 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                    (lVar11,uVar3,*(undefined8 *)PTR_DAT_06075948);
  if ((uVar4 & 1) == 0) {
    lVar11 = *(long *)(param_1 + 0x40);
    uVar3 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
                    /* try { // try from 02a62fd4 to 02b6318b has its CatchHandler @ 02a62fd4
                       catch() { ... } // from try @ 02a62fd4 with catch @ 02a62fd4
                       catch() { ... } // from try @ 02a631c8 with catch @ 02a62fd4
                       catch() { ... } // from try @ 02a63200 with catch @ 02a62fd4
                       catch() { ... } // from try @ 02a6322c with catch @ 02a62fd4
                       catch() { ... } // from try @ 02a6326c with catch @ 02a62fd4 */
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060722e8);
    System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar5,*(undefined8 *)PTR_DAT_060722f0)
    ;
    if (lVar11 == 0) goto LAB_02a63078;
    System_Collections_Generic_Dictionary_object__object___Add_474df7c
              (lVar11,uVar3,uVar5,*(undefined8 *)PTR_DAT_06075960);
  }
  lVar11 = *(long *)(param_1 + 0x40);
  uVar3 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
  if ((lVar11 == 0) ||
     (lVar11 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                         (lVar11,uVar3,*(undefined8 *)PTR_DAT_06075950), lVar11 == 0))
  goto LAB_02a63078;
  lVar7 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060722f8 + 0x20) + 0xc0) + 0xa8);
  if (*(long *)(lVar11 + 0x10) == 0) {
    System_Collections_Generic_HashSet_object___Initialize_4ad5594
              (lVar11,0,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
  }
  iVar2 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                    (lVar11,param_2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0xb0));
  lVar8 = *(long *)(lVar11 + 0x10);
  if (lVar8 == 0) goto LAB_04bd5b3c;
  uVar15 = *(uint *)(lVar8 + 0x18);
  iVar16 = 0;
  if (uVar15 != 0) {
    iVar16 = iVar2 / (int)uVar15;
  }
  uVar14 = iVar2 - iVar16 * uVar15;
  if (uVar14 < uVar15) {
    lVar13 = *(long *)(lVar11 + 0x18);
    uVar15 = *(int *)(lVar8 + (long)(int)uVar14 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar3 = *(undefined8 *)(lVar13 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar3 <= uVar15) goto LAB_04bd5afc;
        if (*(int *)(lVar13 + (ulong)uVar15 * 0x10 + 0x20) == iVar2) {
          plVar12 = *(long **)(lVar11 + 0x30);
          if (plVar12 == (long *)0x0) goto LAB_04bd5b3c;
          lVar8 = *(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x20);
          uVar3 = *(undefined8 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50(lVar8);
          }
          lVar9 = *plVar12;
          uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar4 != 0) {
            piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == lVar8) {
                puVar6 = (undefined8 *)(lVar9 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_04bd5998;
              }
              uVar4 = uVar4 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar4 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar8,0);
LAB_04bd5998:
          uVar4 = (*(code *)*puVar6)(plVar12,uVar3,param_2,puVar6[1]);
          if ((uVar4 & 1) != 0) {
            return 0;
          }
          uVar3 = *(undefined8 *)(lVar13 + 0x18);
        }
        if ((int)(uint)uVar3 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar3 = thunk_FUN_0287a350();
          uVar5 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar3,uVar5,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar3,lVar7);
        }
        if ((uint)uVar3 <= uVar15) goto LAB_04bd5afc;
        uVar15 = *(uint *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar15);
    }
    uVar15 = *(uint *)(lVar11 + 0x28);
    if ((int)uVar15 < 0) {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      uVar15 = *(uint *)(lVar11 + 0x24);
      if (uVar15 == *(uint *)(lVar13 + 0x18)) {
        System_Collections_Generic_HashSet_object___IncreaseCapacity_4ad566c
                  (lVar11,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x170));
        if (*(long *)(lVar11 + 0x10) == 0) goto LAB_04bd5b3c;
        uVar15 = *(uint *)(lVar11 + 0x24);
        lVar13 = *(long *)(lVar11 + 0x18);
        iVar16 = *(int *)(*(long *)(lVar11 + 0x10) + 0x18);
        *(uint *)(lVar11 + 0x24) = uVar15 + 1;
        if (lVar13 == 0) goto LAB_04bd5b3c;
        iVar1 = 0;
        if (iVar16 != 0) {
          iVar1 = iVar2 / iVar16;
        }
        uVar14 = iVar2 - iVar1 * iVar16;
      }
      else {
        *(uint *)(lVar11 + 0x24) = uVar15 + 1;
      }
    }
    else {
      if (lVar13 == 0) goto LAB_04bd5b3c;
      if (*(uint *)(lVar13 + 0x18) <= uVar15) goto LAB_04bd5afc;
      *(undefined4 *)(lVar11 + 0x28) = *(undefined4 *)(lVar13 + (ulong)uVar15 * 0x10 + 0x24);
    }
    if (uVar15 < *(uint *)(lVar13 + 0x18)) {
      lVar7 = lVar13 + (long)(int)uVar15 * 0x10;
      plVar12 = (long *)(lVar7 + 0x28);
      *plVar12 = (long)param_2;
      *(int *)(lVar7 + 0x20) = iVar2;
      thunk_FUN_028d9024(plVar12,param_2);
      lVar7 = *(long *)(lVar11 + 0x10);
      if (lVar7 == 0) {
LAB_04bd5b3c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((uVar14 < *(uint *)(lVar7 + 0x18)) && (uVar15 < *(uint *)(lVar13 + 0x18))) {
        piVar10 = (int *)(lVar7 + (long)(int)uVar14 * 4 + 0x20);
        *(int *)(lVar13 + (long)(int)uVar15 * 0x10 + 0x24) = *piVar10 + -1;
        *piVar10 = uVar15 + 1;
        *(int *)(lVar11 + 0x20) = *(int *)(lVar11 + 0x20) + 1;
        *(int *)(lVar11 + 0x38) = *(int *)(lVar11 + 0x38) + 1;
        return 1;
      }
    }
  }
LAB_04bd5afc:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


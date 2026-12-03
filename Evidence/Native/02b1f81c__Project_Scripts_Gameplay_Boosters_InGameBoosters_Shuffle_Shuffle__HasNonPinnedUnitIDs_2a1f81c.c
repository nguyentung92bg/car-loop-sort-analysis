/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$HasNonPinnedUnitIDs
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasNonPinnedUnitIDs (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b1fc3c) */
/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$HasNonPinnedUnitIDs
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasNonPinnedUnitIDs
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasNonPinnedUnitIDs_2a1f81c
               (undefined8 param_1,long param_2)

{
  bool bVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  puVar4 = PTR_DAT_06073708;
  puVar3 = PTR_DAT_06073700;
                    /* try { // try from 02b1f830 to 02c1f837 has its CatchHandler @ 02b1fb20 */
                    /* try { // try from 02b1f84c to 02c1f84f has its CatchHandler @ 02b1fabc */
                    /* try { // try from 02b1f850 to 02c1f85f has its CatchHandler @ 02b1fb18 */
  if ((bRam000000000646e224 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e28);
    FUN_028c25b8(PTR_DAT_06079e10);
                    /* try { // try from 02b1f874 to 02c1f87f has its CatchHandler @ 02b1faf0 */
    FUN_028c25b8(PTR_DAT_06079e18);
    FUN_028c25b8(PTR_DAT_06073708);
    FUN_028c25b8(PTR_DAT_06079e20);
                    /* try { // try from 02b1f89c to 02c1f8a3 has its CatchHandler @ 02b1fadc */
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
                    /* try { // try from 02b1f8b8 to 02c1f8bf has its CatchHandler @ 02b1faf4 */
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
                    /* try { // try from 02b1f8d0 to 02c1f8d7 has its CatchHandler @ 02b1fac4 */
    FUN_028c25b8(PTR_DAT_06071718);
                    /* try { // try from 02b1f8e0 to 02c1f8e7 has its CatchHandler @ 02b1fae8 */
    bRam000000000646e224 = 1;
  }
                    /* try { // try from 02b1f8e8 to 02c1f8f3 has its CatchHandler @ 02b1fad0 */
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar8,*(undefined8 *)puVar4);
  puVar7 = PTR_DAT_06079e10;
  puVar6 = PTR_DAT_06071e28;
  puVar5 = PTR_DAT_06071718;
  puVar4 = PTR_DAT_060716a8;
  puVar3 = PTR_DAT_0606e130;
  if (param_2 != 0) {
    iVar15 = *(int *)(param_2 + 0x24) + -1;
    if (-1 < iVar15) {
      bVar1 = false;
                    /* try { // try from 02b1f930 to 02c1f977 has its CatchHandler @ 02b1fb14 */
      do {
        plVar9 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetLine_2b6bc6c
                                   (param_2,iVar15,0);
        if (plVar9 == (long *)0x0) goto LAB_02b1fc38;
        lVar12 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060716a0) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b1f9a0;
            }
                    /* try { // try from 02b1f978 to 02c1fa1b has its CatchHandler @ 02b1f500 */
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060716a0,0);
LAB_02b1f9a0:
        plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
LAB_02b1f9b4:
        lVar12 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b1fa00;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02b1fa00:
        uVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar13 & 1) == 0) {
          iVar16 = 9;
                    /* catch() { ... } // from try @ 02b1f89c with catch @ 02b1fadc */
                    /* catch() { ... } // from try @ 02b1faa4 with catch @ 02b1fae0 */
          iVar17 = 9;
          goto joined_r0x02b1fae4;
        }
        lVar12 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    /* try { // try from 02b1fa1c to 02c1fa23 has its CatchHandler @ 02b1fbf0 */
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b1fa5c;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
                    /* try { // try from 02b1fa3c to 02c1fa3f has its CatchHandler @ 02b1fb10 */
          } while (uVar13 != 0);
        }
                    /* try { // try from 02b1fa40 to 02c1fa8b has its CatchHandler @ 02b1f500 */
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_02b1fa5c:
        plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar13 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                           (plVar11,*(undefined8 *)puVar7);
        if ((uVar13 & 1) != 0) {
                    /* catch() { ... } // from try @ 02b1fa9c with catch @ 02b1faec */
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* catch() { ... } // from try @ 02b1f874 with catch @ 02b1faf0 */
          iVar16 = 7;
                    /* catch() { ... } // from try @ 02b1f8b8 with catch @ 02b1faf4 */
                    /* catch() { ... } // from try @ 02b1f72c with catch @ 02b1faf8 */
          iVar17 = 7;
                    /* catch() { ... } // from try @ 02b1fa98 with catch @ 02b1fafc */
                    /* catch() { ... } // from try @ 02b1fa94 with catch @ 02b1fb00 */
          bVar1 = *(int *)(lVar8 + 0x20) < 2;
                    /* catch() { ... } // from try @ 02b1fa90 with catch @ 02b1fb04 */
                    /* catch() { ... } // from try @ 02b1fa8c with catch @ 02b1fb08 */
          goto joined_r0x02b1fae4;
        }
        uVar13 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                           (plVar11,*(undefined8 *)puVar6);
                    /* try { // try from 02b1fa8c to 02c1fa8f has its CatchHandler @ 02b1fb08 */
        if ((uVar13 & 1) == 0) {
                    /* try { // try from 02b1fa90 to 02c1fa93 has its CatchHandler @ 02b1fb04 */
                    /* try { // try from 02b1fa94 to 02c1fa97 has its CatchHandler @ 02b1fb00 */
                    /* try { // try from 02b1fa98 to 02c1fa9b has its CatchHandler @ 02b1fafc */
                    /* try { // try from 02b1fa9c to 02c1fa9f has its CatchHandler @ 02b1faec */
          bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
                    /* try { // try from 02b1faa0 to 02c1faa3 has its CatchHandler @ 02b1fae4 */
                    /* try { // try from 02b1faa4 to 02c1faa7 has its CatchHandler @ 02b1fae0 */
                    /* try { // try from 02b1faa8 to 02c1faab has its CatchHandler @ 02b1fad8 */
                    /* try { // try from 02b1faac to 02c1faaf has its CatchHandler @ 02b1fad4 */
                    /* try { // try from 02b1fab0 to 02c1fab3 has its CatchHandler @ 02b1facc */
                    /* try { // try from 02b1fab4 to 02c1fab7 has its CatchHandler @ 02b1fac8 */
                    /* try { // try from 02b1fab8 to 02c1fb37 has its CatchHandler @ 02b1f500 */
          if ((bVar2 <= *(byte *)(*plVar11 + 0x130)) &&
             (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar5)) {
                    /* catch() { ... } // from try @ 02b1f84c with catch @ 02b1fabc */
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b1fba4 to 02c1fbdb has its CatchHandler @ 02b1f500 */
              FUN_028c284c();
            }
                    /* catch() { ... } // from try @ 02b1f6f0 with catch @ 02b1fac0 */
                    /* catch() { ... } // from try @ 02b1f8d0 with catch @ 02b1fac4 */
                    /* catch() { ... } // from try @ 02b1fab4 with catch @ 02b1fac8 */
                    /* catch() { ... } // from try @ 02b1fab0 with catch @ 02b1facc */
                    /* catch() { ... } // from try @ 02b1f8e8 with catch @ 02b1fad0 */
                    /* catch() { ... } // from try @ 02b1faac with catch @ 02b1fad4 */
            System_Collections_Generic_HashSet_object___Add_4ad4be4
                      (lVar8,plVar11[0xc],*(undefined8 *)PTR_DAT_06079e18);
                    /* catch() { ... } // from try @ 02b1faa8 with catch @ 02b1fad8 */
          }
          goto LAB_02b1f9b4;
        }
                    /* catch() { ... } // from try @ 02b1fa3c with catch @ 02b1fb10 */
                    /* catch() { ... } // from try @ 02b1f930 with catch @ 02b1fb14 */
        bVar1 = false;
        iVar16 = 7;
                    /* catch() { ... } // from try @ 02b1f850 with catch @ 02b1fb18 */
        iVar17 = 7;
                    /* catch() { ... } // from try @ 02b1f6f4 with catch @ 02b1fb1c */
joined_r0x02b1fae4:
                    /* catch() { ... } // from try @ 02b1faa0 with catch @ 02b1fae4 */
        if (plVar9 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02b1f830 with catch @ 02b1fb20 */
          lVar12 = *plVar9;
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar13 != 0) {
                    /* try { // try from 02b1fb38 to 02c1fb3b has its CatchHandler @ 02b1fb64 */
                    /* try { // try from 02b1fb3c to 02c1fb73 has its CatchHandler @ 02b1f500 */
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0606da20) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_02b1fb74;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
                    /* catch() { ... } // from try @ 02b1fb38 with catch @ 02b1fb64 */
LAB_02b1fb74:
                    /* try { // try from 02b1fb74 to 02c1fb87 has its CatchHandler @ 02b1fc60 */
          (*(code *)*puVar10)(plVar9,puVar10[1]);
          iVar17 = iVar16;
        }
                    /* catch() { ... } // from try @ 02b1f6d4 with catch @ 02b1fb88
                       try { // try from 02b1fb88 to 02c1fb9f has its CatchHandler @ 02b1f500 */
        if ((iVar17 != 9) && (iVar17 != 0)) {
          return bVar1;
        }
        iVar15 = iVar15 + -1;
      } while (-1 < iVar15);
    }
    if (lVar8 != 0) {
                    /* try { // try from 02b1fc08 to 02c1fc0b has its CatchHandler @ 02b1fc34 */
                    /* try { // try from 02b1fc0c to 02c1fc43 has its CatchHandler @ 02b1f500 */
                    /* catch() { ... } // from try @ 02b1fc08 with catch @ 02b1fc34 */
      return *(int *)(lVar8 + 0x20) < 2;
    }
  }
LAB_02b1fc38:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


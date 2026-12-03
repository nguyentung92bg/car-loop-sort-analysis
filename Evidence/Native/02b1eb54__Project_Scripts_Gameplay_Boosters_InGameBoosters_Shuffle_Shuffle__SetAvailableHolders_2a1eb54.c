/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$SetAvailableHolders
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetAvailableHolders (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b1ee9c) */
/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$SetAvailableHolders
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetAvailableHolders
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetAvailableHolders_2a1eb54
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  
  if ((bRam000000000646e21e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075918);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075920);
    FUN_028c25b8(PTR_DAT_06075928);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06079da8);
                    /* try { // try from 02b1ebc0 to 02c1ebe3 has its CatchHandler @ 02b1ea44 */
    FUN_028c25b8(PTR_DAT_06079db0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e21e = 1;
  }
  puVar3 = PTR_DAT_06070f10;
  lVar10 = *(long *)(param_1 + 0x30);
                    /* try { // try from 02b1ebe4 to 02c1ebe7 has its CatchHandler @ 02b1ebf8 */
  if (lVar10 != 0) {
                    /* try { // try from 02b1ebe8 to 02c1ebeb has its CatchHandler @ 02b1ebf4 */
    iVar1 = *(int *)(lVar10 + 0x18);
                    /* try { // try from 02b1ebec to 02c1ec13 has its CatchHandler @ 02b1ea44 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1eb30 with catch @ 02b1ebf0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1ebe8 with catch @ 02b1ebf4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1ebe4 with catch @ 02b1ebf8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1eb34 with catch @ 02b1ebfc
                        */
    *(undefined4 *)(lVar10 + 0x18) = 0;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1eb14 with catch @ 02b1ec00
                        */
    if (0 < iVar1) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1eb4c with catch @ 02b1ec04
                        */
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar10 + 0x10),0,iVar1,0);
    }
                    /* try { // try from 02b1ec14 to 02c1ec17 has its CatchHandler @ 02b1ec3c */
                    /* try { // try from 02b1ec18 to 02c1ec43 has its CatchHandler @ 02b1ea44 */
                    /* catch() { ... } // from try @ 02b1ec14 with catch @ 02b1ec3c */
                    /* try { // try from 02b1ec44 to 02c1ec4b has its CatchHandler @ 02b1ec60 */
                    /* try { // try from 02b1ec4c to 02c1ec57 has its CatchHandler @ 02b1ea44 */
    if ((((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
         (lVar10 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40), lVar10 != 0)) &&
        (lVar10 = *(long *)(lVar10 + 0x40), lVar10 != 0)) &&
       ((lVar10 = *(long *)(lVar10 + 0x30), lVar10 != 0 &&
        (plVar7 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                    (lVar10,0,*(undefined8 *)PTR_DAT_06075918),
        plVar7 != (long *)0x0)))) {
                    /* try { // try from 02b1ec58 to 02c1ec5f has its CatchHandler @ 02b1ec60 */
      lVar10 = *plVar7;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b1ec44 with catch @ 02b1ec60
                       catch(type#2 @ 00000000) { ... } // from try @ 02b1ec58 with catch @ 02b1ec60
                        */
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                    /* try { // try from 02b1ec6c to 02c1ee97 has its CatchHandler @ 02b1ec6c
                       catch() { ... } // from try @ 02b1ec6c with catch @ 02b1ec6c
                       catch() { ... } // from try @ 02b1ef40 with catch @ 02b1ec6c
                       catch() { ... } // from try @ 02b1efec with catch @ 02b1ec6c
                       catch() { ... } // from try @ 02b1f090 with catch @ 02b1ec6c */
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06075920) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02b1ecac;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06075920,0);
LAB_02b1ecac:
      puVar3 = PTR_DAT_0606da20;
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      puVar6 = PTR_DAT_06079da8;
      puVar5 = PTR_DAT_06075928;
      puVar4 = PTR_DAT_0606e130;
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b1ee98 to 02c1eebf has its CatchHandler @ 02b1f000 */
        FUN_028c284c();
      }
      do {
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b1ed2c;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar4,0);
LAB_02b1ed2c:
        uVar12 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        if ((uVar12 & 1) == 0) {
          if (plVar7 == (long *)0x0) {
            return;
          }
          lVar10 = *plVar7;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 == 0) goto LAB_02b1ee48;
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          goto LAB_02b1ee30;
        }
        lVar10 = *plVar7;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b1ed88;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar5,0);
LAB_02b1ed88:
        uVar9 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        uVar12 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ShouldHighlightHolder_2a1ef54
                           (param_1,uVar9);
        if ((uVar12 & 1) != 0) {
          lVar10 = *(long *)(param_1 + 0x30);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar11 = *(long *)(lVar10 + 0x10);
          lVar13 = *(long *)puVar6;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar10 + 0x18);
          if (uVar2 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar10 + 0x18) = uVar2 + 1;
            puVar8 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
            *puVar8 = uVar9;
            thunk_FUN_028d9024(puVar8,uVar9);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar10,uVar9,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar14 = piVar14 + 4;
    if (uVar12 == 0) break;
LAB_02b1ee30:
    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
      puVar8 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_02b1ee64;
    }
  }
LAB_02b1ee48:
  puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar3,0);
LAB_02b1ee64:
  (*(code *)*puVar8)(plVar7,puVar8[1]);
  return;
}


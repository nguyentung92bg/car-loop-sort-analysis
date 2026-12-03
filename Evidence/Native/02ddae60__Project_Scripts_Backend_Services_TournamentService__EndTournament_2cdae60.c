/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$EndTournament
void _Project_Scripts_Backend_Services_TournamentService__EndTournament (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t tournamentId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TournamentService$$EndTournament
   void _Project_Scripts_Backend_Services_TournamentService__EndTournament
   (_Project_Scripts_Backend_Services_TournamentService_o* __this, int32_t tournamentId, const
   MethodInfo* method); */

ulong _Project_Scripts_Backend_Services_TournamentService__EndTournament_2cdae60
                (long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  uint uVar17;
  uint *puVar18;
  ulong uVar19;
  undefined4 uStack_64;
  
                    /* catch() { ... } // from try @ 02ddae14 with catch @ 02ddae60 */
                    /* catch() { ... } // from try @ 02dda7b8 with catch @ 02ddae64 */
                    /* catch() { ... } // from try @ 02ddae10 with catch @ 02ddae68 */
                    /* catch() { ... } // from try @ 02dda740 with catch @ 02ddae6c */
                    /* catch() { ... } // from try @ 02ddae08 with catch @ 02ddae70 */
                    /* catch() { ... } // from try @ 02dda728 with catch @ 02ddae74 */
                    /* catch() { ... } // from try @ 02dda718 with catch @ 02ddae78 */
  if ((bRam000000000646f9a8 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ddae04 with catch @ 02ddae7c */
                    /* catch() { ... } // from try @ 02dda8cc with catch @ 02ddae80
                       catch() { ... } // from try @ 02ddae18 with catch @ 02ddae80 */
                    /* catch() { ... } // from try @ 02dda8e0 with catch @ 02ddae84 */
    FUN_028c25b8(PTR_DAT_06088de8);
                    /* catch() { ... } // from try @ 02dda700 with catch @ 02ddae88 */
                    /* catch() { ... } // from try @ 02ddaaec with catch @ 02ddae8c */
                    /* catch() { ... } // from try @ 02ddadf0 with catch @ 02ddae90 */
    FUN_028c25b8(PTR_DAT_06088e00);
                    /* catch() { ... } // from try @ 02dda788 with catch @ 02ddae94
                       catch() { ... } // from try @ 02ddae0c with catch @ 02ddae94 */
                    /* catch() { ... } // from try @ 02dda6e0 with catch @ 02ddae98
                       catch() { ... } // from try @ 02ddae00 with catch @ 02ddae98 */
                    /* catch() { ... } // from try @ 02dda6cc with catch @ 02ddae9c
                       catch() { ... } // from try @ 02ddadfc with catch @ 02ddae9c */
    FUN_028c25b8(PTR_DAT_06088df0);
                    /* catch() { ... } // from try @ 02dda6b8 with catch @ 02ddaea0
                       catch() { ... } // from try @ 02ddadf8 with catch @ 02ddaea0 */
                    /* catch() { ... } // from try @ 02dda6a4 with catch @ 02ddaea4
                       catch() { ... } // from try @ 02ddadf4 with catch @ 02ddaea4 */
    bRam000000000646f9a8 = 1;
  }
                    /* catch() { ... } // from try @ 02dda928 with catch @ 02ddaea8 */
                    /* catch() { ... } // from try @ 02ddaaa4 with catch @ 02ddaeac */
  if (*(long *)(param_1 + 0x18) != 0) {
                    /* catch() { ... } // from try @ 02dda670 with catch @ 02ddaeb0 */
                    /* catch() { ... } // from try @ 02ddab0c with catch @ 02ddaeb4 */
                    /* catch() { ... } // from try @ 02dda9e8 with catch @ 02ddaeb8
                       catch() { ... } // from try @ 02ddabcc with catch @ 02ddaeb8 */
                    /* catch() { ... } // from try @ 02ddac7c with catch @ 02ddaebc
                       catch() { ... } // from try @ 02ddadec with catch @ 02ddaebc */
    uVar7 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                      (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06088de8);
    if ((uVar7 & 1) == 0) {
      return uVar7;
    }
                    /* try { // try from 02ddaed4 to 02edaeeb has its CatchHandler @ 02ddafd8 */
    if ((*(long *)(param_1 + 0x18) != 0) &&
       (lVar8 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                          (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06088df0),
       lVar8 != 0)) {
                    /* try { // try from 02ddaeec to 02edafc7 has its CatchHandler @ 02dda56c */
      _Project_Scripts_Backend_Models_Tourney__ResetCaches_2ce5588(lVar8,0);
      lVar8 = *(long *)(param_1 + 0x18);
      if (lVar8 != 0) {
        lVar11 = *(long *)PTR_DAT_06088e00;
        if (*(long *)(lVar8 + 0x10) != 0) {
          plVar16 = *(long **)(lVar8 + 0x30);
          uStack_64 = param_2;
          if (plVar16 == (long *)0x0) {
            uVar6 = System_Int32__GetHashCode_4eb01e0
                              (&uStack_64,
                               *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 400));
          }
          else {
            lVar10 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 8);
            if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
              lVar10 = FUN_028afd50(lVar10);
            }
            lVar12 = *plVar16;
            uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar7 != 0) {
              piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar15 + -2) == lVar10) {
                  puVar9 = (undefined8 *)(lVar12 + (long)(*piVar15 + 1) * 0x10 + 0x138);
                  goto LAB_047cb1fc;
                }
                uVar7 = uVar7 - 1;
                piVar15 = piVar15 + 4;
              } while (uVar7 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(plVar16,lVar10,1);
LAB_047cb1fc:
            uVar6 = (*(code *)*puVar9)(plVar16,param_2,puVar9[1]);
          }
          lVar10 = *(long *)(lVar8 + 0x10);
          if (lVar10 == 0) {
LAB_047cb438:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar17 = *(uint *)(lVar10 + 0x18);
          uVar6 = uVar6 & 0x7fffffff;
          iVar5 = 0;
          if (uVar17 != 0) {
            iVar5 = (int)uVar6 / (int)uVar17;
          }
          uVar4 = uVar6 - iVar5 * uVar17;
          if (uVar17 <= uVar4) {
LAB_047cb43c:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uVar17 = *(int *)(lVar10 + (ulong)uVar4 * 4 + 0x20) - 1;
          if (-1 < (int)uVar17) {
            uVar7 = 0xffffffff;
            do {
              uVar3 = uStack_64;
              lVar10 = *(long *)(lVar8 + 0x18);
              if (lVar10 == 0) goto LAB_047cb438;
              if (*(uint *)(lVar10 + 0x18) <= uVar17) goto LAB_047cb43c;
              puVar18 = (uint *)(lVar10 + (ulong)uVar17 * 0x18 + 0x20);
              uVar19 = (ulong)uVar17;
              if (*puVar18 == uVar6) {
                plVar16 = *(long **)(lVar8 + 0x30);
                if (plVar16 == (long *)0x0) {
                  plVar16 = (long *)FUN_0315b0d4(*(undefined8 *)
                                                  (*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x18
                                                  ));
                  if (plVar16 == (long *)0x0) goto LAB_047cb438;
                  uVar14 = (**(code **)(*plVar16 + 0x1b8))
                                     (plVar16,*(undefined4 *)(lVar10 + uVar19 * 0x18 + 0x28),
                                      uStack_64,*(undefined8 *)(*plVar16 + 0x1c0));
                }
                else {
                  if (plVar16 == (long *)0x0) goto LAB_047cb438;
                  lVar12 = *(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 8);
                  uVar1 = *(undefined4 *)(lVar10 + uVar19 * 0x18 + 0x28);
                  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                    lVar12 = FUN_028afd50(lVar12);
                  }
                  lVar13 = *plVar16;
                  uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
                  if (uVar14 != 0) {
                    piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar15 + -2) == lVar12) {
                        puVar9 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
                        goto LAB_047cb344;
                      }
                      uVar14 = uVar14 - 1;
                      piVar15 = piVar15 + 4;
                    } while (uVar14 != 0);
                  }
                  puVar9 = (undefined8 *)FUN_028afe54(plVar16,lVar12,0);
LAB_047cb344:
                  uVar14 = (*(code *)*puVar9)(plVar16,uVar1,uVar3,puVar9[1]);
                }
                if ((uVar14 & 1) != 0) {
                  if ((int)(uint)uVar7 < 0) {
                    lVar11 = *(long *)(lVar8 + 0x10);
                    if (lVar11 == 0) goto LAB_047cb438;
                    if (*(uint *)(lVar11 + 0x18) <= uVar4) goto LAB_047cb43c;
                    *(int *)(lVar11 + (ulong)uVar4 * 4 + 0x20) =
                         *(int *)(lVar10 + uVar19 * 0x18 + 0x24) + 1;
                  }
                  else {
                    lVar11 = *(long *)(lVar8 + 0x18);
                    if (lVar11 == 0) goto LAB_047cb438;
                    if (*(uint *)(lVar11 + 0x18) <= (uint)uVar7) goto LAB_047cb43c;
                    *(undefined4 *)(lVar11 + uVar7 * 0x18 + 0x24) =
                         *(undefined4 *)(lVar10 + uVar19 * 0x18 + 0x24);
                  }
                  *puVar18 = 0xffffffff;
                  uVar3 = *(undefined4 *)(lVar8 + 0x24);
                  lVar10 = lVar10 + uVar19 * 0x18;
                  *(undefined8 *)(lVar10 + 0x30) = 0;
                  *(undefined4 *)(lVar10 + 0x24) = uVar3;
                  *(uint *)(lVar8 + 0x24) = uVar17;
                  *(ulong *)(lVar8 + 0x28) =
                       CONCAT44((int)((ulong)*(undefined8 *)(lVar8 + 0x28) >> 0x20) + 1,
                                (int)*(undefined8 *)(lVar8 + 0x28) + 1);
                  return 1;
                }
              }
              uVar2 = *(uint *)(lVar10 + uVar19 * 0x18 + 0x24);
              uVar7 = (ulong)uVar17;
              uVar17 = uVar2;
            } while (-1 < (int)uVar2);
          }
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


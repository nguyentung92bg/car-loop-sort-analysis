/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroup$$Normalize
void _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__Normalize (_GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.RacerGroups.RacerGroup$$Normalize
   void _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__Normalize
   (_GameCore_Modules_FakeRace_RacerGroups_RacerGroup_o* __this, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__Normalize_2b8d090(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar11 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x28);
  iVar9 = *(int *)(param_1 + 0x2c);
  iVar8 = *(int *)(param_1 + 0x30);
                    /* try { // try from 02c8d098 to 02d8d09f has its CatchHandler @ 02c8d1bc */
                    /* try { // try from 02c8d0a0 to 02d8d0a7 has its CatchHandler @ 02c8d1b8 */
                    /* try { // try from 02c8d0a8 to 02d8d15b has its CatchHandler @ 02c8ca20 */
  iVar1 = iVar10 + iVar11 + iVar9 + iVar8 + *(int *)(param_1 + 0x34);
  if (0 < iVar1) {
    fVar14 = (float)iVar11;
    fVar15 = (float)iVar10;
    fVar16 = (float)iVar9;
    fVar12 = (float)*(int *)(param_1 + 0x20) / (float)iVar1;
    fVar13 = (float)iVar8;
    iVar11 = -0x80000000;
    if (fVar12 * fVar14 != INFINITY) {
      iVar11 = (int)(fVar12 * fVar14);
    }
    iVar10 = -0x80000000;
    if (fVar12 * fVar15 != INFINITY) {
      iVar10 = (int)(fVar12 * fVar15);
    }
    iVar9 = -0x80000000;
    if (fVar12 * fVar16 != INFINITY) {
      iVar9 = (int)(fVar12 * fVar16);
    }
    iVar8 = -0x80000000;
    if (fVar12 * fVar13 != INFINITY) {
      iVar8 = (int)(fVar12 * fVar13);
    }
    *(int *)(param_1 + 0x24) = iVar11;
    *(int *)(param_1 + 0x28) = iVar10;
    *(int *)(param_1 + 0x2c) = iVar9;
    *(int *)(param_1 + 0x30) = iVar8;
  }
  *(int *)(param_1 + 0x34) = (((*(int *)(param_1 + 0x20) - iVar11) - iVar10) - iVar9) - iVar8;
  puVar3 = PTR_DAT_0606e950;
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646ee3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b0);
    bRam000000000646ee3b = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar2,9);
  uStack_34 = *(undefined4 *)(param_1 + 0x24);
  lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar5 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02c8d490:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar2 = PTR_DAT_060727b0;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar5;
    thunk_FUN_028d9024(plVar4 + 4,lVar5);
    if (*(long *)puVar2 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(*(long *)puVar2,*(undefined8 *)(*plVar4 + 0x40));
      if (lVar5 == 0) goto LAB_02c8d490;
      lVar5 = *(long *)puVar2;
    }
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar5;
      thunk_FUN_028d9024();
      uStack_38 = *(undefined4 *)(param_1 + 0x28);
      lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
      goto LAB_02c8d490;
      if (2 < *(uint *)(plVar4 + 3)) {
        plVar4[6] = lVar5;
        thunk_FUN_028d9024(plVar4 + 6,lVar5);
        if (*(long *)puVar2 == 0) {
          lVar5 = 0;
        }
        else {
          lVar5 = thunk_FUN_0287a254(*(long *)puVar2,*(undefined8 *)(*plVar4 + 0x40));
          if (lVar5 == 0) goto LAB_02c8d490;
          lVar5 = *(long *)puVar2;
        }
        if (3 < *(uint *)(plVar4 + 3)) {
          plVar4[7] = lVar5;
          thunk_FUN_028d9024();
          uStack_3c = *(undefined4 *)(param_1 + 0x2c);
          lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_3c);
          if ((lVar5 != 0) &&
             (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
          goto LAB_02c8d490;
          if (4 < *(uint *)(plVar4 + 3)) {
            plVar4[8] = lVar5;
            thunk_FUN_028d9024(plVar4 + 8,lVar5);
            if (*(long *)puVar2 == 0) {
              lVar5 = 0;
            }
            else {
              lVar5 = thunk_FUN_0287a254(*(long *)puVar2,*(undefined8 *)(*plVar4 + 0x40));
              if (lVar5 == 0) goto LAB_02c8d490;
              lVar5 = *(long *)puVar2;
            }
            if (5 < *(uint *)(plVar4 + 3)) {
              plVar4[9] = lVar5;
              thunk_FUN_028d9024();
              uStack_40 = *(undefined4 *)(param_1 + 0x30);
              lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_40);
              if ((lVar5 != 0) &&
                 (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
              goto LAB_02c8d490;
              if (6 < *(uint *)(plVar4 + 3)) {
                plVar4[10] = lVar5;
                thunk_FUN_028d9024(plVar4 + 10,lVar5);
                if (*(long *)puVar2 == 0) {
                  lVar5 = 0;
                }
                else {
                  lVar5 = thunk_FUN_0287a254(*(long *)puVar2,*(undefined8 *)(*plVar4 + 0x40));
                  if (lVar5 == 0) goto LAB_02c8d490;
                  lVar5 = *(long *)puVar2;
                }
                if (7 < *(uint *)(plVar4 + 3)) {
                  plVar4[0xb] = lVar5;
                  thunk_FUN_028d9024();
                  uStack_44 = *(undefined4 *)(param_1 + 0x34);
                  lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_44);
                  if ((lVar5 != 0) &&
                     (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)
                     ) goto LAB_02c8d490;
                  puVar2 = PTR_DAT_060711c8;
                  if (8 < *(uint *)(plVar4 + 3)) {
                    plVar4[0xc] = lVar5;
                    thunk_FUN_028d9024(plVar4 + 0xc,lVar5);
                    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                      (plVar4,0);
                    *(undefined8 *)(param_1 + 0x18) = uVar7;
                    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar7);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableStageIndexes
System_Collections_Generic_List_int__o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageIndexes (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableStageIndexes
   System_Collections_Generic_List_int__o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageIndexes
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageIndexes_2a55208
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  
  puVar3 = PTR_DAT_0606f978;
  puVar2 = PTR_DAT_0606f970;
  if ((bRam000000000646e3d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646e3d7 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_int____ctor_358ace8(lVar7,*(undefined8 *)puVar3);
  iVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount_2a54e3c
                    (param_1,0);
  puVar4 = PTR_DAT_06074a58;
  puVar3 = PTR_DAT_06074a48;
  puVar2 = PTR_DAT_0606f920;
  if (iVar5 == 0) {
                    /* try { // try from 02b554b4 to 02c554bb has its CatchHandler @ 02b55674 */
    return lVar7;
  }
  iVar5 = 0;
  while( true ) {
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(puVar3);
      bRam000000000646e3ae = 1;
    }
    plVar13 = *(long **)(param_1 + 0x20);
    if (plVar13 == (long *)0x0) break;
    lVar9 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
          goto LAB_02b55328;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar4,3);
LAB_02b55328:
    iVar6 = (*(code *)*puVar8)(plVar13,puVar8[1]);
    if (iVar6 <= iVar5) {
      return lVar7;
    }
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(puVar3);
      bRam000000000646e3ae = 1;
    }
    plVar13 = *(long **)(param_1 + 0x20);
    if (plVar13 == (long *)0x0) break;
    lVar9 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
                    /* try { // try from 02b55368 to 02c55407 has its CatchHandler @ 02b55368
                       catch() { ... } // from try @ 02b55368 with catch @ 02b55368
                       catch() { ... } // from try @ 02b555a0 with catch @ 02b55368
                       catch() { ... } // from try @ 02b556b4 with catch @ 02b55368
                       catch() { ... } // from try @ 02b55778 with catch @ 02b55368 */
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 8) * 0x10 + 0x138);
          goto LAB_02b553a8;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar4,8);
LAB_02b553a8:
    uVar10 = (*(code *)*puVar8)(plVar13,iVar5,0,puVar8[1]);
    if ((uVar10 & 1) == 0) {
      return lVar7;
    }
    if ((bRam000000000646e3ae & 1) == 0) {
      FUN_028c25b8(puVar3);
      bRam000000000646e3ae = 1;
    }
    plVar13 = *(long **)(param_1 + 0x20);
    if (plVar13 == (long *)0x0) break;
    lVar9 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
          goto LAB_02b5542c;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
                    /* try { // try from 02b55408 to 02c5540b has its CatchHandler @ 02b5566c */
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar4,5);
                    /* try { // try from 02b55418 to 02c55423 has its CatchHandler @ 02b5567c */
LAB_02b5542c:
    lVar9 = (*(code *)*puVar8)(plVar13,iVar5,puVar8[1]);
    if (lVar9 == 0) break;
    if (*(char *)(lVar9 + 0x20) == '\0') {
      if (lVar7 == 0) break;
      lVar9 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 02b55454 to 02c55473 has its CatchHandler @ 02b55680 */
      lVar11 = *(long *)puVar2;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 == 0) break;
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        *(int *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) = iVar5;
      }
      else {
                    /* try { // try from 02b55490 to 02c55497 has its CatchHandler @ 02b55678 */
        System_Collections_Generic_List_int___AddWithResize_358b53c
                  (lVar7,iVar5,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
    }
    iVar5 = iVar5 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


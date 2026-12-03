/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IsRacerEliminationConfirmed
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, System_Collections_Generic_IReadOnlyList_FakeRacer__o* racers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IsRacerEliminationConfirmed
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   System_Collections_Generic_IReadOnlyList_FakeRacer__o* racers, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed_2a96eac
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  
                    /* try { // try from 02b96eb0 to 02c96ec7 has its CatchHandler @ 02b96fbc */
                    /* try { // try from 02b96ec8 to 02c96fab has its CatchHandler @ 02b96d14 */
  if ((bRam000000000646e5ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c0e0);
    FUN_028c25b8(PTR_DAT_0607c0e8);
    bRam000000000646e5ee = 1;
  }
  puVar1 = PTR_DAT_0607c0e0;
  if (param_2 == (long *)0x0) {
    return false;
  }
  lVar7 = *param_2;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607c0e0) {
        puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_02b96f48;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607c0e0,0);
LAB_02b96f48:
  iVar3 = (*(code *)*puVar6)(param_2,puVar6[1]);
  if (iVar3 == 0) {
    return false;
  }
  iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                    (param_1);
  puVar2 = PTR_DAT_0607c0e8;
  iVar3 = 0;
  iVar11 = 0;
  do {
    lVar8 = *param_2;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
                    /* catch() { ... } // from try @ 02b96eb0 with catch @ 02b96fbc
                       catch() { ... } // from try @ 02b96fac with catch @ 02b96fbc */
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b96fc0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02b96fac to 02c96fbb has its CatchHandler @ 02b96fbc */
    puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar7,0);
LAB_02b96fc0:
                    /* try { // try from 02b96fc0 to 02c96fc3 has its CatchHandler @ 02b96fcc */
                    /* try { // try from 02b96fc4 to 02c96fcf has its CatchHandler @ 02b96d14 */
    iVar5 = (*(code *)*puVar6)(param_2,puVar6[1]);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b96fc0 with catch @ 02b96fcc
                        */
    if (iVar5 <= iVar3) {
      lVar8 = *param_2;
      lVar7 = *(long *)puVar1;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 == 0) goto LAB_02b97078;
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      break;
    }
    lVar7 = *param_2;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02b97020;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0);
LAB_02b97020:
                    /* try { // try from 02b97020 to 02c970e3 has its CatchHandler @ 02b97020
                       catch() { ... } // from try @ 02b97020 with catch @ 02b97020
                       catch() { ... } // from try @ 02b97414 with catch @ 02b97020
                       catch() { ... } // from try @ 02b9750c with catch @ 02b97020
                       catch() { ... } // from try @ 02b97588 with catch @ 02b97020
                       catch() { ... } // from try @ 02b9766c with catch @ 02b97020 */
    lVar7 = (*(code *)*puVar6)(param_2,iVar3,puVar6[1]);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = iVar3 + 1;
    if (iVar4 <= *(int *)(lVar7 + 0x18)) {
      iVar11 = iVar11 + 1;
    }
  } while( true );
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
    if (*(long *)(piVar10 + -2) == lVar7) {
      puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_02b97094;
    }
  }
LAB_02b97078:
  puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar7,0);
LAB_02b97094:
  iVar3 = (*(code *)*puVar6)(param_2,puVar6[1]);
  iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                    (param_1);
  if (iVar11 < 1) {
                    /* try { // try from 02b970e4 to 02c970e7 has its CatchHandler @ 02b97554 */
    return false;
  }
  return 0 < iVar3 - iVar4 && iVar3 - iVar4 <= iVar11;
}


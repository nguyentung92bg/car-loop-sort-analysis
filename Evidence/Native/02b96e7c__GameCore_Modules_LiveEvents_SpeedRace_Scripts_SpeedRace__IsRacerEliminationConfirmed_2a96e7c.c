/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IsRacerEliminationConfirmed
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$IsRacerEliminationConfirmed
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed_2a96e7c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  
                    /* try { // try from 02b96e84 to 02c96e87 has its CatchHandler @ 02b96e90 */
  lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
                    /* try { // try from 02b96e88 to 02c96e8b has its CatchHandler @ 02b96e94 */
  if (lVar6 == 0) {
    plVar8 = (long *)0x0;
  }
  else {
                    /* try { // try from 02b96e8c to 02c96e8f has its CatchHandler @ 02b96e98 */
    plVar8 = *(long **)(lVar6 + 0x28);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b96e84 with catch @ 02b96e90
                       try { // try from 02b96e90 to 02c96eaf has its CatchHandler @ 02b96d14 */
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646e5ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c0e0);
    FUN_028c25b8(PTR_DAT_0607c0e8);
    bRam000000000646e5ee = 1;
  }
  puVar1 = PTR_DAT_0607c0e0;
  if (plVar8 == (long *)0x0) {
    return false;
  }
  lVar6 = *plVar8;
  uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607c0e0) {
        puVar7 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02b96f48;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607c0e0,0);
LAB_02b96f48:
  iVar3 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  if (iVar3 == 0) {
    return false;
  }
  iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                    (param_1);
  puVar2 = PTR_DAT_0607c0e8;
  iVar3 = 0;
  iVar12 = 0;
  do {
    lVar9 = *plVar8;
    lVar6 = *(long *)puVar1;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == lVar6) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02b96fc0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar8,lVar6,0);
LAB_02b96fc0:
    iVar5 = (*(code *)*puVar7)(plVar8,puVar7[1]);
    if (iVar5 <= iVar3) {
      lVar9 = *plVar8;
      lVar6 = *(long *)puVar1;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 == 0) goto LAB_02b97078;
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      break;
    }
    lVar6 = *plVar8;
    uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar6 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02b97020;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02b97020:
    lVar6 = (*(code *)*puVar7)(plVar8,iVar3,puVar7[1]);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = iVar3 + 1;
    if (iVar4 <= *(int *)(lVar6 + 0x18)) {
      iVar12 = iVar12 + 1;
    }
  } while( true );
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
    if (*(long *)(piVar11 + -2) == lVar6) {
      puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
      goto LAB_02b97094;
    }
  }
LAB_02b97078:
  puVar7 = (undefined8 *)FUN_028afe54(plVar8,lVar6,0);
LAB_02b97094:
  iVar3 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  iVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                    (param_1);
  if (iVar12 < 1) {
    return false;
  }
  return 0 < iVar3 - iVar4 && iVar3 - iVar4 <= iVar12;
}


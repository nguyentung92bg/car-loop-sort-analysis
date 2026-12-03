/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_CanScoreBeResetToCheckPoint
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_CanScoreBeResetToCheckPoint (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_CanScoreBeResetToCheckPoint
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_CanScoreBeResetToCheckPoint
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_CanScoreBeResetToCheckPoint_2a79f5c
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  
  if ((bRam000000000646e50e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e50e = 1;
  }
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  plVar9 = *(long **)(param_1 + 0x20);
  if (plVar9 != (long *)0x0) {
    lVar6 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02b7a014 to 02c7a09b has its CatchHandler @ 02b7a198 */
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 4) * 0x10 + 0x138);
          goto LAB_02b7a020;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,4);
LAB_02b7a020:
    iVar2 = (*(code *)*puVar5)(plVar9,puVar5[1]);
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    puVar1 = PTR_DAT_06074910;
    plVar9 = *(long **)(param_1 + 0x20);
    if (plVar9 != (long *)0x0) {
      uVar3 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                        (plVar9,0,0);
      lVar6 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b7a0b4 to 02c7a0d7 has its CatchHandler @ 02b7a190 */
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
            goto LAB_02b7a0c0;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0xe);
LAB_02b7a0c0:
      iVar4 = (*(code *)*puVar5)(plVar9,uVar3,puVar5[1]);
      return iVar4 < iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b7a0e4 to 02c7a0ef has its CatchHandler @ 02b7a188 */
  FUN_028c284c();
}


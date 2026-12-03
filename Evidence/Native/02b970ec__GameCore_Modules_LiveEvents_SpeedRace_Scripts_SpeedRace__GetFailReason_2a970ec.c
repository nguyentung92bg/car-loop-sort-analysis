/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetFailReason
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetFailReason (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$GetFailReason
   int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetFailReason
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetFailReason_2a970ec(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
                    /* try { // try from 02b970f4 to 02c970fb has its CatchHandler @ 02b97538 */
                    /* try { // try from 02b97100 to 02c9710f has its CatchHandler @ 02b97534 */
  if ((bRam000000000646e5ef & 1) == 0) {
                    /* try { // try from 02b97110 to 02c97117 has its CatchHandler @ 02b97530 */
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607c058);
                    /* try { // try from 02b9712c to 02c97153 has its CatchHandler @ 02b97550 */
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e5ef = 1;
  }
  if ((bRam000000000646e5cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075628);
                    /* try { // try from 02b97168 to 02c9716b has its CatchHandler @ 02b9751c */
    bRam000000000646e5cb = 1;
  }
  puVar1 = PTR_DAT_060743f8;
  plVar8 = (long *)param_1[4];
  if (plVar8 != (long *)0x0) {
    lVar4 = *plVar8;
                    /* try { // try from 02b9717c to 02c97197 has its CatchHandler @ 02b9754c */
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
                    /* try { // try from 02b9719c to 02c971bf has its CatchHandler @ 02b97548 */
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02b971cc;
        }
        uVar5 = uVar5 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,2);
LAB_02b971cc:
                    /* try { // try from 02b971d4 to 02c971d7 has its CatchHandler @ 02b97518 */
    uVar5 = (*(code *)*puVar3)(plVar8,puVar3[1]);
    if ((uVar5 & 0xff) == 0) {
      if ((bRam000000000646e5cb & 1) == 0) {
                    /* try { // try from 02b971f8 to 02c9720f has its CatchHandler @ 02b97540 */
        FUN_028c25b8(PTR_DAT_06075628);
        bRam000000000646e5cb = 1;
      }
      plVar8 = (long *)param_1[4];
      if (plVar8 == (long *)0x0) goto LAB_02b9738c;
      lVar4 = *plVar8;
                    /* try { // try from 02b97214 to 02c9721f has its CatchHandler @ 02b97524 */
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02b97258;
          }
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar5 != 0);
      }
                    /* try { // try from 02b9723c to 02c9723f has its CatchHandler @ 02b97514 */
                    /* try { // try from 02b97244 to 02c9724f has its CatchHandler @ 02b97520 */
      puVar3 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02b97258:
      uVar5 = (*(code *)*puVar3)(plVar8,puVar3[1]);
                    /* try { // try from 02b97264 to 02c9732f has its CatchHandler @ 02b97544 */
      uVar5 = uVar5 & 0xffffffff;
    }
    else {
      uVar5 = uVar5 >> 0x20;
                    /* try { // try from 02b971e4 to 02c971f3 has its CatchHandler @ 02b97528 */
    }
    if (param_1[9] != 0) {
      lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      if (lVar4 == 0) {
        return 0;
      }
      if ((*(long *)(lVar4 + 0x28) != 0) && (0 < *(int *)(*(long *)(lVar4 + 0x28) + 0x18))) {
        if ((bRam000000000646e5cb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075628);
          bRam000000000646e5cb = 1;
        }
        plVar8 = (long *)param_1[4];
        if (plVar8 == (long *)0x0) goto LAB_02b9738c;
        lVar4 = *plVar8;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074830) {
              puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 8) * 0x10 + 0x138);
              goto LAB_02b9730c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074830,8);
LAB_02b9730c:
        uVar5 = (*(code *)*puVar3)(plVar8,uVar5,0,puVar3[1]);
                    /* try { // try from 02b97340 to 02c973c7 has its CatchHandler @ 02b97554 */
        if (((uVar5 & 1) == 0) &&
           ((((lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                                 (param_1), lVar4 == 0 || (*(int *)(lVar4 + 0x20) != 2)) ||
             (*(float *)((long)param_1 + 0x34) <= 0.0)) ||
            (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
            iVar2 == 3)))) {
          uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__IsRacerEliminationConfirmed_2a96e7c
                            (param_1);
          if ((uVar5 & 1) != 0) {
            return 1;
          }
          return 2;
        }
      }
    }
    return 0;
  }
LAB_02b9738c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetStageIndex
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetStageIndex (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetStageIndex
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetStageIndex
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetStageIndex_2a7a7a0
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e514 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b7a794 with catch @ 02b7a7c0 */
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02b7a7d0 to 02c7a7d7 has its CatchHandler @ 02b7a7ec */
                    /* try { // try from 02b7a7d8 to 02c7a7e3 has its CatchHandler @ 02b7a658 */
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e514 = 1;
  }
                    /* try { // try from 02b7a7e4 to 02c7a7eb has its CatchHandler @ 02b7a7ec */
  puVar1 = PTR_DAT_06072988;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b7a7d0 with catch @ 02b7a7ec
                       catch(type#2 @ 00000000) { ... } // from try @ 02b7a7e4 with catch @ 02b7a7ec
                        */
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  lVar4 = *param_1;
  plVar7 = (long *)param_1[4];
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02b7a860;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b7a860:
  uVar2 = (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060743f8;
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074910) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xd) * 0x10 + 0x138);
        goto LAB_02b7a8d4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,0xd);
LAB_02b7a8d4:
  uVar2 = (*(code *)*puVar3)(plVar7,uVar2,puVar3[1]);
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02b7a938;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar1,1);
LAB_02b7a938:
                    /* WARNING: Could not recover jumptable at 0x02b7a94c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar7,uVar2,puVar3[1]);
  return;
}


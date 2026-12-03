/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetCurrentScore
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetCurrentScore (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$SetCurrentScore
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetCurrentScore
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, int32_t score, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetCurrentScore_2a7a6c4
               (long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
  puVar2 = PTR_DAT_0607ba90;
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e512 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba90);
                    /* try { // try from 02b7a700 to 02c7a707 has its CatchHandler @ 02b7a77c */
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e512 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
            (param_1,param_2,*(undefined8 *)puVar2);
                    /* try { // try from 02b7a724 to 02c7a727 has its CatchHandler @ 02b7a770 */
  lVar5 = *param_1;
                    /* try { // try from 02b7a728 to 02c7a737 has its CatchHandler @ 02b7a778 */
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
                    /* try { // try from 02b7a738 to 02c7a767 has its CatchHandler @ 02b7a658 */
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b7a768 to 02c7a76b has its CatchHandler @ 02b7a774 */
                    /* try { // try from 02b7a76c to 02c7a793 has its CatchHandler @ 02b7a658 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7a724 with catch @ 02b7a770
                        */
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02b7a774;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,5);
LAB_02b7a774:
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7a768 with catch @ 02b7a774
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7a728 with catch @ 02b7a778
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b7a700 with catch @ 02b7a77c
                        */
  (*(code *)*puVar4)(param_1,param_2,10,1,puVar4[1]);
                    /* try { // try from 02b7a794 to 02c7a797 has its CatchHandler @ 02b7a7c0 */
                    /* try { // try from 02b7a798 to 02c7a7cf has its CatchHandler @ 02b7a658 */
  if ((bRam000000000646e514 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e514 = 1;
  }
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e508 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    bRam000000000646e508 = 1;
  }
  lVar5 = *param_1;
  plVar8 = (long *)param_1[4];
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02b7a860;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02b7a860:
  uVar3 = (*(code *)*puVar4)(param_1,puVar4[1]);
  puVar1 = PTR_DAT_060743f8;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074910) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xd) * 0x10 + 0x138);
        goto LAB_02b7a8d4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074910,0xd);
LAB_02b7a8d4:
  uVar3 = (*(code *)*puVar4)(plVar8,uVar3,puVar4[1]);
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02b7a938;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,1);
LAB_02b7a938:
                    /* WARNING: Could not recover jumptable at 0x02b7a94c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar8,uVar3,puVar4[1]);
  return;
}


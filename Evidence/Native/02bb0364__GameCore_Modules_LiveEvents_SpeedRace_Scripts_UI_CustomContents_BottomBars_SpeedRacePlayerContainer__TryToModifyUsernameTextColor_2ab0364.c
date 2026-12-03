/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$TryToModifyUsernameTextColor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__TryToModifyUsernameTextColor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$TryToModifyUsernameTextColor
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__TryToModifyUsernameTextColor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__TryToModifyUsernameTextColor_2ab0364
               (long param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e6a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a3 = 1;
  }
  puVar1 = PTR_DAT_0607a6b8;
  if (param_2 == (long *)0x0) {
LAB_02bb048c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *param_2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607a6b8) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_02bb03f0;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,3);
LAB_02bb03f0:
  uVar6 = (*(code *)*puVar4)(param_2,puVar4[1]);
  if ((uVar6 & 1) != 0) {
    lVar5 = *param_2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    /* catch() { ... } // from try @ 02bb0438 with catch @ 02bb0444 */
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02bb0450;
        }
                    /* try { // try from 02bb0424 to 02cb0433 has its CatchHandler @ 02bb0434 */
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
                    /* catch() { ... } // from try @ 02bb0340 with catch @ 02bb0434
                       catch() { ... } // from try @ 02bb0424 with catch @ 02bb0434 */
                    /* try { // try from 02bb0438 to 02cb043b has its CatchHandler @ 02bb0444 */
    puVar4 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,2);
                    /* try { // try from 02bb043c to 02cb0447 has its CatchHandler @ 02bafd20 */
LAB_02bb0450:
                    /* try { // try from 02bb0454 to 02cb0517 has its CatchHandler @ 02bb0454
                       catch() { ... } // from try @ 02bb0454 with catch @ 02bb0454
                       catch() { ... } // from try @ 02bb0914 with catch @ 02bb0454
                       catch() { ... } // from try @ 02bb0a18 with catch @ 02bb0454
                       catch() { ... } // from try @ 02bb0a8c with catch @ 02bb0454
                       catch() { ... } // from try @ 02bb0b70 with catch @ 02bb0454 */
    iVar2 = (*(code *)*puVar4)(param_2,puVar4[1]);
    if (iVar2 == 0) {
      if (*(long *)(param_1 + 0x30) != 0) {
        plVar3 = *(long **)(*(long *)(param_1 + 0x30) + 0x20);
        if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a9e014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar3 + 0x2a8))(plVar3,*(undefined8 *)(*plVar3 + 0x2b0));
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                     *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0,0);
      }
      goto LAB_02bb048c;
    }
  }
  return;
}


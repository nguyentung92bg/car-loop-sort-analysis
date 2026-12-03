/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$OnRaceStateUpdated
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__OnRaceStateUpdated (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o* __this, int32_t raceState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$OnRaceStateUpdated
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__OnRaceStateUpdated
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o*
   __this, int32_t raceState, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__OnRaceStateUpdated_2ab0a58
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  
                    /* catch() { ... } // from try @ 02bb05ac with catch @ 02bb0a58 */
  puVar1 = PTR_DAT_0607c6d8;
                    /* catch() { ... } // from try @ 02bb0614 with catch @ 02bb0a5c */
                    /* try { // try from 02bb0a74 to 02cb0a8b has its CatchHandler @ 02bb0b68 */
  if ((bRam000000000646e6ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c6d8);
    bRam000000000646e6ad = 1;
  }
                    /* try { // try from 02bb0a8c to 02cb0b57 has its CatchHandler @ 02bb0454 */
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 7) * 0x10 + 0x138);
        goto LAB_02bb0adc;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,7);
LAB_02bb0adc:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if ((lVar3 == 0) ||
     (lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (lVar3,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar4 = *param_1;
  uVar7 = *(undefined8 *)(lVar3 + 0x28);
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 10) * 0x10 + 0x138);
        goto LAB_02bb0b4c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,10);
LAB_02bb0b4c:
                    /* try { // try from 02bb0b58 to 02cb0b67 has its CatchHandler @ 02bb0b68 */
                    /* WARNING: Could not recover jumptable at 0x02bb0b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,uVar7,puVar2[1]);
  return;
}


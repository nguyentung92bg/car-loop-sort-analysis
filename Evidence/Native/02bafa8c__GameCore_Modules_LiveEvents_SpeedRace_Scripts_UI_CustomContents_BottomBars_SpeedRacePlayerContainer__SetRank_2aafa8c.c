/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetRank
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetRank (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetRank
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetRank
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetRank_2aafa8c
               (long param_1,undefined4 param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646e6a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a5 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar3 = *param_3;
    plVar6 = *(long **)(param_1 + 0x40);
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
          goto LAB_02bafb24;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
                    /* try { // try from 02bafb0c to 02cafb17 has its CatchHandler @ 02bafbf0 */
    puVar2 = (undefined8 *)FUN_028afe54(param_3,*(long *)PTR_DAT_0607a6b8,3);
LAB_02bafb24:
                    /* try { // try from 02bafb2c to 02cafb33 has its CatchHandler @ 02bafbc0 */
    uVar1 = (*(code *)*puVar2)(param_3,puVar2[1]);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x178))(plVar6,param_2,*(undefined8 *)(*plVar6 + 0x180),0);
      (**(code **)(*plVar6 + 0x188))(plVar6,param_2,*(undefined8 *)(*plVar6 + 400));
      (**(code **)(*plVar6 + 0x1a8))(plVar6,param_2,uVar1 & 1,*(undefined8 *)(*plVar6 + 0x1b0));
                    /* WARNING: Could not recover jumptable at 0x02ab95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x198))(plVar6,param_2,uVar1 & 1,*(undefined8 *)(*plVar6 + 0x1a0));
      return;
                    /* try { // try from 02bafb44 to 02cafb4f has its CatchHandler @ 02bafbbc */
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


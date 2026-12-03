/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetRank
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetRank (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$SetRank
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetRank
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, int32_t rank, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__SetRank_2aa93c8
               (long param_1,int param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646e675 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e675 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar4 = *param_3;
    plVar7 = *(long **)(param_1 + 0x60);
    bVar1 = *(byte *)(param_1 + 0x138);
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
          goto LAB_02ba9464;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_3,*(long *)PTR_DAT_0607a6b8,3);
LAB_02ba9464:
    uVar2 = (*(code *)*puVar3)(param_3,puVar3[1]);
    if (plVar7 != (long *)0x0) {
      param_2 = param_2 - (bVar1 & 1);
      (**(code **)(*plVar7 + 0x178))(plVar7,param_2,*(undefined8 *)(*plVar7 + 0x180),0);
      (**(code **)(*plVar7 + 0x188))(plVar7,param_2,*(undefined8 *)(*plVar7 + 400));
      (**(code **)(*plVar7 + 0x1a8))(plVar7,param_2,uVar2 & 1,*(undefined8 *)(*plVar7 + 0x1b0));
                    /* WARNING: Could not recover jumptable at 0x02ab95b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x198))(plVar7,param_2,uVar2 & 1,*(undefined8 *)(*plVar7 + 0x1a0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


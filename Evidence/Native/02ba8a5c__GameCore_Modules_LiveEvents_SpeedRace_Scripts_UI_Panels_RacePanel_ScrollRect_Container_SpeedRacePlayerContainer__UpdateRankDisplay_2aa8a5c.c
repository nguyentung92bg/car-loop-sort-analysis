/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$UpdateRankDisplay
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__UpdateRankDisplay (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.Container.SpeedRacePlayerContainer$$UpdateRankDisplay
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__UpdateRankDisplay
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer_o*
   __this, int32_t index, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__UpdateRankDisplay_2aa8a5c
               (long *param_1,int param_2)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d978;
  if ((bRam000000000646e678 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607c588);
    FUN_028c25b8(PTR_DAT_0607c590);
    bRam000000000646e678 = 1;
  }
  *(int *)((long)param_1 + 0x13c) = param_2;
  (**(code **)(*param_1 + 0x2e8))(param_1,param_2 + 1,param_1[4],*(undefined8 *)(*param_1 + 0x2f0));
  plVar2 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_Container_SpeedRacePlayerContainer__get_SpeedRace_2aa91ec
                             (param_1);
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,param_2 + 1,*(undefined8 *)puVar1);
  uVar4 = uStack_28;
  puVar1 = PTR_DAT_0607c588;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06075638) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x23) * 0x10 + 0x138);
        goto LAB_02ba8b68;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06075638,0x23);
LAB_02ba8b68:
  uVar4 = (*(code *)*puVar3)(plVar2,uVar4,puVar3[1]);
  _GameCore_Modules_Race_Scripts_ScrollRect_Container_RaceContainer_object___SetReward_38c1e5c
            (param_1,uVar4,*(undefined8 *)puVar1);
  return;
}


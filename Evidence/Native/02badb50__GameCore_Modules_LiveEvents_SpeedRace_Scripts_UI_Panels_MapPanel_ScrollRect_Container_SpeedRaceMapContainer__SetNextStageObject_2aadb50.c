/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$SetNextStageObject
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetNextStageObject (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$SetNextStageObject
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetNextStageObject
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetNextStageObject_2aadb50
               (long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  int iStack_24;
  
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e696 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_0607c010);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e696 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar4 & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x74);
    lVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__get_SpeedRace_2aada40
                      (param_1);
    if ((((lVar5 == 0) ||
         (lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar5,*(undefined8 *)PTR_DAT_06074808), lVar5 == 0)) ||
        (*(long *)(lVar5 + 0x50) == 0)) || (*(long *)(param_1 + 0x30) == 0)) {
LAB_02badc60:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar2 = *(int *)(*(long *)(lVar5 + 0x50) + 0x18) + -2;
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x30),iVar1 < iVar2,0);
    if (iVar1 < iVar2) {
      plVar6 = *(long **)(param_1 + 0x38);
      iStack_24 = *(int *)(param_1 + 0x74) + 2;
      uVar7 = System_Int32__ToString_4eb01e8(&iStack_24,0);
      if (plVar6 == (long *)0x0) goto LAB_02badc60;
      (**(code **)(*plVar6 + 0x558))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x560));
    }
  }
  return;
}


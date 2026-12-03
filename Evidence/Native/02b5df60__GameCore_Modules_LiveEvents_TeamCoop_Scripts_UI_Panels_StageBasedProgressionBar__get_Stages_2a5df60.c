/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$get_Stages
System_Collections_Generic_List_Stage__o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_Stages (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$get_Stages
   System_Collections_Generic_List_Stage__o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_Stages
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_Stages_2a5df60
          (undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646e429 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    bRam000000000646e429 = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar__get_TeamCoop_2a5de94
                    (param_1);
  if (lVar1 != 0) {
    lVar1 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (lVar1,*(undefined8 *)PTR_DAT_0607aed0);
    uVar2 = 0;
    if ((lVar1 != 0) &&
       (lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                          (), uVar2 = 0, lVar1 != 0)) {
      uVar2 = *(undefined8 *)(lVar1 + 0x18);
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


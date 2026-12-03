/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$GetObjectType
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__GetObjectType (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o* __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_FakeRaceProperties_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$GetObjectType
   int32_t
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__GetObjectType
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o*
   __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_FakeRaceProperties_o* data, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__GetObjectType_2aad484
               (undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0x38);
    if (iVar2 == 0) {
      uVar3 = 0x5b0;
    }
    else {
      lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__get_SpeedRace_2aad230
                        ();
      if (lVar4 == 0) goto LAB_02bad538;
      iVar1 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74
                        (lVar4,0);
      uVar3 = *(uint *)(param_2 + 0x38);
      if ((iVar2 == iVar1 + -1) && ((uVar3 & 1) == 0)) {
        uVar3 = 0x5b1;
      }
      else {
        lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent__get_SpeedRace_2aad230
                          (param_1);
        if (lVar4 == 0) goto LAB_02bad538;
        iVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceCount_2a94d74
                          (lVar4,0);
        if ((uVar3 == iVar2 - 1U) && ((int)*(uint *)(param_2 + 0x38) % 2 == 1)) {
          uVar3 = 0x5b5;
        }
        else {
          uVar3 = *(uint *)(param_2 + 0x38) & 1 ^ 0x5b3;
        }
      }
    }
    return uVar3;
  }
LAB_02bad538:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


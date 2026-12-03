/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$LateUpdate
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__LateUpdate (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$LateUpdate
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__LateUpdate
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__LateUpdate_2ab1c60
               (long param_1)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    return;
  }
  uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetParentWidth_2ab1c70
                    ();
  fVar2 = (float)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__GetTileWidth_2ab1d34
                           (param_1);
  if ((0.0 < (float)uVar3) && (0.0 < fVar2)) {
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__EnsureScrollLayout_2ab1df4
              (uVar3,param_1);
    if (*(long *)(param_1 + 0x20) != 0) {
      UnityEngine_RectTransform__get_anchoredPosition_5872d80(*(long *)(param_1 + 0x20),0);
      UnityEngine_Time__get_time_5871350(0);
      lVar1 = *(long *)(param_1 + 0x20);
      if (lVar1 != 0) {
        if (pcRam0000000006480d50 == (code *)0x0) {
          pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
        }
        (*pcRam0000000006480d50)(lVar1,&stack0xffffffffffffffe8);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}


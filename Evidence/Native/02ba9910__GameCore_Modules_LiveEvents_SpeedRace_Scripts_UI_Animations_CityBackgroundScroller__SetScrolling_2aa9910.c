/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$SetScrolling
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__SetScrolling (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this, bool shouldScroll, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Animations.CityBackgroundScroller$$SetScrolling
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__SetScrolling
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller_o* __this,
   bool shouldScroll, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__SetScrolling_2aa9910
               (long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x38) = param_2 & 1;
  UnityEngine_Behaviour__set_enabled_5864cc8(param_1,1,0);
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Animations_CityBackgroundScroller__ApplyScrollOffset_2ab1ba4
            (param_1);
  if ((param_2 & 1) != 0) {
    return;
  }
  if (pcRam00000000064805c8 == (code *)0x0) {
    pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
  }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064805c8)(param_1,0);
  return;
}


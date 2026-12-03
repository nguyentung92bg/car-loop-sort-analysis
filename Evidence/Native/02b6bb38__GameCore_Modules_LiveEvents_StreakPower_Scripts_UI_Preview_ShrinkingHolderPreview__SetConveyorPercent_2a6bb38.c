/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$SetConveyorPercent
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this, _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$SetConveyorPercent
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview_o* __this,
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewHolder_o*
   holder, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__SetConveyorPercent_2a6bb38
               (long param_1,long param_2)

{
  long lVar1;
  undefined1 auStack_60 [56];
  undefined8 uStack_28;
  
  if ((param_2 != 0) && (*(long *)(param_2 + 0x28) != 0)) {
    lVar1 = *(long *)(param_1 + 0x28);
    UnityEngine_Transform__get_position_5873c08(*(long *)(param_2 + 0x28),0);
    if (lVar1 != 0) {
      Dreamteck_Splines_SplineComputer__Project_2d94010(auStack_60,lVar1,0);
      *(undefined8 *)(param_2 + 0x40) = uStack_28;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


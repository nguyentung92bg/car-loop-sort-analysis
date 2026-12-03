/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$OnScrollValueChanged
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OnScrollValueChanged (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$OnScrollValueChanged
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OnScrollValueChanged
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   UnityEngine_Vector2_o delta, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__OnScrollValueChanged_2a804e0
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646e549 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607bc08);
    bRam000000000646e549 = 1;
  }
  if ((*(long *)(param_3 + 0x68) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_3 + 0x68) + 0x50), lVar2 != 0)) {
    uVar4 = *(undefined8 *)(param_3 + 0x88);
    lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
    puVar1 = PTR_DAT_060711c8;
    if (lVar2 != 0) {
      UnityEngine_Transform__get_localPosition_5873108(lVar2,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionY_2d11d34(param_2,uVar4,0);
                    /* try { // try from 02b80574 to 02c805f7 has its CatchHandler @ 02b806b0 */
      if (*(long *)(param_3 + 0x90) != 0) {
        lVar3 = *(long *)(param_3 + 0x98);
        lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_3 + 0x90),0);
        if (lVar2 != 0) {
          UnityEngine_Transform__get_position_5873c08(lVar2,0);
          if (lVar3 != 0) {
            UnityEngine_Transform__get_position_5873c08(lVar3,0);
            if (pcRam0000000006480e00 == (code *)0x0) {
              pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
            }
            (*pcRam0000000006480e00)(lVar3,&stack0xffffffffffffffd0);
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(0,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


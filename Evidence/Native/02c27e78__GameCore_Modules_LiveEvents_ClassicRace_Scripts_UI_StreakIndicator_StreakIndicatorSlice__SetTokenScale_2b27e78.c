/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$SetTokenScale
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o* __this, float scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.StreakIndicator.StreakIndicatorSlice$$SetTokenScale
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice_o*
   __this, float scale, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_StreakIndicator_StreakIndicatorSlice__SetTokenScale_2b27e78
               (float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (*(long *)(param_2 + 0x28) != 0) {
    lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_2 + 0x28),0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    if (lVar1 != 0) {
      lVar2 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fStack_28 = *(float *)(lVar2 + 0x14) * param_1;
      fStack_2c = *(float *)(lVar2 + 0x10) * param_1;
      fStack_30 = *(float *)(lVar2 + 0xc) * param_1;
      if (pcRam0000000006480e40 == (code *)0x0) {
        pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
      }
      (*pcRam0000000006480e40)(lVar1,&fStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


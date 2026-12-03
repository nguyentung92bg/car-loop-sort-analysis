/* IL2CPP: _GameCore.Scripts.Settings.UI.Haptic.PausePanelHapticButton$$Start
void _GameCore_Scripts_Settings_UI_Haptic_PausePanelHapticButton__Start (_GameCore_Scripts_Settings_UI_Haptic_PausePanelHapticButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Haptic.PausePanelHapticButton$$Start
   void _GameCore_Scripts_Settings_UI_Haptic_PausePanelHapticButton__Start
   (_GameCore_Scripts_Settings_UI_Haptic_PausePanelHapticButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_UI_Haptic_PausePanelHapticButton__Start_2908df4(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_060725f0;
  if ((bRam000000000646d83c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725f0);
    bRam000000000646d83c = 1;
  }
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) && (lVar3 = *(long *)(param_1 + 0x30), lVar3 != 0))
  {
    bVar1 = *(byte *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x58);
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,bVar1 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


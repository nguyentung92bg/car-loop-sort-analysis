/* IL2CPP: _GameCore.Scripts.Settings.UI.Haptic.HapticButton$$set_Enabled
void _GameCore_Scripts_Settings_UI_Haptic_HapticButton__set_Enabled (_GameCore_Scripts_Settings_UI_Haptic_HapticButton_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a08458) */
/* IL2CPP: _GameCore.Scripts.Settings.UI.Haptic.HapticButton$$set_Enabled
   void _GameCore_Scripts_Settings_UI_Haptic_HapticButton__set_Enabled
   (_GameCore_Scripts_Settings_UI_Haptic_HapticButton_o* __this, bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_UI_Haptic_HapticButton__set_Enabled_2908d94
               (undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d83b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
                    /* try { // try from 02a08dc4 to 02b08e27 has its CatchHandler @ 02a09838 */
    bRam000000000646d83b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d82d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_06072c08);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072bf8);
    bRam000000000646d82d = 1;
  }
  puVar1 = PTR_DAT_06072c08;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Settings_GameSettings__set_HapticEnabled_2907d4c(param_2 & 1);
  uVar3 = _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  Lofelt_NiceVibrations_HapticController__set_hapticsEnabled_4badcb4(uVar3 & 1,0);
  puVar1 = PTR_DAT_06071070;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072bf8;
  uVar3 = _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06071070;
  uVar4 = *(undefined8 *)puVar2;
  uVar3 = uVar3 & 1;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,uVar3,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,uVar3,0);
  }
  uVar5 = (*pcRam0000000006480480)(uVar4,uVar3);
  if ((uVar5 & 1) == 0) {
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar4 = thunk_FUN_0287a350();
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar6);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,uVar6);
  }
  return;
}


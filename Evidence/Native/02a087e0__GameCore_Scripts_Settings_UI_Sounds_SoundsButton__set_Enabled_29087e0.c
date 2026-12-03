/* IL2CPP: _GameCore.Scripts.Settings.UI.Sounds.SoundsButton$$set_Enabled
void _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__set_Enabled (_GameCore_Scripts_Settings_UI_Sounds_SoundsButton_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a08340) */
/* IL2CPP: _GameCore.Scripts.Settings.UI.Sounds.SoundsButton$$set_Enabled
   void _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__set_Enabled
   (_GameCore_Scripts_Settings_UI_Sounds_SoundsButton_o* __this, bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_UI_Sounds_SoundsButton__set_Enabled_29087e0
               (undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_06072be0;
                    /* try { // try from 02a087ec to 02b0883b has its CatchHandler @ 02a09844 */
  if ((bRam000000000646d833 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646d833 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d82c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071e78);
    FUN_028c25b8(PTR_DAT_06072bf0);
    bRam000000000646d82c = 1;
  }
  puVar3 = PTR_DAT_06071e78;
  puVar1 = PTR_DAT_0606d8f8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Settings_GameSettings__set_SoundsEnabled_2907c38(param_2 & 1);
  uVar8 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
  if ((uVar5 & 1) != 0) {
    lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_Audio_AudioSystem__CheckSoundSettings_2989900(lVar6,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Settings_GameSettings__get_SoundsEnabled_2907bb4();
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06071070);
  }
  puVar2 = PTR_DAT_06071070;
  uVar4 = uVar4 & 1;
  uVar8 = *(undefined8 *)PTR_DAT_06072bf0;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,uVar4,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,uVar4,0);
  }
  uVar5 = (*pcRam0000000006480480)(uVar8,uVar4);
  if ((uVar5 & 1) == 0) {
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar8 = thunk_FUN_0287a350();
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar8,uVar7);
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,uVar7);
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$TryToLoadSettings
void _GameCore_Scripts_Settings_GameSettings__TryToLoadSettings (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$TryToLoadSettings
   void _GameCore_Scripts_Settings_GameSettings__TryToLoadSettings (const MethodInfo* method); */

void _GameCore_Scripts_Settings_GameSettings__TryToLoadSettings_2907ef4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06072be0;
  if ((bRam000000000646d82a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072be8);
    FUN_028c25b8(PTR_DAT_06072bf0);
    FUN_028c25b8(PTR_DAT_06072bf8);
    FUN_028c25b8(PTR_DAT_06072c00);
    bRam000000000646d82a = 1;
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  if (**(char **)(lVar5 + 0xb8) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_06072c00;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4
                      (*(undefined8 *)PTR_DAT_06072c00,1,0);
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Settings_GameSettings__SetMusicsEnabled_29080c4(uVar3 & 1,~uVar4 & 1);
    puVar2 = PTR_DAT_06072bf0;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4
                      (*(undefined8 *)PTR_DAT_06072bf0,1,0);
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
    _GameCore_Scripts_Settings_GameSettings__SetSoundsEnabled_290820c(uVar3 & 1,~uVar4 & 1);
    puVar2 = PTR_DAT_06072bf8;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4
                      (*(undefined8 *)PTR_DAT_06072bf8,1,0);
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
    _GameCore_Scripts_Settings_GameSettings__SetHapticEnabled_2908354(uVar3 & 1,~uVar4 & 1);
    puVar2 = PTR_DAT_06072be8;
    uVar3 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetBool_2d022b4
                      (*(undefined8 *)PTR_DAT_06072be8,1,0);
    uVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar2,0);
    _GameCore_Scripts_Settings_GameSettings__SetTeamChatEnabled_2908468(uVar3 & 1,~uVar4 & 1);
    **(undefined1 **)(*(long *)puVar1 + 0xb8) = 1;
  }
  return;
}


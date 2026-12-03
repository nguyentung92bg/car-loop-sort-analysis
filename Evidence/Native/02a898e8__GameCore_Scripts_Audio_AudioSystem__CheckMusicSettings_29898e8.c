/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$CheckMusicSettings
void _GameCore_Scripts_Audio_AudioSystem__CheckMusicSettings (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$CheckMusicSettings
   void _GameCore_Scripts_Audio_AudioSystem__CheckMusicSettings
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__CheckMusicSettings_29898e8(void)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  undefined4 auStack_28 [4];
  
  lVar4 = _GameCore_Scripts_Audio_AudioSystem__get_MusicManager_298941c();
  puVar1 = PTR_DAT_06072be0;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dcc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606f998);
    bRam000000000646dcc6 = 1;
  }
  auStack_28[0] = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  bVar2 = _GameCore_Scripts_Settings_GameSettings__get_MusicsEnabled_2907aa0(0);
  *(byte *)(lVar4 + 0x38) = bVar2 & 1;
  if ((bVar2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606f998 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_28[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene_587c8f8(0);
    iVar3 = UnityEngine_SceneManagement_Scene__get_buildIndex_587bf88(auStack_28,0);
    if (iVar3 != 0) {
      _GameCore_Scripts_Audio_AudioManager__PlayMusic_2988fb4(lVar4,2);
      return;
    }
  }
  _GameCore_Scripts_Audio_MusicManager__PauseSound_298a018(lVar4);
  return;
}


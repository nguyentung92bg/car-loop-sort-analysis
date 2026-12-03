/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$CheckSoundSettings
void _GameCore_Scripts_Audio_SoundManager__CheckSoundSettings (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$CheckSoundSettings
   void _GameCore_Scripts_Audio_SoundManager__CheckSoundSettings
   (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager__CheckSoundSettings_2989bb0(long param_1)

{
  undefined *puVar1;
  byte bVar2;
  
  puVar1 = PTR_DAT_06072be0;
  if ((bRam000000000646dcc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    bRam000000000646dcc8 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  bVar2 = _GameCore_Scripts_Settings_GameSettings__get_SoundsEnabled_2907bb4(0);
  *(byte *)(param_1 + 0x38) = bVar2 & 1;
  return;
}


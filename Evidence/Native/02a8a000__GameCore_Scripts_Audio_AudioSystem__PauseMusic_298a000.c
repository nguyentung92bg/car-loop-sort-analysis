/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseMusic
void _GameCore_Scripts_Audio_AudioSystem__PauseMusic (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseMusic
   void _GameCore_Scripts_Audio_AudioSystem__PauseMusic (_GameCore_Scripts_Audio_AudioSystem_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__PauseMusic_298a000(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Audio_AudioSystem__get_MusicManager_298941c();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar1 != 0) {
    if (pcRam000000000647eb60 == (code *)0x0) {
      pcRam000000000647eb60 = (code *)FUN_028c257c(&UNK_0128e194);
    }
                    /* WARNING: Could not recover jumptable at 0x0592ab28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647eb60)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


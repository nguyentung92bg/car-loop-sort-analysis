/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$IsLoop
bool _GameCore_Scripts_Audio_SoundManager__IsLoop (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$IsLoop
   bool _GameCore_Scripts_Audio_SoundManager__IsLoop (_GameCore_Scripts_Audio_SoundManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager__IsLoop_298a760(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar1 != 0) {
    if (pcRam000000000647eb78 == (code *)0x0) {
      pcRam000000000647eb78 = (code *)FUN_028c257c(&UNK_01282a0e);
    }
                    /* WARNING: Could not recover jumptable at 0x0592abdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647eb78)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


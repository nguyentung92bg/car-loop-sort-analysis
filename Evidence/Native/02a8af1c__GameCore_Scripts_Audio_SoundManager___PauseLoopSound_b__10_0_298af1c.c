/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$<PauseLoopSound>b__10_0
void _GameCore_Scripts_Audio_SoundManager___PauseLoopSound_b__10_0 (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$<PauseLoopSound>b__10_0
   void _GameCore_Scripts_Audio_SoundManager___PauseLoopSound_b__10_0
   (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager___PauseLoopSound_b__10_0_298af1c(void)

{
  long lVar1;
  
  lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar1 != 0) {
    if (pcRam000000000647eb18 == (code *)0x0) {
      pcRam000000000647eb18 = (code *)FUN_028c257c(&UNK_012a7524,0);
    }
                    /* WARNING: Could not recover jumptable at 0x0592aaec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam000000000647eb18)(lVar1,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


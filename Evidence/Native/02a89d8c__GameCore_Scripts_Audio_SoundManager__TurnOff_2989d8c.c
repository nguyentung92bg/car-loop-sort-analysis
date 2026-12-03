/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$TurnOff
void _GameCore_Scripts_Audio_SoundManager__TurnOff (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$TurnOff
   void _GameCore_Scripts_Audio_SoundManager__TurnOff (_GameCore_Scripts_Audio_SoundManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager__TurnOff_2989d8c(undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar1 != 0) {
    uVar2 = UnityEngine_AudioSource__get_isPlaying_582ab68(lVar1,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    uVar3 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
    lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
    if (lVar1 != 0) {
      if (pcRam000000000647eb18 == (code *)0x0) {
        pcRam000000000647eb18 = (code *)FUN_028c257c(&UNK_012a7524,0);
      }
                    /* WARNING: Could not recover jumptable at 0x0592aaec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647eb18)(lVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$TryToPlaySound
void _GameCore_Scripts_Audio_SoundManager__TryToPlaySound (_GameCore_Scripts_Audio_SoundManager_o* __this, int32_t soundEffectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$TryToPlaySound
   void _GameCore_Scripts_Audio_SoundManager__TryToPlaySound
   (_GameCore_Scripts_Audio_SoundManager_o* __this, int32_t soundEffectType, const MethodInfo*
   method); */

void _GameCore_Scripts_Audio_SoundManager__TryToPlaySound_298a168(long param_1,undefined4 param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    return;
  }
  lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar1 != 0) {
    uVar2 = UnityEngine_AudioSource__get_isPlaying_582ab68(lVar1,0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
    lVar3 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(param_1,param_2);
    if ((lVar3 != 0) && (lVar1 != 0)) {
      UnityEngine_AudioSource__set_clip_582a930(lVar1,*(undefined8 *)(lVar3 + 0x20),0);
      lVar1 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
      if (lVar1 != 0) {
        if (pcRam000000000647eb08 == (code *)0x0) {
          pcRam000000000647eb08 = (code *)FUN_028c257c(&UNK_0128c915,0);
        }
                    /* WARNING: Could not recover jumptable at 0x0592a9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647eb08)(lVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$TryToPlaySoundEffect
void _GameCore_Scripts_Audio_AudioSystem__TryToPlaySoundEffect (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$TryToPlaySoundEffect
   void _GameCore_Scripts_Audio_AudioSystem__TryToPlaySoundEffect
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, const MethodInfo*
   method); */

void _GameCore_Scripts_Audio_AudioSystem__TryToPlaySoundEffect_298a034
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcba = 1;
  }
  lVar2 = _GameCore_Scripts_Audio_AudioSystem__GetSoundManager_298a0d4(param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar2,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(lVar2 + 0x38) == '\0') {
    return;
  }
  lVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  if (lVar4 != 0) {
    uVar3 = UnityEngine_AudioSource__get_isPlaying_582ab68(lVar4,0);
    if ((uVar3 & 1) != 0) {
      return;
    }
    lVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar2);
    lVar5 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar2,param_2);
    if ((lVar5 != 0) && (lVar4 != 0)) {
      UnityEngine_AudioSource__set_clip_582a930(lVar4,*(undefined8 *)(lVar5 + 0x20),0);
      lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar2);
      if (lVar2 != 0) {
        if (pcRam000000000647eb08 == (code *)0x0) {
          pcRam000000000647eb08 = (code *)FUN_028c257c(&UNK_0128c915,0);
        }
                    /* WARNING: Could not recover jumptable at 0x0592a9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam000000000647eb08)(lVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


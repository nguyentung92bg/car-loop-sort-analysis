/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PauseLoopSound
void _GameCore_Scripts_Audio_SoundManager__PauseLoopSound (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PauseLoopSound
   void _GameCore_Scripts_Audio_SoundManager__PauseLoopSound
   (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Audio_SoundManager__PauseLoopSound_298a4ec(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646dcca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764e0);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072378);
    bRam000000000646dcca = 1;
  }
  uVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
  lVar5 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
  puVar3 = PTR_DAT_060764e0;
  puVar2 = PTR_DAT_06072378;
  puVar1 = PTR_DAT_06070080;
  if (*(char *)(param_1 + 0x38) != '\0') {
    uVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
    lVar5 = DG_Tweening_DOTweenModuleAudio__DOFade_28a8490(0,0x3e800000,uVar4,0);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar4,param_1,*(undefined8 *)puVar3,0);
    uVar6 = *(undefined8 *)puVar2;
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
      *(undefined8 *)(lVar5 + 0x80) = uVar4;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x80),uVar4,uVar6);
    }
    return lVar5;
  }
  return lVar5;
}


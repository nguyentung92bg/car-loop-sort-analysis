/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseLoopSoundEffect
void _GameCore_Scripts_Audio_AudioSystem__PauseLoopSoundEffect (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseLoopSoundEffect
   void _GameCore_Scripts_Audio_AudioSystem__PauseLoopSoundEffect
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, const MethodInfo*
   method); */

ulong _GameCore_Scripts_Audio_AudioSystem__PauseLoopSoundEffect_298a450
                (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcbf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcbf = 1;
  }
  lVar4 = _GameCore_Scripts_Audio_AudioSystem__GetSoundManager_298a0d4(param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar4,0);
  if ((uVar5 & 1) == 0) {
    return uVar5;
  }
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dcca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764e0);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072378);
    bRam000000000646dcca = 1;
  }
  uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar4);
  uVar5 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar6,0,0);
  puVar3 = PTR_DAT_060764e0;
  puVar2 = PTR_DAT_06072378;
  puVar1 = PTR_DAT_06070080;
  if (*(char *)(lVar4 + 0x38) != '\0') {
    uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar4);
    uVar5 = DG_Tweening_DOTweenModuleAudio__DOFade_28a8490(0,0x3e800000,uVar6,0);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,lVar4,*(undefined8 *)puVar3,0);
    uVar7 = *(undefined8 *)puVar2;
    if ((uVar5 != 0) && (*(char *)(uVar5 + 0xe8) != '\0')) {
      *(undefined8 *)(uVar5 + 0x80) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(uVar5 + 0x80),uVar6,uVar7);
    }
    return uVar5;
  }
  return uVar5;
}


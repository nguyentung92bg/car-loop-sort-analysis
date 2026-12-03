/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$FadeSoundAndMusic
void _GameCore_Scripts_Audio_AudioSystem__FadeSoundAndMusic (_GameCore_Scripts_Audio_AudioSystem_o* __this, bool isFadeIn, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$FadeSoundAndMusic
   void _GameCore_Scripts_Audio_AudioSystem__FadeSoundAndMusic
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, bool isFadeIn, float duration, const MethodInfo*
   method); */

long _GameCore_Scripts_Audio_AudioSystem__FadeSoundAndMusic_2989de0
               (undefined8 param_1,undefined8 param_2,byte param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  _GameCore_Scripts_Audio_AudioSystem__FadeSounds_2989e1c(param_2,param_3 & 1);
  lVar7 = _GameCore_Scripts_Audio_AudioSystem__get_MusicManager_298941c(param_2);
  puVar1 = PTR_DAT_06076448;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dcb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072378);
    FUN_028c25b8(PTR_DAT_06076450);
    FUN_028c25b8(PTR_DAT_06076448);
    bRam000000000646dcb1 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 0x18) = lVar7;
    *(byte *)(lVar4 + 0x10) = param_3 & 1;
    lVar5 = thunk_FUN_028d9024((long *)(lVar4 + 0x18),lVar7);
    puVar3 = PTR_DAT_06076450;
    puVar2 = PTR_DAT_06072378;
    puVar1 = PTR_DAT_06070080;
    if (*(char *)(lVar7 + 0x38) != '\0') {
      uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar7);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar6,0,0);
      uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar7);
      if (*(char *)(lVar4 + 0x10) == '\0') {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(lVar7 + 0x3c);
      }
      lVar7 = DG_Tweening_DOTweenModuleAudio__DOFade_28a8490(uVar9,param_1,uVar6,0);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,lVar4,*(undefined8 *)puVar3,0);
      uVar8 = *(undefined8 *)puVar2;
      if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar7 + 0x80) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x80),uVar6,uVar8);
      }
      return lVar7;
    }
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


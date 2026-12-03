/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$Fade
void _GameCore_Scripts_Audio_AudioManager__Fade (_GameCore_Scripts_Audio_AudioManager_o* __this, bool isFadeIn, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$Fade
   void _GameCore_Scripts_Audio_AudioManager__Fade (_GameCore_Scripts_Audio_AudioManager_o* __this,
   bool isFadeIn, float duration, const MethodInfo* method); */

long _GameCore_Scripts_Audio_AudioManager__Fade_2989208
               (undefined8 param_1,long param_2,byte param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  puVar1 = PTR_DAT_06076448;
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
    *(long *)(lVar4 + 0x18) = param_2;
    *(byte *)(lVar4 + 0x10) = param_3 & 1;
    lVar5 = thunk_FUN_028d9024((long *)(lVar4 + 0x18),param_2);
    puVar3 = PTR_DAT_06076450;
    puVar2 = PTR_DAT_06072378;
    puVar1 = PTR_DAT_06070080;
    if (*(char *)(param_2 + 0x38) != '\0') {
      uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar6,0,0);
      uVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
      if (*(char *)(lVar4 + 0x10) == '\0') {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(param_2 + 0x3c);
      }
      lVar5 = DG_Tweening_DOTweenModuleAudio__DOFade_28a8490(uVar8,param_1,uVar6,0);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,lVar4,*(undefined8 *)puVar3,0);
      uVar7 = *(undefined8 *)puVar2;
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar5 + 0x80) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x80),uVar6,uVar7);
      }
      return lVar5;
    }
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


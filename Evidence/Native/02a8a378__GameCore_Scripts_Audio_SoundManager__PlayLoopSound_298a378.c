/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PlayLoopSound
void _GameCore_Scripts_Audio_SoundManager__PlayLoopSound (_GameCore_Scripts_Audio_SoundManager_o* __this, int32_t soundEffectType, float volume, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PlayLoopSound
   void _GameCore_Scripts_Audio_SoundManager__PlayLoopSound (_GameCore_Scripts_Audio_SoundManager_o*
   __this, int32_t soundEffectType, float volume, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Audio_SoundManager__PlayLoopSound_298a378
          (undefined8 param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  
  uVar9 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  uVar9 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar9,0,0);
  if (*(char *)(param_2 + 0x38) == '\0') {
    return uVar9;
  }
  lVar10 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
  if (lVar10 != 0) {
    UnityEngine_AudioSource__Stop_582aab0(lVar10,0);
    lVar10 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
    lVar11 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(param_2,param_3);
    if ((lVar11 != 0) && (lVar10 != 0)) {
      UnityEngine_AudioSource__set_clip_582a930(lVar10,*(undefined8 *)(lVar11 + 0x20),0);
      lVar10 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
      if (lVar10 != 0) {
        UnityEngine_AudioSource__set_volume_582a790(0,lVar10,0);
        lVar10 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
        if (lVar10 != 0) {
          UnityEngine_AudioSource__Play_582a974(lVar10,0);
          uVar9 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_2);
          puVar1 = PTR_DAT_0606ff58;
          if ((bRam000000000646d46a & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606ff60,0);
            FUN_028c25b8(PTR_DAT_0606ff68);
            FUN_028c25b8(PTR_DAT_0606ff70);
            FUN_028c25b8(PTR_DAT_0606ff78);
            FUN_028c25b8(PTR_DAT_0606ff80);
            FUN_028c25b8(PTR_DAT_0606ff88);
            FUN_028c25b8(PTR_DAT_0606ff58);
            bRam000000000646d46a = 1;
          }
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Object___ctor_4ef61b4(lVar10,0);
          puVar6 = PTR_DAT_0606ff88;
          puVar5 = PTR_DAT_0606ff80;
          puVar3 = PTR_DAT_0606ff70;
          puVar2 = PTR_DAT_0606ff68;
          puVar1 = PTR_DAT_0606ff60;
          if (lVar10 != 0) {
            puVar12 = (undefined8 *)(lVar10 + 0x10);
            *puVar12 = uVar9;
            thunk_FUN_028d9024(puVar12,uVar9);
            puVar4 = PTR_DAT_0606ff78;
            uVar9 = 0;
            if ((0.0 <= (float)param_1) && (uVar9 = param_1, 1.0 < (float)param_1)) {
              uVar9 = 0x3f800000;
            }
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar7,lVar10,*(undefined8 *)puVar5,0);
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            DG_Tweening_Core_DOSetter_float____ctor_4640294(uVar8,lVar10,*(undefined8 *)puVar6,0);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = DG_Tweening_DOTween__To_2d4a064(uVar9,0x3e800000,uVar7,uVar8,0);
            DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                      (uVar9,*puVar12,*(undefined8 *)puVar4);
            return uVar9;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


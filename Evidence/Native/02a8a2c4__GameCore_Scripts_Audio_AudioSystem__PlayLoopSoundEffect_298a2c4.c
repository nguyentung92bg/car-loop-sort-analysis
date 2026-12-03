/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlayLoopSoundEffect
void _GameCore_Scripts_Audio_AudioSystem__PlayLoopSoundEffect (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, float volume, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlayLoopSoundEffect
   void _GameCore_Scripts_Audio_AudioSystem__PlayLoopSoundEffect
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, float volume, const
   MethodInfo* method); */

ulong _GameCore_Scripts_Audio_AudioSystem__PlayLoopSoundEffect_298a2c4
                (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcbe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcbe = 1;
  }
  lVar9 = _GameCore_Scripts_Audio_AudioSystem__GetSoundManager_298a0d4(param_2,param_3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
  if ((uVar10 & 1) == 0) {
    return uVar10;
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00();
  uVar10 = DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar11,0,0);
  if (*(char *)(lVar9 + 0x38) != '\0') {
    lVar12 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar9);
    if (lVar12 != 0) {
      UnityEngine_AudioSource__Stop_582aab0(lVar12,0);
      lVar12 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar9);
      lVar13 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar9,param_3);
      if ((lVar13 != 0) && (lVar12 != 0)) {
        UnityEngine_AudioSource__set_clip_582a930(lVar12,*(undefined8 *)(lVar13 + 0x20),0);
        lVar12 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar9);
        if (lVar12 != 0) {
          UnityEngine_AudioSource__set_volume_582a790(0,lVar12,0);
          lVar12 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar9);
          if (lVar12 != 0) {
            UnityEngine_AudioSource__Play_582a974(lVar12,0);
            uVar11 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar9);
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
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            System_Object___ctor_4ef61b4(lVar9,0);
            puVar6 = PTR_DAT_0606ff88;
            puVar5 = PTR_DAT_0606ff80;
            puVar3 = PTR_DAT_0606ff70;
            puVar2 = PTR_DAT_0606ff68;
            puVar1 = PTR_DAT_0606ff60;
            if (lVar9 != 0) {
              puVar14 = (undefined8 *)(lVar9 + 0x10);
              *puVar14 = uVar11;
              thunk_FUN_028d9024(puVar14,uVar11);
              puVar4 = PTR_DAT_0606ff78;
              uVar11 = 0;
              if ((0.0 <= (float)param_1) && (uVar11 = param_1, 1.0 < (float)param_1)) {
                uVar11 = 0x3f800000;
              }
              uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              DG_Tweening_Core_DOGetter_float____ctor_461214c(uVar7,lVar9,*(undefined8 *)puVar5,0);
              uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              DG_Tweening_Core_DOSetter_float____ctor_4640294(uVar8,lVar9,*(undefined8 *)puVar6,0);
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar10 = DG_Tweening_DOTween__To_2d4a064(uVar11,0x3e800000,uVar7,uVar8,0);
              DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
                        (uVar10,*puVar14,*(undefined8 *)puVar4);
              return uVar10;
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
  return uVar10;
}


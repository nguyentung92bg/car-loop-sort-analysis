/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlayMusic
void _GameCore_Scripts_Audio_AudioSystem__PlayMusic (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t musicType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlayMusic
   void _GameCore_Scripts_Audio_AudioSystem__PlayMusic (_GameCore_Scripts_Audio_AudioSystem_o*
   __this, int32_t musicType, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__PlayMusic_2989fe0(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  lVar6 = _GameCore_Scripts_Audio_AudioSystem__get_MusicManager_298941c();
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dcb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcb0 = 1;
  }
  if (*(char *)(lVar6 + 0x38) == '\0') {
    return;
  }
  lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 == 0) goto LAB_02a89170;
  uVar3 = UnityEngine_AudioSource__get_clip_582a8f4(lVar2,0);
  lVar2 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar6,param_2);
  if (lVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(lVar2 + 0x20);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar3,uVar7,0);
  if ((uVar4 & 1) != 0) {
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
    if (lVar2 == 0) goto LAB_02a89170;
    UnityEngine_AudioSource__Stop_582aab0(lVar2,0);
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
    lVar5 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar6,param_2);
    if ((lVar5 == 0) || (lVar2 == 0)) goto LAB_02a89170;
    UnityEngine_AudioSource__set_clip_582a930(lVar2,*(undefined8 *)(lVar5 + 0x20),0);
  }
  lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
  if (lVar2 != 0) {
    fVar8 = (float)UnityEngine_AudioSource__get_volume_582a754(lVar2,0);
    fVar12 = *(float *)(lVar6 + 0x3c);
    if (cRam000000000646d514 == '\0') {
      FUN_028c25b8(PTR_DAT_06070ab8);
      cRam000000000646d514 = '\x01';
    }
    fVar11 = ABS(fVar12);
    fVar9 = ABS(fVar8);
    if (ABS(fVar8) <= fVar11) {
      fVar9 = fVar11;
    }
    fVar10 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
    fVar11 = fVar9 * _UNK_012b5d20;
    if (fVar9 * _UNK_012b5d20 <= fVar10) {
      fVar11 = fVar10;
    }
    if (fVar11 <= ABS(fVar12 - fVar8)) {
      uVar3 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
      DG_Tweening_DOTweenModuleAudio__DOFade_28a8490
                (*(undefined4 *)(lVar6 + 0x3c),0x3f800000,uVar3,0);
    }
    lVar6 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar6);
    if (lVar6 != 0) {
      if (pcRam000000000647eb08 == (code *)0x0) {
        pcRam000000000647eb08 = (code *)FUN_028c257c(&UNK_0128c915,0);
      }
                    /* WARNING: Could not recover jumptable at 0x0592a9b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647eb08)(lVar6,0);
      return;
    }
  }
LAB_02a89170:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


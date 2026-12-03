/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PlaySoundEffectOneShot
void _GameCore_Scripts_Audio_SoundManager__PlaySoundEffectOneShot (_GameCore_Scripts_Audio_SoundManager_o* __this, int32_t soundEffectType, float volume, float pitch, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$PlaySoundEffectOneShot
   void _GameCore_Scripts_Audio_SoundManager__PlaySoundEffectOneShot
   (_GameCore_Scripts_Audio_SoundManager_o* __this, int32_t soundEffectType, float volume, float
   pitch, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager__PlaySoundEffectOneShot_298a2b4
               (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  float fVar6;
  float fStack_44;
  
  if (*(char *)(param_3 + 0x38) == '\0') {
    return;
  }
  if ((bRam000000000646dcc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076528);
    FUN_028c25b8(PTR_DAT_06076530);
    FUN_028c25b8(PTR_DAT_06076538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcc9 = 1;
  }
  fStack_44 = 0.0;
  lVar2 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(param_3,param_4);
  lVar3 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_3);
  if ((lVar3 == 0) ||
     (UnityEngine_AudioSource__set_pitch_582a818(param_2,lVar3,0), puVar1 = PTR_DAT_0606d8f8,
     lVar2 == 0)) goto LAB_02a8ae94;
  if (*(float *)(lVar2 + 0x28) != 0.0) {
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_02a8ae94;
    uVar4 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                      (*(long *)(param_3 + 0x40),lVar2,&fStack_44,*(undefined8 *)PTR_DAT_06076530);
    fVar6 = (float)UnityEngine_Time__get_time_5871350(0);
    if (fVar6 < fStack_44 + *(float *)(lVar2 + 0x28)) {
      return;
    }
    lVar3 = *(long *)(param_3 + 0x40);
    UnityEngine_Time__get_time_5871350(0);
    if (lVar3 == 0) goto LAB_02a8ae94;
    if ((uVar4 & 1) == 0) {
      System_Collections_Generic_Dictionary_object__float___Add_475c1d8
                (lVar3,lVar2,*(undefined8 *)PTR_DAT_06076528);
    }
    else {
      System_Collections_Generic_Dictionary_object__float___set_Item_475c1c4
                (lVar3,lVar2,*(undefined8 *)PTR_DAT_06076538);
    }
  }
  uVar5 = *(undefined8 *)(lVar2 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_3);
    if (lVar3 == 0) {
LAB_02a8ae94:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_AudioSource__PlayOneShot_582a9b4(param_1,lVar3,*(undefined8 *)(lVar2 + 0x20),0);
  }
  return;
}


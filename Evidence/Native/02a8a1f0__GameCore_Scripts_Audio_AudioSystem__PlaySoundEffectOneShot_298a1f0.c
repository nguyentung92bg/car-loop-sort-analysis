/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlaySoundEffectOneShot
void _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, float volume, float pitch, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PlaySoundEffectOneShot
   void _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, int32_t soundEffectType, float volume, float
   pitch, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__PlaySoundEffectOneShot_298a1f0
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  float fStack_44;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcbb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcbb = 1;
  }
  lVar2 = _GameCore_Scripts_Audio_AudioSystem__GetSoundManager_298a0d4(param_3,param_4);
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
  if ((bRam000000000646dcc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076528);
    FUN_028c25b8(PTR_DAT_06076530);
    FUN_028c25b8(PTR_DAT_06076538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dcc9 = 1;
  }
  fStack_44 = 0.0;
  lVar4 = _GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(lVar2,param_4);
  lVar5 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar2);
  if ((lVar5 == 0) ||
     (UnityEngine_AudioSource__set_pitch_582a818(param_2,lVar5,0), puVar1 = PTR_DAT_0606d8f8,
     lVar4 == 0)) goto LAB_02a8ae94;
  if (*(float *)(lVar4 + 0x28) != 0.0) {
    if (*(long *)(lVar2 + 0x40) == 0) goto LAB_02a8ae94;
    uVar3 = System_Collections_Generic_Dictionary_object__float___TryGetValue_475dc88
                      (*(long *)(lVar2 + 0x40),lVar4,&fStack_44,*(undefined8 *)PTR_DAT_06076530);
    fVar7 = (float)UnityEngine_Time__get_time_5871350(0);
    if (fVar7 < fStack_44 + *(float *)(lVar4 + 0x28)) {
      return;
    }
    lVar5 = *(long *)(lVar2 + 0x40);
    UnityEngine_Time__get_time_5871350(0);
    if (lVar5 == 0) goto LAB_02a8ae94;
    if ((uVar3 & 1) == 0) {
      System_Collections_Generic_Dictionary_object__float___Add_475c1d8
                (lVar5,lVar4,*(undefined8 *)PTR_DAT_06076528);
    }
    else {
      System_Collections_Generic_Dictionary_object__float___set_Item_475c1c4
                (lVar5,lVar4,*(undefined8 *)PTR_DAT_06076538);
    }
  }
  uVar6 = *(undefined8 *)(lVar4 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
  if ((uVar3 & 1) != 0) {
    lVar2 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(lVar2);
    if (lVar2 == 0) {
LAB_02a8ae94:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_AudioSource__PlayOneShot_582a9b4(param_1,lVar2,*(undefined8 *)(lVar4 + 0x20),0);
  }
  return;
}


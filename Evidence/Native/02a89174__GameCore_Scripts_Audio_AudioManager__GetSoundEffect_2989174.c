/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$GetSoundEffect
_GameCore_Scripts_Audio_SoundEffect_o* _GameCore_Scripts_Audio_AudioManager__GetSoundEffect (_GameCore_Scripts_Audio_AudioManager_o* __this, int32_t soundEffectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioManager$$GetSoundEffect
   _GameCore_Scripts_Audio_SoundEffect_o* _GameCore_Scripts_Audio_AudioManager__GetSoundEffect
   (_GameCore_Scripts_Audio_AudioManager_o* __this, int32_t soundEffectType, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Audio_AudioManager__GetSoundEffect_2989174(long param_1,undefined4 param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 uStack_24;
  
  if ((bRam000000000646dcb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076438);
    FUN_028c25b8(PTR_DAT_06076440);
    bRam000000000646dcb2 = 1;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___ContainsKey_46f7c38
                      (*(long *)(param_1 + 0x28),param_2,*(undefined8 *)PTR_DAT_06076438);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    lVar3 = *(long *)(param_1 + 0x28);
    if (lVar3 != 0) {
      lVar5 = *(long *)PTR_DAT_06076440;
      uVar1 = System_Collections_Generic_Dictionary_Int32Enum__object___FindEntry_46f810c
                        (lVar3,param_2,
                         *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x110));
      if ((int)uVar1 < 0) {
        uStack_24 = param_2;
        uVar4 = thunk_FUN_02879f80(*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70)
                                   ,&uStack_24);
        System_ThrowHelper__ThrowKeyNotFoundException_4ed437c(uVar4,0);
        uVar4 = 0;
      }
      else {
        lVar3 = *(long *)(lVar3 + 0x18);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar3 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar4 = *(undefined8 *)(lVar3 + (ulong)uVar1 * 0x18 + 0x30);
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


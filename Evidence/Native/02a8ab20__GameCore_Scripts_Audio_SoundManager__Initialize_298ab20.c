/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$Initialize
void _GameCore_Scripts_Audio_SoundManager__Initialize (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$Initialize
   void _GameCore_Scripts_Audio_SoundManager__Initialize (_GameCore_Scripts_Audio_SoundManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_SoundManager__Initialize_298ab20(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  if ((bRam000000000646dcc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076500);
    FUN_028c25b8(PTR_DAT_06076508);
    FUN_028c25b8(PTR_DAT_06076510);
    FUN_028c25b8(PTR_DAT_06076518);
    FUN_028c25b8(PTR_DAT_06076520);
    FUN_028c25b8(PTR_DAT_06071e78);
    bRam000000000646dcc7 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  lVar5 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
  if (lVar5 != 0) {
    uVar7 = UnityEngine_AudioSource__get_volume_582a754(lVar5,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar7;
    puVar4 = PTR_DAT_06076510;
    puVar3 = PTR_DAT_06076508;
    puVar2 = PTR_DAT_06076500;
    puVar1 = PTR_DAT_06071e78;
    if (*(long *)(param_1 + 0x20) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06076520);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
      while( true ) {
        uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_60,*(undefined8 *)puVar4);
        lVar5 = lStack_50;
        if ((uVar6 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_60,*(undefined8 *)puVar3);
          return;
        }
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                  (*(long *)(param_1 + 0x28),*(undefined4 *)(lStack_50 + 0x18),lStack_50,
                   *(undefined8 *)puVar2);
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) break;
        _GameCore_Scripts_Audio_AudioSystem__AddToSoundDictionary_2989a74
                  (**(long **)(*(long *)puVar1 + 0xb8),*(undefined4 *)(lVar5 + 0x18),param_1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


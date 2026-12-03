/* IL2CPP: _GameCore.Scripts.Audio.MusicManager$$Initialize
void _GameCore_Scripts_Audio_MusicManager__Initialize (_GameCore_Scripts_Audio_MusicManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.MusicManager$$Initialize
   void _GameCore_Scripts_Audio_MusicManager__Initialize (_GameCore_Scripts_Audio_MusicManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_MusicManager__Initialize_298a978(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646dcc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076500);
    FUN_028c25b8(PTR_DAT_06076508);
    FUN_028c25b8(PTR_DAT_06076510);
    FUN_028c25b8(PTR_DAT_06076518);
    FUN_028c25b8(PTR_DAT_06076520);
    bRam000000000646dcc5 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  lVar4 = _GameCore_Scripts_Audio_AudioManager__get_audioSource_2988f00(param_1);
  if (lVar4 != 0) {
    uVar6 = UnityEngine_AudioSource__get_volume_582a754(lVar4,0);
    *(undefined4 *)(param_1 + 0x3c) = uVar6;
    puVar3 = PTR_DAT_06076510;
    puVar2 = PTR_DAT_06076508;
    puVar1 = PTR_DAT_06076500;
    if (*(long *)(param_1 + 0x20) != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06076520);
      while( true ) {
        uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_48,*(undefined8 *)puVar3);
        if ((uVar5 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_48,*(undefined8 *)puVar2);
          return;
        }
        if (lStack_38 == 0) break;
        if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                  (*(long *)(param_1 + 0x28),*(undefined4 *)(lStack_38 + 0x18),lStack_38,
                   *(undefined8 *)puVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


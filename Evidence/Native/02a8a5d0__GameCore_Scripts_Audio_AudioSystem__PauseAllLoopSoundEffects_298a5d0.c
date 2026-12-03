/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseAllLoopSoundEffects
void _GameCore_Scripts_Audio_AudioSystem__PauseAllLoopSoundEffects (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$PauseAllLoopSoundEffects
   void _GameCore_Scripts_Audio_AudioSystem__PauseAllLoopSoundEffects
   (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__PauseAllLoopSoundEffects_298a5d0(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000646dcc0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764a8);
    FUN_028c25b8(PTR_DAT_060764b0);
    FUN_028c25b8(PTR_DAT_060764b8);
    FUN_028c25b8(PTR_DAT_060764c0);
    FUN_028c25b8(PTR_DAT_06076490);
    bRam000000000646dcc0 = 1;
  }
  puVar4 = PTR_DAT_060764b0;
  puVar3 = PTR_DAT_060764a8;
  puVar2 = PTR_DAT_06076490;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (*(long *)(param_1 + 0x28) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_060764c0);
    while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar4), plVar5 = plStack_38,
          (uVar6 & 1) != 0) {
      if (plStack_38 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
        if (((bVar1 <= *(byte *)(*plStack_38 + 0x130)) &&
            (*(long *)(*(long *)(*plStack_38 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar2)) &&
           (uVar6 = _GameCore_Scripts_Audio_SoundManager__IsLoop_298a760(plStack_38),
           (uVar6 & 1) != 0)) {
          _GameCore_Scripts_Audio_SoundManager__PauseLoopSound_298a4ec(plVar5);
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


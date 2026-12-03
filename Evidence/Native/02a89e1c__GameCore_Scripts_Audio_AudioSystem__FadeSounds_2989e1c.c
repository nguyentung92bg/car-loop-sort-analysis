/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$FadeSounds
void _GameCore_Scripts_Audio_AudioSystem__FadeSounds (_GameCore_Scripts_Audio_AudioSystem_o* __this, bool isFadeIn, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$FadeSounds
   void _GameCore_Scripts_Audio_AudioSystem__FadeSounds (_GameCore_Scripts_Audio_AudioSystem_o*
   __this, bool isFadeIn, float duration, const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__FadeSounds_2989e1c
               (undefined8 param_1,long param_2,uint param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000646dcbd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764a8);
    FUN_028c25b8(PTR_DAT_060764b0);
    FUN_028c25b8(PTR_DAT_060764b8);
    FUN_028c25b8(PTR_DAT_060764c0);
    FUN_028c25b8(PTR_DAT_06076490);
    bRam000000000646dcbd = 1;
  }
  puVar4 = PTR_DAT_060764b0;
  puVar3 = PTR_DAT_060764a8;
  puVar2 = PTR_DAT_06076490;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (*(long *)(param_2 + 0x28) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_060764c0);
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar4), (uVar5 & 1) != 0) {
      if (plStack_38 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
        if ((bVar1 <= *(byte *)(*plStack_38 + 0x130)) &&
           (*(long *)(*(long *)(*plStack_38 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar2)) {
          _GameCore_Scripts_Audio_AudioManager__Fade_2989208(param_1,plStack_38,param_3 & 1);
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


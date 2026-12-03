/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$Awake
void _GameCore_Scripts_Audio_AudioSystem__Awake (_GameCore_Scripts_Audio_AudioSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.AudioSystem$$Awake
   void _GameCore_Scripts_Audio_AudioSystem__Awake (_GameCore_Scripts_Audio_AudioSystem_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_Audio_AudioSystem__Awake_29896f4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  puVar3 = PTR_DAT_060764a0;
  puVar2 = PTR_DAT_06071e78;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcb6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060764a8);
    FUN_028c25b8(PTR_DAT_060764b0);
    FUN_028c25b8(PTR_DAT_060764b8);
    FUN_028c25b8(PTR_DAT_060764c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060764a0);
    FUN_028c25b8(PTR_DAT_06071e78);
    bRam000000000646dcb6 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  UnityEngine_Screen__set_sleepTimeout_583d89c(0xffffffff,0);
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar3);
  uVar5 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_1,0);
  if ((uVar4 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_060764c0);
    puVar1 = PTR_DAT_060764b0;
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
      if (plStack_38 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_38 + 0x178))(plStack_38,*(undefined8 *)(*plStack_38 + 0x180));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_060764a8);
  }
  return;
}


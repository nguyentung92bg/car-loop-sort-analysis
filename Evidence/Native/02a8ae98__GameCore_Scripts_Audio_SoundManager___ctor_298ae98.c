/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$.ctor
void _GameCore_Scripts_Audio_SoundManager___ctor (_GameCore_Scripts_Audio_SoundManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Audio.SoundManager$$.ctor
   void _GameCore_Scripts_Audio_SoundManager___ctor (_GameCore_Scripts_Audio_SoundManager_o* __this,
   const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Audio_SoundManager___ctor_298ae98(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06076548;
  puVar1 = PTR_DAT_06076540;
  if ((bRam000000000646dccb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076548);
    FUN_028c25b8(PTR_DAT_06076540);
    bRam000000000646dccb = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__float____ctor_475b404(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar3);
  puVar2 = PTR_DAT_06076460;
  puVar1 = PTR_DAT_06076458;
  if ((bRam000000000646dcb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076460);
    FUN_028c25b8(PTR_DAT_06076458);
    bRam000000000646dcb3 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}


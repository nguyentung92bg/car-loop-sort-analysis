/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_HapticEnabled
bool _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_HapticEnabled
   bool _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled (const MethodInfo* method); */

bool _GameCore_Scripts_Settings_GameSettings__get_HapticEnabled_2907cc8(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d826 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
                    /* try { // try from 02a07cf4 to 02b07cff has its CatchHandler @ 02a07ddc */
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646d826 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* try { // try from 02a07d1c to 02b07d4f has its CatchHandler @ 02a07df8 */
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 5);
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_SoundsEnabled
bool _GameCore_Scripts_Settings_GameSettings__get_SoundsEnabled (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_SoundsEnabled
   bool _GameCore_Scripts_Settings_GameSettings__get_SoundsEnabled (const MethodInfo* method); */

bool _GameCore_Scripts_Settings_GameSettings__get_SoundsEnabled_2907bb4(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d824 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
                    /* try { // try from 02a07be4 to 02b07bfb has its CatchHandler @ 02a07dfc */
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
    bRam000000000646d824 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 3);
                    /* try { // try from 02a07c28 to 02b07ca7 has its CatchHandler @ 02a07df8 */
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}


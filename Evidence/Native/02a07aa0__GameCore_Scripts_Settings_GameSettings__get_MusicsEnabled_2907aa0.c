/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_MusicsEnabled
bool _GameCore_Scripts_Settings_GameSettings__get_MusicsEnabled (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_MusicsEnabled
   bool _GameCore_Scripts_Settings_GameSettings__get_MusicsEnabled (const MethodInfo* method); */

bool _GameCore_Scripts_Settings_GameSettings__get_MusicsEnabled_2907aa0(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_06072be0;
  if ((bRam000000000646d822 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606da38);
                    /* try { // try from 02a07ae4 to 02b07aeb has its CatchHandler @ 02a07af4 */
    bRam000000000646d822 = 1;
  }
  lVar3 = *(long *)puVar2;
                    /* try { // try from 02a07aec to 02b07af7 has its CatchHandler @ 02a068ac */
  if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a07ae4 with catch @ 02a07af4 */
    FUN_028c272c();
                    /* try { // try from 02a07af8 to 02b07b17 has its CatchHandler @ 02a07af8
                       catch() { ... } // from try @ 02a07af8 with catch @ 02a07af8
                       catch() { ... } // from try @ 02a07b20 with catch @ 02a07af8 */
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 1);
                    /* try { // try from 02a07b18 to 02b07b1f has its CatchHandler @ 02a07b38 */
                    /* try { // try from 02a07b20 to 02b07b4b has its CatchHandler @ 02a07af8 */
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}


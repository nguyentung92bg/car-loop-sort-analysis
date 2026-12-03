/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$set_MusicsEnabled
void _GameCore_Scripts_Settings_GameSettings__set_MusicsEnabled (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$set_MusicsEnabled
   void _GameCore_Scripts_Settings_GameSettings__set_MusicsEnabled (bool value, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_GameSettings__set_MusicsEnabled_2907b24(uint param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined2 auStack_24 [2];
  
  puVar2 = PTR_DAT_06072be0;
  puVar1 = PTR_DAT_0606d980;
                    /* catch() { ... } // from try @ 02a07b18 with catch @ 02a07b38 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07dd8 with catch @ 02a07b4c
                       catch(type#1 @ 00000000) { ... } // from try @ 02a07e1c with catch @ 02a07b4c
                        */
  if ((bRam000000000646d823 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606d980);
    bRam000000000646d823 = 1;
  }
  auStack_24[0] = 0;
  System_Nullable_bool____ctor_37d1534(auStack_24,param_1 & 1,*(undefined8 *)puVar1);
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
                    /* try { // try from 02a07ba4 to 02b07baf has its CatchHandler @ 02a07de8 */
  *(undefined2 *)(*(long *)(lVar3 + 0xb8) + 1) = auStack_24[0];
  return;
}


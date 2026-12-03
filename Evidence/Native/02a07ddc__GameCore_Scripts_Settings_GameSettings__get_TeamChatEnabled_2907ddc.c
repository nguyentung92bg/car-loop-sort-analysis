/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_TeamChatEnabled
bool _GameCore_Scripts_Settings_GameSettings__get_TeamChatEnabled (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$get_TeamChatEnabled
   bool _GameCore_Scripts_Settings_GameSettings__get_TeamChatEnabled (const MethodInfo* method); */

bool _GameCore_Scripts_Settings_GameSettings__get_TeamChatEnabled_2907ddc(void)

{
  ushort uVar1;
  undefined *puVar2;
  long lVar3;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07cf4 with catch @ 02a07ddc
                        */
  puVar2 = PTR_DAT_06072be0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07cb0 with catch @ 02a07de0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07d84 with catch @ 02a07de4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07ba4 with catch @ 02a07de8
                        */
  if ((bRam000000000646d828 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07c28 with catch @ 02a07df8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a07d1c with catch @ 02a07df8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07be4 with catch @ 02a07dfc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a07dd4 with catch @ 02a07dfc
                        */
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_0606da30);
                    /* try { // try from 02a07e18 to 02b07e1b has its CatchHandler @ 02a07e24 */
    FUN_028c25b8(PTR_DAT_0606da38);
                    /* try { // try from 02a07e1c to 02b07e27 has its CatchHandler @ 02a07b4c */
    bRam000000000646d828 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a07e18 with catch @ 02a07e24
                        */
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  uVar1 = *(ushort *)(*(long *)(lVar3 + 0xb8) + 7);
  return 0xff < uVar1 || (uVar1 & 0xff) == 0;
}


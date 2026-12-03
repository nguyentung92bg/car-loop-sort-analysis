/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToOpenKeyboard
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToOpenKeyboard (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$TryToOpenKeyboard
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToOpenKeyboard
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__TryToOpenKeyboard_29f19c4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined4 uStack_34;
  
                    /* try { // try from 02af19c4 to 02bf19df has its CatchHandler @ 02af2030 */
  puVar2 = PTR_DAT_060727c8;
                    /* try { // try from 02af19e0 to 02bf19e7 has its CatchHandler @ 02af2028 */
  if ((bRam000000000646e092 & 1) == 0) {
                    /* try { // try from 02af19f4 to 02bf19fb has its CatchHandler @ 02af2020 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02af1a14 to 02bf1a1f has its CatchHandler @ 02af1f78 */
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06078e60);
    FUN_028c25b8(PTR_DAT_06078e68);
    FUN_028c25b8(PTR_DAT_06078e70);
                    /* try { // try from 02af1a40 to 02bf1a4b has its CatchHandler @ 02af2044 */
    FUN_028c25b8(PTR_DAT_06078e78);
                    /* try { // try from 02af1a50 to 02bf1a57 has its CatchHandler @ 02af2018 */
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e092 = 1;
  }
  uStack_34 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02af1a70 to 02bf1a9b has its CatchHandler @ 02af1f84 */
    FUN_028c272c();
  }
  if (cRam000000000646e0a5 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a5 = '\x01';
  }
  lVar4 = *(long *)puVar2;
                    /* try { // try from 02af1a9c to 02bf1aa7 has its CatchHandler @ 02af2014 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06078a60;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if ((lVar4 == 0) ||
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078a60),
     puVar1 = PTR_DAT_06072530, lVar4 == 0)) goto LAB_02af1cc0;
  uVar5 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8(lVar4,0);
  if ((uVar5 & 1) == 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02af1afc to 02bf1b0f has its CatchHandler @ 02af2010 */
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a5 = '\x01';
    }
    lVar4 = *(long *)puVar2;
                    /* try { // try from 02af1b10 to 02bf1b1b has its CatchHandler @ 02af200c */
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
                    /* try { // try from 02af1b1c to 02bf1b27 has its CatchHandler @ 02af2008 */
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
                    /* try { // try from 02af1b28 to 02bf1b3b has its CatchHandler @ 02af2004 */
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar3), lVar4 == 0))
    goto LAB_02af1cc0;
    uVar5 = _Project_Scripts_Backend_Services_ChatService__get_CanDisplayUserMessages_2caa768
                      (lVar4,0);
                    /* try { // try from 02af1b3c to 02bf1b47 has its CatchHandler @ 02af2000 */
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 02af1b48 to 02bf1b53 has its CatchHandler @ 02af1ffc */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02af1b54 to 02bf1b7b has its CatchHandler @ 02af1ff8 */
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
                    /* try { // try from 02af1b7c to 02bf1b87 has its CatchHandler @ 02af1ff4 */
        lVar4 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
                    /* try { // try from 02af1b88 to 02bf1b93 has its CatchHandler @ 02af1ff0 */
                    /* try { // try from 02af1b94 to 02bf1bbb has its CatchHandler @ 02af1fec */
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar3), lVar4 == 0))
      {
LAB_02af1cc0:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02af1cc0 to 02bf1ccb has its CatchHandler @ 02af1fc8 */
        FUN_028c284c();
      }
      uVar5 = _Project_Scripts_Backend_Services_ChatService__IsSendOnCooldown_2cabde4
                        (lVar4,&uStack_34,0);
      if ((uVar5 & 1) == 0) {
        plVar8 = *(long **)(param_1 + 0x60);
                    /* try { // try from 02af1ca8 to 02bf1cbb has its CatchHandler @ 02af1fcc */
        if (plVar8 != (long *)0x0) {
          (**(code **)(*plVar8 + 0x398))(plVar8,*(undefined8 *)(*plVar8 + 0x3a0));
          return;
        }
        goto LAB_02af1cc0;
      }
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar4 == 0) {
        return;
      }
                    /* try { // try from 02af1bc8 to 02bf1bd3 has its CatchHandler @ 02af1fe8 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02af1bd4 to 02bf1bdf has its CatchHandler @ 02af1fe4 */
                    /* try { // try from 02af1be0 to 02bf1beb has its CatchHandler @ 02af1fe0 */
                    /* try { // try from 02af1bec to 02bf1c03 has its CatchHandler @ 02af1fdc */
      lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06078e70,*(undefined8 *)PTR_DAT_06078e78,0);
      uVar7 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if (lVar6 == 0) goto LAB_02af1cc0;
                    /* try { // try from 02af1c04 to 02bf1c0f has its CatchHandler @ 02af1fd8 */
                    /* try { // try from 02af1c1c to 02bf1c3b has its CatchHandler @ 02af2040 */
      uVar7 = System_String__Replace_4d39a40(lVar6,*(undefined8 *)PTR_DAT_06072560,uVar7,0);
      pcVar11 = *(code **)(lVar4 + 0x18);
      uVar10 = *(undefined8 *)(lVar4 + 0x40);
      uVar9 = *(undefined8 *)(lVar4 + 0x28);
      goto LAB_02af1c84;
    }
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02af1c3c to 02bf1c4b has its CatchHandler @ 02af1fd4 */
  if (lVar4 == 0) {
    return;
  }
                    /* try { // try from 02af1c4c to 02bf1c57 has its CatchHandler @ 02af1fd0 */
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02af1c68 to 02bf1c73 has its CatchHandler @ 02af1f74 */
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)PTR_DAT_06078e68,*(undefined8 *)PTR_DAT_06078e60,0);
  pcVar11 = *(code **)(lVar4 + 0x18);
  uVar10 = *(undefined8 *)(lVar4 + 0x40);
  uVar9 = *(undefined8 *)(lVar4 + 0x28);
LAB_02af1c84:
  (*pcVar11)(uVar10,uVar7,uVar9);
  return;
}


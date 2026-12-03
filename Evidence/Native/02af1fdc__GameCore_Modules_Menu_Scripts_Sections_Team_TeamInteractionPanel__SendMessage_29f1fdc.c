/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SendMessage
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SendMessage (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$SendMessage
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SendMessage
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SendMessage_29f1fdc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
                    /* catch() { ... } // from try @ 02af1bec with catch @ 02af1fdc */
                    /* catch() { ... } // from try @ 02af1be0 with catch @ 02af1fe0 */
                    /* catch() { ... } // from try @ 02af1bd4 with catch @ 02af1fe4 */
                    /* catch() { ... } // from try @ 02af1bc8 with catch @ 02af1fe8 */
                    /* catch() { ... } // from try @ 02af1b94 with catch @ 02af1fec */
                    /* catch() { ... } // from try @ 02af1b88 with catch @ 02af1ff0 */
                    /* catch() { ... } // from try @ 02af1b7c with catch @ 02af1ff4 */
  if ((bRam000000000646e095 & 1) == 0) {
                    /* catch() { ... } // from try @ 02af1b54 with catch @ 02af1ff8 */
                    /* catch() { ... } // from try @ 02af1b48 with catch @ 02af1ffc */
                    /* catch() { ... } // from try @ 02af1b3c with catch @ 02af2000 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02af1b28 with catch @ 02af2004 */
                    /* catch() { ... } // from try @ 02af1b1c with catch @ 02af2008 */
                    /* catch() { ... } // from try @ 02af1b10 with catch @ 02af200c */
    FUN_028c25b8(PTR_DAT_06078a60);
                    /* catch() { ... } // from try @ 02af1afc with catch @ 02af2010 */
                    /* catch() { ... } // from try @ 02af1a9c with catch @ 02af2014 */
                    /* catch() { ... } // from try @ 02af1a50 with catch @ 02af2018 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02af1f60 with catch @ 02af201c */
                    /* catch() { ... } // from try @ 02af19f4 with catch @ 02af2020 */
                    /* catch() { ... } // from try @ 02af1f5c with catch @ 02af2024 */
    FUN_028c25b8(PTR_DAT_06072530);
                    /* catch() { ... } // from try @ 02af19e0 with catch @ 02af2028 */
                    /* catch() { ... } // from try @ 02af1e90 with catch @ 02af202c */
                    /* catch() { ... } // from try @ 02af19c4 with catch @ 02af2030 */
    FUN_028c25b8(PTR_DAT_06078e88);
                    /* catch() { ... } // from try @ 02af1dec with catch @ 02af2034 */
                    /* catch() { ... } // from try @ 02af1d30 with catch @ 02af2038
                       catch() { ... } // from try @ 02af1f6c with catch @ 02af2038 */
                    /* catch() { ... } // from try @ 02af1d14 with catch @ 02af203c
                       catch() { ... } // from try @ 02af1f68 with catch @ 02af203c */
    FUN_028c25b8(PTR_DAT_06078e70);
                    /* catch() { ... } // from try @ 02af1c1c with catch @ 02af2040 */
                    /* catch() { ... } // from try @ 02af1a40 with catch @ 02af2044
                       catch() { ... } // from try @ 02af1f64 with catch @ 02af2044 */
                    /* catch() { ... } // from try @ 02af19b4 with catch @ 02af2048
                       catch() { ... } // from try @ 02af1f58 with catch @ 02af2048 */
    FUN_028c25b8(PTR_DAT_06078e78);
                    /* catch() { ... } // from try @ 02af1994 with catch @ 02af204c */
    FUN_028c25b8(PTR_DAT_06078e90);
    FUN_028c25b8(PTR_DAT_06072560);
                    /* try { // try from 02af2064 to 02bf207b has its CatchHandler @ 02af2158 */
    bRam000000000646e095 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  uStack_24 = 0;
  auStack_28[0] = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
                    /* try { // try from 02af207c to 02bf2147 has its CatchHandler @ 02af18d0 */
    uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveHTMLTags_2d10794(uVar9,0);
    lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__RemoveNewLines_2d106f8(uVar9,0);
    if (lVar3 != 0) {
      lVar3 = System_String__Trim_4d3bf04(lVar3,0);
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (TMPro_TMP_InputField__set_text_5773774(*(long *)(param_1 + 0x60),lVar3,0), lVar3 != 0)) {
        if (300 < *(int *)(lVar3 + 0x10)) {
          lVar3 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
          if (lVar3 == 0) {
            return;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)PTR_DAT_06078e88,*(undefined8 *)PTR_DAT_06078e90,0);
          pcVar8 = *(code **)(lVar3 + 0x18);
          uVar7 = *(undefined8 *)(lVar3 + 0x40);
          uVar6 = *(undefined8 *)(lVar3 + 0x28);
LAB_02af227c:
          (*pcVar8)(uVar7,uVar9,uVar6);
          return;
        }
        if (*(long *)(param_1 + 0x60) != 0) {
          uVar4 = System_String__IsNullOrEmpty_4d38190
                            (*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220),0);
          puVar2 = PTR_DAT_060727c8;
          if ((uVar4 & 1) != 0) {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a5 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a5 = '\x01';
          }
          lVar3 = *(long *)puVar2;
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
            lVar3 = *(long *)puVar2;
          }
                    /* try { // try from 02af2148 to 02bf2157 has its CatchHandler @ 02af2158 */
          lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x28);
                    /* catch() { ... } // from try @ 02af2064 with catch @ 02af2158
                       catch() { ... } // from try @ 02af2148 with catch @ 02af2158 */
                    /* try { // try from 02af215c to 02bf215f has its CatchHandler @ 02af2168 */
                    /* try { // try from 02af2160 to 02bf216b has its CatchHandler @ 02af18d0 */
          if ((lVar3 != 0) &&
             (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078a60),
             lVar3 != 0)) {
                    /* catch() { ... } // from try @ 02af215c with catch @ 02af2168 */
            uVar4 = _Project_Scripts_Backend_Services_ChatService__TryConsumeMessageSendAllowance_2cabd6c
                              (lVar3,&uStack_24,0);
            if ((uVar4 & 1) == 0) {
              lVar3 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
              if (lVar3 == 0) {
                return;
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                (*(undefined8 *)PTR_DAT_06078e70,*(undefined8 *)PTR_DAT_06078e78,0);
              uVar9 = System_Int32__ToString_4eb01e8(&uStack_24,0);
              if (lVar5 != 0) {
                uVar9 = System_String__Replace_4d39a40
                                  (lVar5,*(undefined8 *)PTR_DAT_06072560,uVar9,0);
                pcVar8 = *(code **)(lVar3 + 0x18);
                uVar7 = *(undefined8 *)(lVar3 + 0x40);
                uVar6 = *(undefined8 *)(lVar3 + 0x28);
                goto LAB_02af227c;
              }
            }
            else if (*(long *)(param_1 + 0x60) != 0) {
              auStack_28[0] =
                   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0_29f229c
                             (param_1,*(undefined8 *)(*(long *)(param_1 + 0x60) + 0x220));
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$Displayable
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__Displayable (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$Displayable
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__Displayable
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__Displayable_2a088cc
               (long *param_1)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar13;
  
  puVar3 = PTR_DAT_060796d8;
  if ((bRam000000000646e164 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06079758);
    FUN_028c25b8(PTR_DAT_06079740);
    FUN_028c25b8(PTR_DAT_060796b8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06079760);
    bRam000000000646e164 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsSupported_2a08828(param_1)
  ;
  puVar4 = PTR_DAT_060727c8;
  if ((uVar8 & 1) != 0) {
    if (param_1 == (long *)0x0) {
LAB_02b08a74:
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification_2a09678
                        (param_1);
      if ((uVar8 & 1) != 0) {
LAB_02b08a90:
        puVar4 = PTR_DAT_060727c8;
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02b08ab4 to 02c08abb has its CatchHandler @ 02b08bfc */
          FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b08ac4 to 02c08acb has its CatchHandler @ 02b08bf0 */
          cRam000000000646e0a5 = '\x01';
        }
        lVar13 = *(long *)puVar4;
                    /* try { // try from 02b08ad0 to 02c08adb has its CatchHandler @ 02b08bec */
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar4;
        }
        lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
                    /* try { // try from 02b08ae4 to 02c08aeb has its CatchHandler @ 02b08be8 */
        if ((lVar13 == 0) ||
           (lVar13 = System_Lazy_object___get_Value_34b5d60(lVar13,*(undefined8 *)PTR_DAT_06078a60),
           lVar13 == 0)) {
LAB_02b08f70:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02b08afc to 02c08b13 has its CatchHandler @ 02b08be4 */
        uVar8 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8
                          (lVar13,0);
        if ((uVar8 & 1) == 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotificationBlocked_2a08f74
                            (param_1);
                    /* try { // try from 02b08b20 to 02c08b2f has its CatchHandler @ 02b08be0 */
          if ((uVar8 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02b08b30 to 02c08b37 has its CatchHandler @ 02b08bdc */
              FUN_028c272c();
            }
            bVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                              (param_1);
LAB_02b08b3c:
                    /* try { // try from 02b08b3c to 02c08b47 has its CatchHandler @ 02b08bd8 */
            bVar6 = bVar6 ^ 1;
            goto LAB_02b08ec0;
          }
        }
      }
    }
    else {
      lVar13 = *param_1;
      bVar6 = *(byte *)(lVar13 + 0x130);
      bVar2 = *(byte *)(*(long *)PTR_DAT_06079760 + 0x130);
      if ((bVar6 < bVar2) ||
         (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079760))
      {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
        if ((bVar6 < bVar2) ||
           (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079740)
           ) {
          bVar2 = *(byte *)(*(long *)PTR_DAT_06079758 + 0x130);
          if ((bVar2 <= bVar6) &&
             (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar2 * 8 + -8) ==
              *(long *)PTR_DAT_06079758)) goto LAB_02b08a90;
          bVar2 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
          if ((bVar6 < bVar2) ||
             (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar2 * 8 + -8) !=
              *(long *)PTR_DAT_06079750)) {
            bVar2 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
                    /* try { // try from 02b08a5c to 02c08ab3 has its CatchHandler @ 02b08a5c
                       catch() { ... } // from try @ 02b08a5c with catch @ 02b08a5c
                       catch() { ... } // from try @ 02b08ba4 with catch @ 02b08a5c
                       catch() { ... } // from try @ 02b08bd0 with catch @ 02b08a5c
                       catch() { ... } // from try @ 02b08c2c with catch @ 02b08a5c
                       catch() { ... } // from try @ 02b08c7c with catch @ 02b08a5c */
            if ((bVar6 < bVar2) ||
               (*(long *)(*(long *)(lVar13 + 200) + (ulong)bVar2 * 8 + -8) !=
                *(long *)PTR_DAT_060796b8)) goto LAB_02b08a74;
            if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a5 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a5 = '\x01';
            }
            lVar13 = *(long *)puVar4;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar4;
            }
            lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
            if ((lVar13 == 0) ||
               (lVar13 = System_Lazy_object___get_Value_34b5d60
                                   (lVar13,*(undefined8 *)PTR_DAT_06078a60), lVar13 == 0))
            goto LAB_02b08f70;
            uVar8 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8
                              (lVar13,0);
            if ((uVar8 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646e0a3 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a3 = '\x01';
              }
              lVar13 = *(long *)puVar4;
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar4;
              }
              lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x20);
              if (((lVar13 != 0) &&
                  (lVar13 = System_Lazy_object___get_Value_34b5d60
                                      (lVar13,*(undefined8 *)PTR_DAT_06078700), lVar13 != 0)) &&
                 (lVar13 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638
                                     (lVar13,0), lVar13 != 0)) {
                bVar6 = 0;
                if (*(char *)(lVar13 + 0x3a) != '\0') {
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  if ((bRam000000000646e176 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060796d0);
                    bRam000000000646e176 = 1;
                  }
                  puVar3 = PTR_DAT_060796d0;
                  if (param_1 == (long *)0x0) {
                    lVar13 = 0;
                  }
                  else {
                    lVar13 = param_1[8];
                  }
                  lVar9 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse_2a07e84
                                    (lVar13);
                  lVar13 = 0;
                  if (lVar9 != 0) {
                    lVar13 = *(long *)(lVar9 + 0x10);
                  }
                  lVar9 = *(long *)puVar3;
                  if (lVar13 == lVar9) {
                    return true;
                  }
                  if (lVar13 == 0) {
                    return false;
                  }
                  if (lVar9 == 0) {
                    return false;
                  }
                  if (*(int *)(lVar13 + 0x10) != *(int *)(lVar9 + 0x10)) {
                    return false;
                  }
                  lVar1 = lVar13 + 0x14;
                  lVar9 = lVar9 + 0x14;
                  lVar13 = (long)*(int *)(lVar13 + 0x10) << 1;
                  if (lVar1 != lVar9) {
                    lVar10 = System_IntPtr__op_Explicit_4eff630(0,0,lVar13,0);
                    uVar11 = System_IntPtr__op_Explicit_4eff63c(lVar13,0);
                    uVar8 = System_IntPtr__op_Explicit_4eff648(uVar11,0);
                    if (7 < uVar8) {
                      lVar13 = System_IntPtr__op_Subtraction_4eff65c(uVar11,8,0);
                      while( true ) {
                        uVar8 = System_IntPtr__op_Explicit_4eff648(lVar13,0);
                        uVar12 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
                        if (uVar8 <= uVar12) {
                          return *(long *)(lVar1 + lVar13) == *(long *)(lVar9 + lVar13);
                        }
                        uVar8 = System_UIntPtr__op_Inequality_4f0d9b4
                                          (*(undefined8 *)(lVar1 + lVar10),
                                           *(undefined8 *)(lVar9 + lVar10),0);
                        if ((uVar8 & 1) != 0) break;
                        lVar10 = System_IntPtr__op_Addition_4eff654(lVar10,8,0);
                      }
                      return false;
                    }
                    uVar8 = System_IntPtr__op_Explicit_4eff648(uVar11,0);
                    uVar12 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
                    if (uVar12 < uVar8) {
                      do {
                        bVar5 = *(char *)(lVar1 + lVar10) == *(char *)(lVar9 + lVar10);
                        if (!bVar5) {
                          return bVar5;
                        }
                        lVar10 = System_IntPtr__op_Addition_4eff654(lVar10,1,0);
                        uVar8 = System_IntPtr__op_Explicit_4eff648(uVar11,0);
                        uVar12 = System_IntPtr__op_Explicit_4eff648(lVar10,0);
                      } while (uVar12 < uVar8);
                      return bVar5;
                    }
                  }
                  return true;
                }
                goto LAB_02b08ec0;
              }
              goto LAB_02b08f70;
            }
          }
          else {
            if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646e0a5 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a5 = '\x01';
            }
            lVar13 = *(long *)puVar4;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar4;
            }
            lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
            if ((lVar13 == 0) ||
               (lVar13 = System_Lazy_object___get_Value_34b5d60
                                   (lVar13,*(undefined8 *)PTR_DAT_06078a60), lVar13 == 0))
            goto LAB_02b08f70;
            uVar8 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8
                              (lVar13,0);
            if ((uVar8 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646e0a3 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a3 = '\x01';
              }
              lVar13 = *(long *)puVar4;
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar4;
              }
              lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x20);
              if (((lVar13 == 0) ||
                  (lVar13 = System_Lazy_object___get_Value_34b5d60
                                      (lVar13,*(undefined8 *)PTR_DAT_06078700), lVar13 == 0)) ||
                 (lVar13 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638
                                     (lVar13,0), lVar13 == 0)) goto LAB_02b08f70;
              bVar6 = 0;
              if (*(char *)(lVar13 + 0x39) == '\0') goto LAB_02b08ec0;
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                                (param_1);
              if ((uVar8 & 1) == 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                bVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                                  (param_1);
                goto LAB_02b08b3c;
              }
            }
          }
        }
        else {
                    /* try { // try from 02b08c2c to 02c08c63 has its CatchHandler @ 02b08a5c */
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a5 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a5 = '\x01';
          }
          lVar13 = *(long *)puVar4;
                    /* try { // try from 02b08c64 to 02c08c73 has its CatchHandler @ 02b08c74 */
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)puVar4;
          }
                    /* catch() { ... } // from try @ 02b08c14 with catch @ 02b08c74
                       catch() { ... } // from try @ 02b08c64 with catch @ 02b08c74 */
                    /* try { // try from 02b08c78 to 02c08c7b has its CatchHandler @ 02b08c84 */
          lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
                    /* try { // try from 02b08c7c to 02c08c87 has its CatchHandler @ 02b08a5c */
                    /* catch() { ... } // from try @ 02b08c78 with catch @ 02b08c84 */
          if ((lVar13 == 0) ||
             (lVar13 = System_Lazy_object___get_Value_34b5d60
                                 (lVar13,*(undefined8 *)PTR_DAT_06078a60), lVar13 == 0))
          goto LAB_02b08f70;
          uVar8 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8
                            (lVar13,0);
          if ((uVar8 & 1) == 0) {
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d882 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646d882 = '\x01';
            }
            lVar13 = *(long *)puVar4;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar4;
            }
            lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x48);
            if ((lVar13 != 0) &&
               (lVar13 = System_Lazy_object___get_Value_34b5d60
                                   (lVar13,*(undefined8 *)PTR_DAT_060727d8), lVar13 != 0)) {
              if ((bRam000000000646f82a & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060796d8,param_1,0);
                bRam000000000646f82a = 1;
              }
              lVar9 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                                (lVar13);
              if (((lVar9 != 0) &&
                  (uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
                                     (lVar9,0), (uVar8 & 1) != 0)) &&
                 (uVar8 = _Project_Scripts_Backend_Services_CardCollectionService__IsFromCurrentSeason_2ca5d14
                                    (lVar13,param_1), puVar3 = PTR_DAT_060796d8, (uVar8 & 1) != 0))
              {
                if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                                  (param_1,0);
                if ((uVar8 & 1) == 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                                    (param_1,0);
                  if ((uVar8 & 1) == 0) {
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                                      (param_1,0);
                    if ((uVar8 & 1) != 0) {
                      return true;
                    }
                    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar8 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                                      (param_1,0);
                    if ((uVar8 & 1) == 0) {
                      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                      lVar9 = param_1[0xb];
                      lVar13 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                                         (lVar13);
                      bVar5 = false;
                      if (lVar13 != 0) {
                        lVar13 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                           (lVar13,lVar9,0);
                        bVar5 = false;
                        if (lVar13 != 0) {
                          bVar5 = 1 < *(int *)(lVar13 + 0x20);
                        }
                      }
                      return bVar5;
                    }
                  }
                }
              }
              return false;
            }
            goto LAB_02b08f70;
          }
        }
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02b08b5c to 02c08b63 has its CatchHandler @ 02b08bd4 */
        if (cRam000000000646e0a5 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02b08b74 to 02c08b7f has its CatchHandler @ 02b08bd0 */
          cRam000000000646e0a5 = '\x01';
        }
        lVar13 = *(long *)puVar4;
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar4;
        }
        puVar3 = PTR_DAT_06078a60;
        lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
                    /* try { // try from 02b08b98 to 02c08ba3 has its CatchHandler @ 02b08bf8 */
                    /* try { // try from 02b08ba4 to 02c08bc7 has its CatchHandler @ 02b08a5c */
        if ((lVar13 == 0) ||
           (lVar13 = System_Lazy_object___get_Value_34b5d60(lVar13,*(undefined8 *)PTR_DAT_06078a60),
           lVar13 == 0)) goto LAB_02b08f70;
        uVar8 = _Project_Scripts_Backend_Services_ChatService__get_IsIgnoringMessages_2caa5b8
                          (lVar13,0);
        if ((uVar8 & 1) == 0) {
          if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* try { // try from 02b08bc8 to 02c08bcb has its CatchHandler @ 02b08bfc */
            FUN_028c272c();
          }
                    /* try { // try from 02b08bcc to 02c08bcf has its CatchHandler @ 02b08bf4 */
                    /* catch() { ... } // from try @ 02b08b74 with catch @ 02b08bd0
                       try { // try from 02b08bd0 to 02c08c13 has its CatchHandler @ 02b08a5c */
          if (cRam000000000646e0a5 == '\0') {
                    /* catch() { ... } // from try @ 02b08b5c with catch @ 02b08bd4 */
                    /* catch() { ... } // from try @ 02b08b3c with catch @ 02b08bd8 */
                    /* catch() { ... } // from try @ 02b08b30 with catch @ 02b08bdc */
            FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02b08b20 with catch @ 02b08be0 */
                    /* catch() { ... } // from try @ 02b08afc with catch @ 02b08be4 */
            cRam000000000646e0a5 = '\x01';
          }
                    /* catch() { ... } // from try @ 02b08ae4 with catch @ 02b08be8 */
          lVar13 = *(long *)puVar4;
                    /* catch() { ... } // from try @ 02b08ad0 with catch @ 02b08bec */
                    /* catch() { ... } // from try @ 02b08ac4 with catch @ 02b08bf0 */
          if (*(int *)(lVar13 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02b08bcc with catch @ 02b08bf4 */
            FUN_028c272c();
                    /* catch() { ... } // from try @ 02b08b98 with catch @ 02b08bf8 */
            lVar13 = *(long *)puVar4;
          }
                    /* catch() { ... } // from try @ 02b08ab4 with catch @ 02b08bfc
                       catch() { ... } // from try @ 02b08bc8 with catch @ 02b08bfc */
          lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
          if ((lVar13 != 0) &&
             (lVar13 = System_Lazy_object___get_Value_34b5d60(lVar13,*(undefined8 *)puVar3),
             lVar13 != 0)) {
                    /* try { // try from 02b08c14 to 02c08c2b has its CatchHandler @ 02b08c74 */
            uVar11 = 0;
            if ((bRam000000000646f846 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06071070,0);
              FUN_028c25b8(PTR_DAT_06078700);
              FUN_028c25b8(PTR_DAT_060727c8);
              FUN_028c25b8(PTR_DAT_06072be8);
              bRam000000000646f846 = 1;
              uVar11 = extraout_x1;
            }
            puVar3 = PTR_DAT_060727c8;
            if (*(char *)(lVar13 + 0x30) == '\0') {
              if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                FUN_028c272c();
                uVar11 = extraout_x1_00;
              }
              if (cRam000000000646e0a3 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8,uVar11);
                cRam000000000646e0a3 = '\x01';
              }
              lVar13 = *(long *)puVar3;
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar3;
              }
              lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x20);
              if ((lVar13 == 0) ||
                 (lVar13 = System_Lazy_object___get_Value_34b5d60
                                     (lVar13,*(undefined8 *)PTR_DAT_06078700), lVar13 == 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar8 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70
                                (lVar13,0);
              if ((uVar8 & 1) != 0) {
                if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar3 = PTR_DAT_06071070;
                uVar11 = *(undefined8 *)PTR_DAT_06072be8;
                if ((bRam000000000646face & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06071070,0,0);
                  bRam000000000646face = 1;
                }
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                iVar7 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar11,0,0);
                return iVar7 != 0;
              }
            }
            return false;
          }
          goto LAB_02b08f70;
        }
      }
    }
  }
  bVar6 = 0;
LAB_02b08ec0:
  return (bool)(bVar6 & 1);
}


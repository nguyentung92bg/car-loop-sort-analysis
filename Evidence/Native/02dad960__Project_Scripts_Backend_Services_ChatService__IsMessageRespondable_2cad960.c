/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$IsMessageRespondable
bool _Project_Scripts_Backend_Services_ChatService__IsMessageRespondable (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$IsMessageRespondable
   bool _Project_Scripts_Backend_Services_ChatService__IsMessageRespondable
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__IsMessageRespondable_2cad960(long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  puVar3 = PTR_DAT_060796d8;
  if ((bRam000000000646f86b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06079740);
    FUN_028c25b8(PTR_DAT_060796b8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f86b = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsSupported_2a08828
                    (param_1,0);
  if ((uVar7 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                      (param_1,0);
    if ((uVar7 & 1) == 0) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                        (param_1,0);
      puVar2 = PTR_DAT_060727c8;
      if (((uVar7 & 1) == 0) && (param_1 != (long *)0x0)) {
        lVar8 = *param_1;
        bVar5 = *(byte *)(lVar8 + 0x130);
        bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
                    /* try { // try from 02dada5c to 02eadaff has its CatchHandler @ 02dada5c
                       catch() { ... } // from try @ 02dada5c with catch @ 02dada5c
                       catch() { ... } // from try @ 02dadb08 with catch @ 02dada5c
                       catch() { ... } // from try @ 02dadba4 with catch @ 02dada5c
                       catch() { ... } // from try @ 02dadbe4 with catch @ 02dada5c */
        if ((bVar1 <= bVar5) &&
           (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079740))
        {
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* catch() { ... } // from try @ 02dadba0 with catch @ 02dadbcc */
          if (cRam000000000646d882 == '\0') {
                    /* try { // try from 02dadbdc to 02eadbe3 has its CatchHandler @ 02dadbf8 */
            FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02dadbe4 to 02eadbef has its CatchHandler @ 02dada5c */
            cRam000000000646d882 = '\x01';
          }
          lVar8 = *(long *)puVar2;
                    /* try { // try from 02dadbf0 to 02eadbf7 has its CatchHandler @ 02dadbf8 */
          if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02dadbdc with catch @ 02dadbf8
                       catch(type#2 @ 00000000) { ... } // from try @ 02dadbf0 with catch @ 02dadbf8
                        */
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
          if ((lVar8 != 0) &&
             (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_060727d8),
             lVar8 != 0)) {
            if ((bRam000000000646f82b & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060796d8);
              bRam000000000646f82b = 1;
            }
            puVar3 = PTR_DAT_060796d8;
            if (param_1 != (long *)0x0) {
              if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                                (param_1,0);
              if ((uVar7 & 1) == 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                                  (param_1,0);
                if (((uVar7 & 1) == 0) &&
                   (uVar7 = _Project_Scripts_Backend_Services_CardCollectionService__IsRequestDisplayable_2ca6178
                                      (lVar8,param_1), (uVar7 & 1) != 0)) {
                  lVar6 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                                    (lVar8);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend_2b37d74
                                    (lVar6,0);
                  if ((uVar7 & 1) != 0) {
                    lVar6 = param_1[0xb];
                    lVar8 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                                      (lVar8);
                    bVar4 = false;
                    if ((lVar8 != 0) &&
                       (lVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                          (lVar8,lVar6,0), bVar4 = false, lVar8 != 0)) {
                      bVar4 = 1 < *(int *)(lVar8 + 0x20);
                    }
                    return bVar4;
                  }
                }
              }
            }
            return false;
          }
LAB_02dadd10:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        bVar1 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
        if ((bVar5 < bVar1) ||
           (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079750))
        {
          bVar1 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
          if (bVar1 <= bVar5) {
            if (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar1 * 8 + -8) !=
                *(long *)PTR_DAT_060796b8) {
              param_1 = (long *)0x0;
            }
            if (param_1 != (long *)0x0) {
              if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02dadb00 to 02eadb07 has its CatchHandler @ 02dadb88 */
                FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02dadb08 to 02eadb9f has its CatchHandler @ 02dada5c */
                cRam000000000646e0a3 = '\x01';
              }
              lVar8 = *(long *)puVar2;
              if (*(int *)(lVar8 + 0xe0) == 0) {
                FUN_028c272c();
                lVar8 = *(long *)puVar2;
              }
              lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
              if (((lVar8 == 0) ||
                  (lVar8 = System_Lazy_object___get_Value_34b5d60
                                     (lVar8,*(undefined8 *)PTR_DAT_06078700), lVar8 == 0)) ||
                 (lVar8 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar8,0)
                 , lVar8 == 0)) goto LAB_02dadd10;
              bVar5 = 0;
              if (*(char *)(lVar8 + 0x3a) == '\0') goto LAB_02dadcd8;
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__HasKnownReward_2a09614
                                (param_1,0);
              if ((uVar7 & 1) != 0) {
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dadb00 with catch @ 02dadb88
                        */
                uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
                                  (param_1,0);
                if ((uVar7 & 1) == 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02dadba0 to 02eadba3 has its CatchHandler @ 02dadbcc */
                    FUN_028c272c();
                  }
                    /* try { // try from 02dadba4 to 02eadbdb has its CatchHandler @ 02dada5c */
                  bVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
                                    (param_1,0);
                  goto LAB_02dadd08;
                }
              }
            }
          }
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a3 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a3 = '\x01';
          }
          lVar8 = *(long *)puVar2;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
          if (((lVar8 == 0) ||
              (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078700)
              , lVar8 == 0)) ||
             (lVar8 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar8,0),
             lVar8 == 0)) goto LAB_02dadd10;
          bVar5 = 0;
          if (*(char *)(lVar8 + 0x39) == '\0') goto LAB_02dadcd8;
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsHelpedByMe_2a0a6f4
                            (param_1,0);
          if ((uVar7 & 1) == 0) {
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            bVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyResponded_2a0878c
                              (param_1,0);
LAB_02dadd08:
            bVar5 = bVar5 ^ 1;
            goto LAB_02dadcd8;
          }
        }
      }
    }
  }
  bVar5 = 0;
LAB_02dadcd8:
  return (bool)(bVar5 & 1);
}


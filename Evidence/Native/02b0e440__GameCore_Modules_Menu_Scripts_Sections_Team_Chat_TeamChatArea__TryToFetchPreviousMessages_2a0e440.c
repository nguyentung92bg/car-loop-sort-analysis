/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToFetchPreviousMessages
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$TryToFetchPreviousMessages
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages_2a0e440
               (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646e194 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e194 = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  if (*(long *)(param_3 + 0x30) != 0) {
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetTopPosition_2a06f74
              ();
    fVar14 = param_2;
    uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                      (param_3);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar5,0);
    if (fVar14 <= param_2) {
      return;
    }
    if (*(long *)(param_3 + 0x28) != 0) {
      uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_ReadyToFetchPreviousMessages_2a0afa4
                        ();
      if ((uVar6 & 1) == 0) {
        return;
      }
      if (*(long *)(param_3 + 0x28) != 0) {
        auVar15 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync_2a0b6a8
                            ();
        puVar1 = PTR_DAT_06071028;
        if ((bRam000000000647c9d9 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
          FUN_028c25b8(PTR_DAT_060cfd10);
          FUN_028c25b8(PTR_DAT_060cfd18);
          FUN_028c25b8(PTR_DAT_060cfd20);
          FUN_028c25b8(PTR_DAT_06071028);
          bRam000000000647c9d9 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        aauStack_50[0] = auVar15;
        thunk_FUN_028d9024(aauStack_50,0);
        uVar3 = aauStack_50[0]._8_8_;
        uVar5 = aauStack_50[0]._0_8_;
        if (cRam000000000646d649 == '\0') {
          FUN_028c25b8(PTR_DAT_06071028);
          cRam000000000646d649 = '\x01';
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d64a == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam000000000646d64a = '\x01';
        }
        puVar1 = PTR_DAT_06071030;
        if ((long *)uVar5 != (long *)0x0) {
          lVar9 = *(long *)uVar5;
          uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar6 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
                puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_056a113c;
              }
              uVar6 = uVar6 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(uVar5,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
          iVar4 = (*(code *)*puVar7)(uVar5,uVar3 & 0xffffffff,puVar7[1]);
          puVar2 = PTR_DAT_060cfd20;
          if (iVar4 == 0) {
            lVar9 = *(long *)PTR_DAT_060cfd20;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar2;
            }
            lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
            if (lVar10 == 0) {
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar2;
              }
              uVar13 = **(undefined8 **)(lVar9 + 0xb8);
              lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
              System_Action_object____ctor_3688f8c(lVar10,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
              plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              *plVar8 = lVar10;
              thunk_FUN_028d9024(plVar8,lVar10);
            }
            uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                               (uVar5,uVar3,*(undefined8 *)PTR_DAT_060cfd10);
            if (cRam0000000006473a1b == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam0000000006473a1b = '\x01';
            }
            lVar11 = *(long *)uVar5;
            lVar9 = *(long *)puVar1;
            uVar6 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar6 != 0) {
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar9) {
                  puVar7 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                  goto LAB_056a12ec;
                }
                uVar6 = uVar6 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar6 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(uVar5,lVar9,1);
LAB_056a12ec:
            (*(code *)*puVar7)(uVar5,lVar10,uVar13,uVar3 & 0xffffffff,puVar7[1]);
            return;
          }
        }
        if (cRam000000000646d64b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam000000000646d64b = '\x01';
        }
        if ((long *)uVar5 != (long *)0x0) {
          lVar10 = *(long *)uVar5;
          lVar9 = *(long *)puVar1;
          uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar6 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar9) {
                puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                goto LAB_056a12c8;
              }
              uVar6 = uVar6 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(uVar5,lVar9,2);
LAB_056a12c8:
          (*(code *)*puVar7)(uVar5,uVar3 & 0xffffffff,puVar7[1]);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


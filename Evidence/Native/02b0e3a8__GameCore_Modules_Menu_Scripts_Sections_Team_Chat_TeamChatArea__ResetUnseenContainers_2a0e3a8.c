/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ResetUnseenContainers
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ResetUnseenContainers
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers_2a0e3a8
               (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e195 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e195 = 1;
  }
  lVar6 = *(long *)(param_3 + 0x30);
  uVar8 = *(undefined8 *)(param_3 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetTopPosition_2d11f3c(uVar8,0);
  fVar11 = *(float *)(param_3 + 0x7c);
  fVar9 = param_2;
  _GameCore_Scripts_Utilities_Extensions_Extensions__GetBottomPosition_2d11e90
            (*(undefined8 *)(param_3 + 0x40),0);
  puVar1 = PTR_DAT_060796f0;
  if (lVar6 != 0) {
    fVar10 = *(float *)(param_3 + 0x7c);
    if ((bRam000000000646e15a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060796f8);
      FUN_028c25b8(PTR_DAT_06079700);
      FUN_028c25b8(PTR_DAT_06079708);
      FUN_028c25b8(PTR_DAT_060796f0);
      bRam000000000646e15a = 1;
    }
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar5,0);
    puVar1 = PTR_DAT_06079700;
    if (lVar5 != 0) {
      *(float *)(lVar5 + 0x10) = param_2 + fVar11;
      *(float *)(lVar5 + 0x14) = fVar9 - fVar10;
      puVar2 = PTR_DAT_06079708;
      lVar7 = *(long *)(lVar6 + 0x38);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar8,lVar5,*(undefined8 *)puVar2,0);
      if (lVar7 != 0) {
        System_Collections_Generic_List_object___RemoveAll_35b4fdc
                  (lVar7,uVar8,*(undefined8 *)PTR_DAT_060796f8);
        if ((bRam000000000646e154 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06079648);
          FUN_028c25b8(PTR_DAT_06079650);
          FUN_028c25b8(PTR_DAT_06079658);
          FUN_028c25b8(PTR_DAT_06079660);
          FUN_028c25b8(PTR_DAT_06079638);
          bRam000000000646e154 = 1;
        }
        puVar1 = PTR_DAT_06079660;
        uStack_48 = 0;
        uStack_40 = 0;
        lStack_38 = 0;
        lVar5 = *(long *)(lVar6 + 0x38);
        if (lVar5 != 0) {
          fVar9 = 0.0;
          if (1 < *(int *)(lVar5 + 0x18)) {
            fVar9 = *(float *)(lVar6 + 0x30) * (float)(*(int *)(lVar5 + 0x18) + -1);
          }
          *(float *)(lVar6 + 0x48) = *(float *)(lVar6 + 0x2c) + *(float *)(lVar6 + 0x28) + fVar9;
          puVar3 = PTR_DAT_06079650;
          puVar2 = PTR_DAT_06079648;
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_48,lVar5,*(undefined8 *)puVar1);
          while( true ) {
            uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_48,*(undefined8 *)puVar3);
            if ((uVar4 & 1) == 0) {
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_48,*(undefined8 *)puVar2);
              return;
            }
            if (lStack_38 == 0) break;
            if (*(long *)(lStack_38 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            fVar11 = *(float *)(lVar6 + 0x48);
            UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(lStack_38 + 0x28),0);
            *(float *)(lVar6 + 0x48) = fVar11 + fVar9;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


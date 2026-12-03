/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnNewMessage
void _Project_Scripts_Backend_Services_ChatService__OnNewMessage (_Project_Scripts_Backend_Services_ChatService_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnNewMessage
   void _Project_Scripts_Backend_Services_ChatService__OnNewMessage
   (_Project_Scripts_Backend_Services_ChatService_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__OnNewMessage_2cab39c(long param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  puVar3 = PTR_DAT_06087e40;
  if ((bRam000000000646f852 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087e48);
    FUN_028c25b8(PTR_DAT_06084c50);
    FUN_028c25b8(PTR_DAT_06079780);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06084bc0);
    FUN_028c25b8(PTR_DAT_06087e50);
    FUN_028c25b8(PTR_DAT_06084c58);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06087e58);
    FUN_028c25b8(PTR_DAT_06087e40);
    bRam000000000646f852 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    plVar11 = (long *)(lVar4 + 0x10);
    *plVar11 = param_2;
    thunk_FUN_028d9024(plVar11,param_2);
    puVar3 = PTR_DAT_06087e58;
    if ((long *)*plVar11 != (long *)0x0) {
      lVar9 = *(long *)*plVar11;
      bVar1 = *(byte *)(*(long *)PTR_DAT_06079780 + 0x130);
      if ((bVar1 <= *(byte *)(lVar9 + 0x130)) &&
         (*(long *)(*(long *)(lVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079780)) {
        return;
      }
    }
    lVar9 = *(long *)(param_1 + 0x20);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060798c0);
    System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar3,0);
    if (lVar9 != 0) {
      uVar6 = System_Collections_Generic_List_object___Exists_35b3e1c
                        (lVar9,uVar5,*(undefined8 *)PTR_DAT_06087e50);
      puVar3 = PTR_DAT_060727c8;
      if ((uVar6 & 1) != 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a3 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a3 = '\x01';
      }
      lVar4 = *(long *)puVar3;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar3;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
      if (lVar4 != 0) {
        lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700);
        if (*plVar11 != 0) {
          lVar9 = *(long *)(*plVar11 + 0x20);
          if (lVar9 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined8 *)(lVar9 + 0x10);
          }
          if (lVar4 != 0) {
            _Project_Scripts_Backend_Services_TeamService__RefreshTeamIfSenderUnknown_2cc8c30
                      (lVar4,uVar5,0);
            lVar4 = *(long *)(param_1 + 0x20);
            if (lVar4 != 0) {
              lVar9 = *plVar11;
              lVar7 = *(long *)(lVar4 + 0x10);
              lVar10 = *(long *)PTR_DAT_06084bc0;
              *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
              if (lVar7 != 0) {
                uVar2 = *(uint *)(lVar4 + 0x18);
                if (uVar2 < *(uint *)(lVar7 + 0x18)) {
                  *(uint *)(lVar4 + 0x18) = uVar2 + 1;
                  plVar8 = (long *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
                  *plVar8 = lVar9;
                  thunk_FUN_028d9024(plVar8);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar4,lVar9,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                lVar4 = *(long *)(param_1 + 0x20);
                uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06084c50);
                System_Comparison_object____ctor_459da58(uVar5,0,*(undefined8 *)PTR_DAT_06087e48,0);
                if (lVar4 != 0) {
                  System_Collections_Generic_List_object___Sort_35b5444
                            (lVar4,uVar5,*(undefined8 *)PTR_DAT_06084c58);
                  _Project_Scripts_Backend_Services_ChatService__RemoveDepartedMemberHelpRequests_2cab6a8
                            (param_1,*plVar11);
                  _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc
                            (param_1);
                  lVar4 = *(long *)(param_1 + 0x38);
                  if (lVar4 == 0) {
                    return;
                  }
                    /* WARNING: Could not recover jumptable at 0x02dab688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),*plVar11,*(undefined8 *)(lVar4 + 0x28));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


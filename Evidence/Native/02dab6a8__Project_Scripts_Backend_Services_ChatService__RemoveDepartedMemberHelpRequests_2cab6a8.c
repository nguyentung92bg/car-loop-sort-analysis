/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RemoveDepartedMemberHelpRequests
void _Project_Scripts_Backend_Services_ChatService__RemoveDepartedMemberHelpRequests (_Project_Scripts_Backend_Services_ChatService_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RemoveDepartedMemberHelpRequests
   void _Project_Scripts_Backend_Services_ChatService__RemoveDepartedMemberHelpRequests
   (_Project_Scripts_Backend_Services_ChatService_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__RemoveDepartedMemberHelpRequests_2cab6a8
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  
  if ((bRam000000000646f853 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087bf0);
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_06079788);
    FUN_028c25b8(PTR_DAT_06084ca0);
    FUN_028c25b8(PTR_DAT_060798e8);
    FUN_028c25b8(PTR_DAT_060798f0);
    FUN_028c25b8(PTR_DAT_06079790);
    bRam000000000646f853 = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar10 = *param_2;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079790 + 0x130);
    if ((bVar1 <= *(byte *)(lVar10 + 0x130)) &&
       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079790)) {
      lVar10 = param_2[8];
      goto LAB_02dab798;
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079788 + 0x130);
    if ((bVar1 <= *(byte *)(lVar10 + 0x130)) &&
       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079788)) {
      lVar10 = param_2[0xb];
      goto LAB_02dab798;
    }
  }
  lVar10 = 0;
LAB_02dab798:
  uVar7 = System_String__IsNullOrEmpty_4d38190(lVar10,0);
  puVar5 = PTR_DAT_06087bf0;
  puVar4 = PTR_DAT_06084ca0;
  puVar3 = PTR_DAT_060798f0;
  puVar2 = PTR_DAT_06079750;
  if ((uVar7 & 1) != 0) {
    return;
  }
  lVar8 = *(long *)(param_1 + 0x20);
  if (lVar8 != 0) {
    iVar11 = *(int *)(lVar8 + 0x18) + -1;
    if (iVar11 < 0) {
      return;
    }
    do {
      plVar9 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar8,iVar11,*(undefined8 *)puVar3);
      if (plVar9 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
           (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar2)) {
          if (plVar9[4] == 0) break;
          uVar7 = System_String__op_Equality_4d37bc0(*(undefined8 *)(plVar9[4] + 0x10),lVar10,0);
          if ((uVar7 & 1) != 0) {
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
            }
            iVar6 = _Project_Scripts_Backend_Services_ChatService__CompareMessages_2caba80
                              (plVar9,param_2);
            if (iVar6 < 0) {
              if (*(long *)(param_1 + 0x20) == 0) break;
              System_Collections_Generic_List_object___RemoveAt_35b5154
                        (*(long *)(param_1 + 0x20),iVar11,*(undefined8 *)puVar4);
              lVar8 = *(long *)(param_1 + 0x48);
              if (lVar8 != 0) {
                if (lVar8 == 0) break;
                (**(code **)(lVar8 + 0x18))
                          (*(undefined8 *)(lVar8 + 0x40),plVar9,*(undefined8 *)(lVar8 + 0x28));
              }
            }
          }
        }
      }
      iVar11 = iVar11 + -1;
      if (iVar11 < 0) {
        return;
      }
      lVar8 = *(long *)(param_1 + 0x20);
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


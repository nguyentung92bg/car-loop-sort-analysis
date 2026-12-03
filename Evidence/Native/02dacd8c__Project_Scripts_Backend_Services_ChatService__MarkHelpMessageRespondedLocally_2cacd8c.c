/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$MarkHelpMessageRespondedLocally
void _Project_Scripts_Backend_Services_ChatService__MarkHelpMessageRespondedLocally (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* helpMessageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$MarkHelpMessageRespondedLocally
   void _Project_Scripts_Backend_Services_ChatService__MarkHelpMessageRespondedLocally
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* helpMessageId, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__MarkHelpMessageRespondedLocally_2cacd8c
               (long param_1,undefined8 param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  puVar4 = PTR_DAT_06087ef0;
  if ((bRam000000000646f862 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_060798b8);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_06087ef8);
    FUN_028c25b8(PTR_DAT_06087ef0);
    bRam000000000646f862 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar5 = PTR_DAT_06087ef8;
  puVar4 = PTR_DAT_060798c0;
  if (lVar7 != 0) {
    *(undefined8 *)(lVar7 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x10),param_2);
    lVar12 = *(long *)(param_1 + 0x20);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    System_Predicate_object____ctor_3873ed0(uVar8,lVar7,*(undefined8 *)puVar5,0);
    if (lVar12 != 0) {
      plVar9 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                 (lVar12,uVar8,*(undefined8 *)PTR_DAT_060798b8);
      if (plVar9 != (long *)0x0) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar9 + 0x130)) &&
           (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06079750
           )) {
          if (plVar9 != (long *)0x0) {
            ElephantSocial_Chat_Model_HelpMessage__Help_2c4bc00(plVar9,0);
            lVar7 = plVar9[9];
            uVar8 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4();
            if (lVar7 != 0) {
              uVar10 = System_Collections_Generic_List_object___Contains_35b3b80
                                 (lVar7,uVar8,*(undefined8 *)PTR_DAT_06073170);
              if ((uVar10 & 1) != 0) {
LAB_02dacfb0:
                _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc
                          (param_1);
                lVar7 = *(long *)(param_1 + 0x40);
                if (lVar7 == 0) {
                  return;
                }
                    /* WARNING: Could not recover jumptable at 0x02dacfdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar7 + 0x18))
                          (*(undefined8 *)(lVar7 + 0x40),plVar9,*(undefined8 *)(lVar7 + 0x28));
                return;
              }
              lVar7 = plVar9[9];
              uVar8 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4();
              if (lVar7 != 0) {
                lVar12 = *(long *)(lVar7 + 0x10);
                lVar11 = *(long *)PTR_DAT_0606def8;
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                if (lVar12 != 0) {
                  uVar3 = *(uint *)(lVar7 + 0x18);
                  if (uVar3 < *(uint *)(lVar12 + 0x18)) {
                    *(uint *)(lVar7 + 0x18) = uVar3 + 1;
                    *(undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20) = uVar8;
                    thunk_FUN_028d9024();
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar7,uVar8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar7 = plVar9[8];
                  iVar1 = *(int *)((long)plVar9 + 0x44);
                  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar6 = System_Math__Min_4eb3cd0(iVar1 + 1,(int)lVar7,0);
                  *(undefined4 *)((long)plVar9 + 0x44) = uVar6;
                  goto LAB_02dacfb0;
                }
              }
            }
          }
          goto LAB_02dacfe0;
        }
      }
      return;
    }
  }
LAB_02dacfe0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


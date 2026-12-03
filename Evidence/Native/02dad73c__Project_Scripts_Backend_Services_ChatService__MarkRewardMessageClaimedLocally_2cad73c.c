/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$MarkRewardMessageClaimedLocally
void _Project_Scripts_Backend_Services_ChatService__MarkRewardMessageClaimedLocally (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* rewardMessageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$MarkRewardMessageClaimedLocally
   void _Project_Scripts_Backend_Services_ChatService__MarkRewardMessageClaimedLocally
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* rewardMessageId, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__MarkRewardMessageClaimedLocally_2cad73c
               (long param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  puVar3 = PTR_DAT_06087f80;
  if ((bRam000000000646f869 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_06073170);
    FUN_028c25b8(PTR_DAT_060798b8);
    FUN_028c25b8(PTR_DAT_060798c0);
    FUN_028c25b8(PTR_DAT_060796b8);
    FUN_028c25b8(PTR_DAT_06087f88);
    FUN_028c25b8(PTR_DAT_06087f80);
    bRam000000000646f869 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_06087f88;
  puVar3 = PTR_DAT_060798c0;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_2);
    lVar10 = *(long *)(param_1 + 0x20);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_object____ctor_3873ed0(uVar6,lVar5,*(undefined8 *)puVar4,0);
    if (lVar10 != 0) {
      plVar7 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                 (lVar10,uVar6,*(undefined8 *)PTR_DAT_060798b8);
      if (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_060796b8 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060796b8
           )) {
          if (plVar7 != (long *)0x0) {
            ElephantSocial_Chat_Model_RewardMessage__Claim_2c4d73c(plVar7,0);
            lVar5 = plVar7[10];
            uVar6 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4();
            if (lVar5 != 0) {
              uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                                (lVar5,uVar6,*(undefined8 *)PTR_DAT_06073170);
              if ((uVar8 & 1) != 0) {
LAB_02dad924:
                _Project_Scripts_Backend_Services_ChatService__UpdateRespondableMessageCount_2cab8dc
                          (param_1);
                lVar5 = *(long *)(param_1 + 0x40);
                if (lVar5 == 0) {
                  return;
                }
                    /* WARNING: Could not recover jumptable at 0x02dad950. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar5 + 0x18))
                          (*(undefined8 *)(lVar5 + 0x40),plVar7,*(undefined8 *)(lVar5 + 0x28));
                return;
              }
              lVar5 = plVar7[10];
              uVar6 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4();
              if (lVar5 != 0) {
                lVar10 = *(long *)(lVar5 + 0x10);
                lVar9 = *(long *)PTR_DAT_0606def8;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar10 != 0) {
                  uVar2 = *(uint *)(lVar5 + 0x18);
                  if (uVar2 < *(uint *)(lVar10 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar2 + 1;
                    *(undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20) = uVar6;
                    thunk_FUN_028d9024();
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  goto LAB_02dad924;
                }
              }
            }
          }
          goto LAB_02dad954;
        }
      }
      return;
    }
  }
LAB_02dad954:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


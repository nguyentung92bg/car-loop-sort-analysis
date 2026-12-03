/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RefreshTeamIfSenderUnknown
void _Project_Scripts_Backend_Services_TeamService__RefreshTeamIfSenderUnknown (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* senderSocialId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$RefreshTeamIfSenderUnknown
   void _Project_Scripts_Backend_Services_TeamService__RefreshTeamIfSenderUnknown
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* senderSocialId, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__RefreshTeamIfSenderUnknown_2cc8c30
               (long param_1,undefined8 param_2)

{
  undefined2 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
                    /* try { // try from 02dc8c3c to 02ec8c47 has its CatchHandler @ 02dc8f9c */
  if ((bRam000000000646f92c & 1) == 0) {
                    /* try { // try from 02dc8c50 to 02ec8c5b has its CatchHandler @ 02dc8f58 */
    FUN_028c25b8(PTR_DAT_06072ff0);
                    /* try { // try from 02dc8c5c to 02ec8c63 has its CatchHandler @ 02dc8f54 */
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f92c = 1;
  }
                    /* try { // try from 02dc8c7c to 02ec8c7f has its CatchHandler @ 02dc8f48 */
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0), (uVar3 & 1) == 0)) {
                    /* try { // try from 02dc8c88 to 02ec8c9f has its CatchHandler @ 02dc8f50 */
    uVar4 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
    uVar3 = System_String__op_Equality_4d37bc0(param_2,uVar4,0);
                    /* try { // try from 02dc8ca4 to 02ec8caf has its CatchHandler @ 02dc8f4c */
    if (((uVar3 & 1) == 0) &&
       (lVar5 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                          (*(undefined8 *)(param_1 + 0x20),param_2), lVar5 == 0)) {
      if (*(long *)(param_1 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02dc8cc4 to 02ec8d8f has its CatchHandler @ 02dc8fb4 */
      uVar3 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                        (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_06072ff0);
      if ((uVar3 & 1) != 0) {
        auVar10 = _Project_Scripts_Backend_Services_TeamService__VerifyTeamMembership_2cc8e00
                            (param_1,param_2);
        lVar5 = *(long *)PTR_DAT_0607a4c8;
        lVar7 = *(long *)(lVar5 + 0x38);
        if (lVar7 == 0) {
          FUN_028c25b8(PTR_DAT_0608e1a0);
          lVar7 = *(long *)(lVar5 + 0x38);
          if (lVar7 == 0) {
            FUN_028afdac(lVar5);
            lVar7 = *(long *)(lVar5 + 0x38);
          }
        }
        auStack_40._0_8_ = 0;
        auStack_40._8_8_ = 0;
        if ((*(byte *)(*(long *)(*(long *)(lVar7 + 8) + 0x20) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        auStack_30 = auVar10;
        thunk_FUN_028d9024(auStack_30,0);
        lVar7 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x20) + 0x20);
        auStack_40 = auStack_30;
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_028afd50();
        }
        uVar4 = auStack_40._0_8_;
        if ((long *)auStack_40._0_8_ != (long *)0x0) {
          uVar1 = auStack_40._10_2_;
          lVar7 = *(long *)(*(long *)(*(long *)(lVar7 + 0xc0) + 0x18) + 0x20);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50();
          }
          lVar7 = *(long *)(*(long *)(lVar7 + 0xc0) + 8);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          lVar8 = *(long *)uVar4;
          uVar3 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar3 != 0) {
            piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar7) {
                puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_0339d1ac;
              }
              uVar3 = uVar3 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar3 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(uVar4,lVar7,1);
LAB_0339d1ac:
          iVar2 = (*(code *)*puVar6)(uVar4,uVar1,puVar6[1]);
          uVar4 = auStack_40._0_8_;
          if (iVar2 == 0) {
            lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_028afd50();
            }
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
            if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
              lVar7 = FUN_028afd50();
            }
            lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
            if (lVar7 == 0) {
              lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_028afd50();
              }
              if (*(int *)(lVar7 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar7 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_028afd50();
              }
              uVar4 = **(undefined8 **)(lVar7 + 0xb8);
              lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
              System_Action_object____ctor_3688f8c
                        (lVar7,uVar4,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x50),0);
              lVar8 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
              if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                lVar8 = FUN_028afd50();
              }
              *(long *)(*(long *)(lVar8 + 0xb8) + 8) = lVar7;
              lVar8 = *(long *)(*(long *)(lVar5 + 0x38) + 0x48);
              if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                lVar8 = FUN_028afd50();
              }
              thunk_FUN_028d9024(*(long *)(lVar8 + 0xb8) + 8,lVar7);
            }
            uVar4 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                              (auStack_40._0_8_,auStack_40._8_8_,
                               *(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x58));
            FUN_033ad3f4(auStack_40,lVar7,uVar4,*(undefined8 *)(*(long *)(lVar5 + 0x38) + 0x68));
          }
          else if ((long *)auStack_40._0_8_ != (long *)0x0) {
            uVar1 = auStack_40._10_2_;
            lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x38) + 0x30) + 0x20);
            if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
              lVar5 = FUN_028afd50();
            }
            lVar5 = *(long *)(*(long *)(lVar5 + 0xc0) + 0x28);
            if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
              lVar5 = FUN_028afd50(lVar5);
            }
            lVar7 = *(long *)uVar4;
            uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar3 != 0) {
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == lVar5) {
                  puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                  goto LAB_0339d354;
                }
                uVar3 = uVar3 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar3 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(uVar4,lVar5,0);
LAB_0339d354:
            (*(code *)*puVar6)(uVar4,uVar1,puVar6[1]);
          }
        }
        return;
      }
    }
  }
  return;
}


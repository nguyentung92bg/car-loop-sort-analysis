/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberLeft
void _Project_Scripts_Backend_Services_TeamService__OnMemberLeft (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Chat_Model_MemberLeftMessage_o* memberLeftMessage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberLeft
   void _Project_Scripts_Backend_Services_TeamService__OnMemberLeft
   (_Project_Scripts_Backend_Services_TeamService_o* __this,
   ElephantSocial_Chat_Model_MemberLeftMessage_o* memberLeftMessage, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__OnMemberLeft_2cc9044(long param_1,long param_2)

{
  undefined *puVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_06088858;
  if ((bRam000000000646f930 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06084f48);
    FUN_028c25b8(PTR_DAT_06088860);
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_06088868);
    FUN_028c25b8(PTR_DAT_06088858);
                    /* try { // try from 02dc90b8 to 02ec90c7 has its CatchHandler @ 02dc90c8 */
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f930 = 1;
  }
                    /* catch() { ... } // from try @ 02dc8fd4 with catch @ 02dc90c8
                       catch() { ... } // from try @ 02dc90b8 with catch @ 02dc90c8 */
                    /* try { // try from 02dc90cc to 02ec90cf has its CatchHandler @ 02dc90d8 */
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02dc90d0 to 02ec90db has its CatchHandler @ 02dc8968 */
                    /* catch() { ... } // from try @ 02dc90cc with catch @ 02dc90d8 */
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    plVar11 = (long *)(lVar4 + 0x10);
    *plVar11 = param_2;
                    /* try { // try from 02dc90e8 to 02ec91af has its CatchHandler @ 02dc90e8
                       catch() { ... } // from try @ 02dc90e8 with catch @ 02dc90e8
                       catch() { ... } // from try @ 02dc9540 with catch @ 02dc90e8
                       catch() { ... } // from try @ 02dc9610 with catch @ 02dc90e8
                       catch() { ... } // from try @ 02dc96a0 with catch @ 02dc90e8
                       catch() { ... } // from try @ 02dc96f0 with catch @ 02dc90e8 */
    thunk_FUN_028d9024(plVar11,param_2);
    plVar10 = (long *)(param_1 + 0x20);
    if (*plVar10 == 0) {
      return;
    }
    if (*plVar11 != 0) {
      uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(*plVar11 + 0x58),0);
      if ((uVar5 & 1) == 0) {
        if (*plVar11 == 0) goto LAB_02dc9230;
        uVar12 = *(undefined8 *)(*plVar11 + 0x58);
        uVar6 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(param_1);
        uVar5 = System_String__op_Inequality_4d37bc4(uVar12,uVar6,0);
        if ((uVar5 & 1) != 0) {
          return;
        }
      }
      if (*plVar10 != 0) {
        lVar13 = *(long *)(*plVar10 + 0x40);
        if (lVar13 == 0) {
          return;
        }
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
        System_Predicate_object____ctor_3873ed0(uVar6,lVar4,*(undefined8 *)PTR_DAT_06088868,0);
        lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar13,uVar6,*(undefined8 *)PTR_DAT_06084f48);
        if (lVar4 == 0) {
          return;
        }
        if (*(int *)(lVar4 + 0x28) == 3) {
          auVar14 = _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(param_1);
                    /* try { // try from 02dc91b0 to 02ec91bb has its CatchHandler @ 02dc9660 */
          lVar4 = *(long *)PTR_DAT_0607a4c8;
          lVar13 = *(long *)(lVar4 + 0x38);
                    /* try { // try from 02dc91c8 to 02ec91cf has its CatchHandler @ 02dc9630 */
          if (lVar13 == 0) {
            FUN_028c25b8(PTR_DAT_0608e1a0);
            lVar13 = *(long *)(lVar4 + 0x38);
            if (lVar13 == 0) {
              FUN_028afdac(lVar4);
              lVar13 = *(long *)(lVar4 + 0x38);
            }
          }
          auStack_40._0_8_ = 0;
          auStack_40._8_8_ = 0;
          if ((*(byte *)(*(long *)(*(long *)(lVar13 + 8) + 0x20) + 0x135) & 1) == 0) {
            FUN_028afd50();
          }
          thunk_FUN_028d9024(&stack0xffffffffffffffd0,0);
          lVar13 = *(long *)(*(long *)(*(long *)(lVar4 + 0x38) + 0x20) + 0x20);
          auStack_40 = auVar14;
          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = FUN_028afd50();
          }
          uVar6 = auStack_40._0_8_;
          if ((long *)auStack_40._0_8_ != (long *)0x0) {
            uVar2 = auStack_40._10_2_;
            lVar13 = *(long *)(*(long *)(*(long *)(lVar13 + 0xc0) + 0x18) + 0x20);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_028afd50();
            }
            lVar13 = *(long *)(*(long *)(lVar13 + 0xc0) + 8);
            if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
              lVar13 = FUN_028afd50(lVar13);
            }
            lVar8 = *(long *)uVar6;
            uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar5 != 0) {
              piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == lVar13) {
                  puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                  goto LAB_0339d1ac;
                }
                uVar5 = uVar5 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar5 != 0);
            }
            puVar7 = (undefined8 *)FUN_028afe54(uVar6,lVar13,1);
LAB_0339d1ac:
            iVar3 = (*(code *)*puVar7)(uVar6,uVar2,puVar7[1]);
            uVar6 = auStack_40._0_8_;
            if (iVar3 == 0) {
              lVar13 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
              if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                lVar13 = FUN_028afd50();
              }
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar13 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
              if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                lVar13 = FUN_028afd50();
              }
              lVar13 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
              if (lVar13 == 0) {
                lVar13 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
                if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = FUN_028afd50();
                }
                if (*(int *)(lVar13 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar13 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
                if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
                  lVar13 = FUN_028afd50();
                }
                uVar6 = **(undefined8 **)(lVar13 + 0xb8);
                lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                System_Action_object____ctor_3688f8c
                          (lVar13,uVar6,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x50),0);
                lVar8 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
                if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                  lVar8 = FUN_028afd50();
                }
                *(long *)(*(long *)(lVar8 + 0xb8) + 8) = lVar13;
                lVar8 = *(long *)(*(long *)(lVar4 + 0x38) + 0x48);
                if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
                  lVar8 = FUN_028afd50();
                }
                thunk_FUN_028d9024(*(long *)(lVar8 + 0xb8) + 8,lVar13);
              }
              uVar6 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                                (auStack_40._0_8_,auStack_40._8_8_,
                                 *(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x58));
              FUN_033ad3f4(auStack_40,lVar13,uVar6,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x68));
            }
            else if ((long *)auStack_40._0_8_ != (long *)0x0) {
              uVar2 = auStack_40._10_2_;
              lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0x38) + 0x30) + 0x20);
              if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
                lVar4 = FUN_028afd50();
              }
              lVar4 = *(long *)(*(long *)(lVar4 + 0xc0) + 0x28);
              if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
                lVar4 = FUN_028afd50(lVar4);
              }
              lVar13 = *(long *)uVar6;
              uVar5 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar5 != 0) {
                piVar9 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == lVar4) {
                    puVar7 = (undefined8 *)(lVar13 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_0339d354;
                  }
                  uVar5 = uVar5 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar5 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(uVar6,lVar4,0);
LAB_0339d354:
              (*(code *)*puVar7)(uVar6,uVar2,puVar7[1]);
            }
          }
          return;
        }
                    /* try { // try from 02dc91dc to 02ec91e3 has its CatchHandler @ 02dc962c */
        if ((*plVar10 != 0) && (lVar13 = *(long *)(*plVar10 + 0x40), lVar13 != 0)) {
                    /* try { // try from 02dc91f8 to 02ec91fb has its CatchHandler @ 02dc9618 */
          System_Collections_Generic_List_object___Remove_35b4ea8
                    (lVar13,lVar4,*(undefined8 *)PTR_DAT_06088860);
          lVar4 = *plVar10;
                    /* try { // try from 02dc9200 to 02ec920b has its CatchHandler @ 02dc9628 */
          if ((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) {
            *(undefined4 *)(lVar4 + 0x24) = *(undefined4 *)(*(long *)(lVar4 + 0x40) + 0x18);
            thunk_FUN_028d9024(plVar10);
                    /* try { // try from 02dc9220 to 02ec92d3 has its CatchHandler @ 02dc9664 */
            if ((bRam000000000646f911 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0607ecd0);
              FUN_028c25b8(PTR_DAT_06078db8);
              bRam000000000646f911 = 1;
            }
            if (*(long *)(param_1 + 0x50) != 0) {
              System_Collections_Generic_HashSet_object___Clear_4ad4094
                        (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607ecd0);
              if (*(long *)(param_1 + 0x20) == 0) {
                lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                uVar6 = 0;
                if (lVar4 == 0) {
                  return;
                }
              }
              else {
                uVar6 = _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280
                                  (param_1);
                _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c
                          (uVar6,0);
                lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                if (lVar4 == 0) {
                  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
                  _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(uVar6,0);
                  _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar6,0);
                }
                lVar4 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                if (lVar4 == 0) goto LAB_02dc6b18;
                uVar6 = _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614
                                  (lVar4,*(undefined8 *)(param_1 + 0x20),0);
              }
              _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar6,0);
              lVar4 = *(long *)(param_1 + 0x28);
              if (lVar4 == 0) {
                return;
              }
              uVar6 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* WARNING: Could not recover jumptable at 0x02dc6b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),uVar6,*(undefined8 *)(lVar4 + 0x28));
              return;
            }
LAB_02dc6b18:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
LAB_02dc9230:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberRoleUpdated
void _Project_Scripts_Backend_Services_TeamService__OnMemberRoleUpdated (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Chat_Model_MemberRoleUpdatedMessage_o* roleUpdate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberRoleUpdated
   void _Project_Scripts_Backend_Services_TeamService__OnMemberRoleUpdated
   (_Project_Scripts_Backend_Services_TeamService_o* __this,
   ElephantSocial_Chat_Model_MemberRoleUpdatedMessage_o* roleUpdate, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__OnMemberRoleUpdated_2cc923c
               (long param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined2 uStack_36;
  
  puVar1 = PTR_DAT_06088870;
  if ((bRam000000000646f931 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06084f48);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_06088878);
    FUN_028c25b8(PTR_DAT_06088870);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f931 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    plVar10 = (long *)(lVar3 + 0x10);
    *plVar10 = param_2;
    thunk_FUN_028d9024(plVar10,param_2);
    plVar9 = (long *)(param_1 + 0x20);
                    /* try { // try from 02dc92e0 to 02ec9367 has its CatchHandler @ 02dc9670 */
    if (*plVar9 == 0) {
      return;
    }
    if (*plVar10 != 0) {
      uVar4 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(*plVar10 + 0x70),0);
      if ((uVar4 & 1) == 0) {
        if (*plVar10 == 0) goto LAB_02dc93f4;
        uVar11 = *(undefined8 *)(*plVar10 + 0x70);
        uVar5 = _Project_Scripts_Backend_Services_TeamService__get_MyTeamID_2cc5fb8(param_1);
        uVar4 = System_String__op_Inequality_4d37bc4(uVar11,uVar5,0);
        if ((uVar4 & 1) != 0) {
          return;
        }
      }
      if (*plVar9 != 0) {
        lVar12 = *(long *)(*plVar9 + 0x40);
        if (lVar12 != 0) {
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06083660);
          System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)PTR_DAT_06088878,0);
                    /* try { // try from 02dc9374 to 02ec937b has its CatchHandler @ 02dc9654 */
                    /* try { // try from 02dc9384 to 02ec9393 has its CatchHandler @ 02dc964c */
          lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar12,uVar5,*(undefined8 *)PTR_DAT_06084f48);
          if (lVar3 != 0) {
            if (*plVar10 == 0) goto LAB_02dc93f4;
            iVar2 = *(int *)(*plVar10 + 0x7c);
            if (iVar2 != 3) {
              *(int *)(lVar3 + 0x28) = iVar2;
                    /* try { // try from 02dc93d0 to 02ec93d3 has its CatchHandler @ 02dc9624 */
                    /* try { // try from 02dc93d8 to 02ec93e3 has its CatchHandler @ 02dc963c */
              thunk_FUN_028d9024(plVar9,*(undefined8 *)(param_1 + 0x20));
              if ((bRam000000000646f911 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0607ecd0);
                FUN_028c25b8(PTR_DAT_06078db8);
                bRam000000000646f911 = 1;
              }
              if (*(long *)(param_1 + 0x50) != 0) {
                System_Collections_Generic_HashSet_object___Clear_4ad4094
                          (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607ecd0);
                if (*(long *)(param_1 + 0x20) == 0) {
                  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                  uVar5 = 0;
                  if (lVar3 == 0) {
                    return;
                  }
                }
                else {
                  uVar5 = _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280
                                    (param_1);
                  _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c
                            (uVar5,0);
                  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                  if (lVar3 == 0) {
                    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
                    _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(uVar5,0);
                    _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar5,0);
                  }
                  lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                  if (lVar3 == 0) goto LAB_02dc6b18;
                  uVar5 = _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614
                                    (lVar3,*(undefined8 *)(param_1 + 0x20),0);
                }
                _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar5,0);
                lVar3 = *(long *)(param_1 + 0x28);
                if (lVar3 == 0) {
                  return;
                }
                uVar5 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* WARNING: Could not recover jumptable at 0x02dc6b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(lVar3 + 0x18))
                          (*(undefined8 *)(lVar3 + 0x40),uVar5,*(undefined8 *)(lVar3 + 0x28));
                return;
              }
LAB_02dc6b18:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
        auVar13 = _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(param_1);
        plVar9 = auVar13._0_8_;
                    /* try { // try from 02dc93b8 to 02ec93bb has its CatchHandler @ 02dc9640 */
        lVar3 = *(long *)PTR_DAT_0607a4c8;
        lVar12 = *(long *)(lVar3 + 0x38);
        if (lVar12 == 0) {
          FUN_028c25b8(PTR_DAT_0608e1a0);
          lVar12 = *(long *)(lVar3 + 0x38);
          if (lVar12 == 0) {
            FUN_028afdac(lVar3);
            lVar12 = *(long *)(lVar3 + 0x38);
          }
        }
        if ((*(byte *)(*(long *)(*(long *)(lVar12 + 8) + 0x20) + 0x135) & 1) == 0) {
          FUN_028afd50();
        }
        thunk_FUN_028d9024(&stack0xffffffffffffffd0,0);
        lVar12 = *(long *)(*(long *)(*(long *)(lVar3 + 0x38) + 0x20) + 0x20);
        if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = FUN_028afd50();
        }
        if (plVar9 != (long *)0x0) {
          uStack_36 = auVar13._10_2_;
          lVar12 = *(long *)(*(long *)(*(long *)(lVar12 + 0xc0) + 0x18) + 0x20);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_028afd50();
          }
          lVar12 = *(long *)(*(long *)(lVar12 + 0xc0) + 8);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_028afd50(lVar12);
          }
          lVar7 = *plVar9;
          uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar4 != 0) {
            piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar12) {
                puVar6 = (undefined8 *)(lVar7 + (long)(*piVar8 + 1) * 0x10 + 0x138);
                goto LAB_0339d1ac;
              }
              uVar4 = uVar4 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar4 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar9,lVar12,1);
LAB_0339d1ac:
          iVar2 = (*(code *)*puVar6)(plVar9,uStack_36,puVar6[1]);
          if (iVar2 == 0) {
            lVar12 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_028afd50();
            }
            if (*(int *)(lVar12 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar12 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_028afd50();
            }
            lVar12 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
            if (lVar12 == 0) {
              lVar12 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_028afd50();
              }
              if (*(int *)(lVar12 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar12 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
              if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
                lVar12 = FUN_028afd50();
              }
              uVar5 = **(undefined8 **)(lVar12 + 0xb8);
              lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
              System_Action_object____ctor_3688f8c
                        (lVar12,uVar5,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x50),0);
              lVar7 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_028afd50();
              }
              *(long *)(*(long *)(lVar7 + 0xb8) + 8) = lVar12;
              lVar7 = *(long *)(*(long *)(lVar3 + 0x38) + 0x48);
              if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
                lVar7 = FUN_028afd50();
              }
              thunk_FUN_028d9024(*(long *)(lVar7 + 0xb8) + 8,lVar12);
            }
            uVar5 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter_bool___32190e0
                              (plVar9,auVar13._8_8_,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x58))
            ;
            FUN_033ad3f4(&stack0xffffffffffffffc0,lVar12,uVar5,
                         *(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x68));
          }
          else if (plVar9 != (long *)0x0) {
            lVar3 = *(long *)(*(long *)(*(long *)(lVar3 + 0x38) + 0x30) + 0x20);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_028afd50();
            }
            lVar3 = *(long *)(*(long *)(lVar3 + 0xc0) + 0x28);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_028afd50(lVar3);
            }
            lVar12 = *plVar9;
            uVar4 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar4 != 0) {
              piVar8 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == lVar3) {
                  puVar6 = (undefined8 *)(lVar12 + (long)*piVar8 * 0x10 + 0x138);
                  goto LAB_0339d354;
                }
                uVar4 = uVar4 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar4 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar9,lVar3,0);
LAB_0339d354:
            (*(code *)*puVar6)(plVar9,uStack_36,puVar6[1]);
          }
        }
        return;
      }
    }
  }
LAB_02dc93f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


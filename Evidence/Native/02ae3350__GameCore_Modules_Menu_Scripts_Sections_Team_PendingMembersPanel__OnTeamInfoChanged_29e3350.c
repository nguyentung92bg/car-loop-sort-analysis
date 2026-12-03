/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$OnTeamInfoChanged
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnTeamInfoChanged (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, _Project_Scripts_Backend_Models_TeamInfo_o* info, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$OnTeamInfoChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnTeamInfoChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this,
   _Project_Scripts_Backend_Models_TeamInfo_o* info, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__OnTeamInfoChanged_29e3350
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined4 uStack_38;
  undefined4 auStack_34 [3];
  
  if (param_2 == 0) {
    lVar8 = *param_1;
  }
  else {
    iVar3 = _Project_Scripts_Backend_Models_TeamInfo__get_MyRole_2ce449c(param_2,0);
    if (iVar3 != 1) {
      uVar4 = _Project_Scripts_Backend_Models_TeamInfo__get_Size_2ce4440(param_2,0);
      puVar2 = PTR_DAT_0606e950;
      puVar1 = PTR_DAT_0606da70;
      if ((bRam000000000646e015 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0606da70);
        FUN_028c25b8(PTR_DAT_060727b8);
        bRam000000000646e015 = 1;
      }
      plVar9 = (long *)param_1[0xb];
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      auStack_34[0] = uVar4;
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,auStack_34);
      if (plVar5 == (long *)0x0) {
LAB_02ae3258:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((lVar8 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02ae324c:
        uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,0);
      }
      puVar1 = PTR_DAT_060727b8;
      if ((int)plVar5[3] != 0) {
        plVar5[4] = lVar8;
        thunk_FUN_028d9024(plVar5 + 4,lVar8);
        lVar8 = *(long *)puVar1;
        if (lVar8 == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40));
          if (lVar8 == 0) goto LAB_02ae324c;
          lVar8 = *(long *)puVar1;
        }
        if (1 < *(uint *)(plVar5 + 3)) {
          plVar5[5] = lVar8;
          thunk_FUN_028d9024();
          lVar8 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          uStack_38 = 0;
          if (lVar8 != 0) {
            uStack_38 = _Project_Scripts_Backend_Models_TeamInfo__get_Capacity_2ce445c(lVar8,0);
          }
          lVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
          if ((lVar8 != 0) &&
             (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
          goto LAB_02ae324c;
          puVar1 = PTR_DAT_060711c8;
          if (2 < *(uint *)(plVar5 + 3)) {
            plVar5[6] = lVar8;
            thunk_FUN_028d9024(plVar5 + 6,lVar8);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar5,0);
            if (plVar9 != (long *)0x0) {
              (**(code **)(*plVar9 + 0x558))(plVar9,uVar7,*(undefined8 *)(*plVar9 + 0x560));
              return;
            }
            goto LAB_02ae3258;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar8 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x02ae33a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar8 + 0x1b8))(param_1,0,0,*(undefined8 *)(lVar8 + 0x1c0));
  return;
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetCapacityText
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetCapacityText (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.TeamContainer$$SetCapacityText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetCapacityText
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_TeamContainer__SetCapacityText_2a3c81c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e2ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e2ef = 1;
  }
  lVar7 = *(long *)(param_1 + 0x50);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  puVar1 = PTR_DAT_0606e950;
  if (*(long *)(param_1 + 0x20) != 0) {
    uStack_34 = _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_Size_2ce47f0
                          (*(long *)(param_1 + 0x20),0);
    lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
    if (plVar3 != (long *)0x0) {
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02b3c9f0:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar3[3] != 0) {
        plVar3[4] = lVar4;
        thunk_FUN_028d9024(plVar3 + 4,lVar4);
        lVar4 = *(long *)puVar2;
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
          if (lVar4 == 0) goto LAB_02b3c9f0;
          lVar4 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar3 + 3)) {
          plVar3[5] = lVar4;
          thunk_FUN_028d9024();
          if (*(long *)(param_1 + 0x20) != 0) {
            uStack_38 = _Project_Scripts_Backend_Models_TeamLeaderboardEntry__get_Capacity_2ce480c
                                  (*(long *)(param_1 + 0x20),0);
            lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
            if ((lVar4 != 0) &&
               (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
            goto LAB_02b3c9f0;
            puVar1 = PTR_DAT_060711c8;
            if (*(uint *)(plVar3 + 3) < 3) goto LAB_02b3c9ec;
            plVar3[6] = lVar4;
            thunk_FUN_028d9024(plVar3 + 6,lVar4);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar3,0);
            if (lVar7 != 0) {
              TMPro_TMP_Text__SetText_5783364(lVar7,uVar6,1,0);
              return;
            }
          }
          goto LAB_02b3c9e8;
        }
      }
LAB_02b3c9ec:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02b3c9e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


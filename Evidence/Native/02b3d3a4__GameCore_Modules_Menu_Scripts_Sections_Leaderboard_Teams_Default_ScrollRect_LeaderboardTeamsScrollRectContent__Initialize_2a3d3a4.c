/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.ScrollRect.LeaderboardTeamsScrollRectContent$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRectContent__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRectContent_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* pooledScrollRect, System_Collections_Generic_List_TeamLeaderboardEntry__o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Teams.Default.ScrollRect.LeaderboardTeamsScrollRectContent$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRectContent__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRectContent_o*
   __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o*
   pooledScrollRect, System_Collections_Generic_List_TeamLeaderboardEntry__o* data, int32_t
   direction, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Teams_Default_ScrollRect_LeaderboardTeamsScrollRectContent__Initialize_2a3d3a4
               (long param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  
  puVar3 = PTR_DAT_0607a638;
  puVar2 = PTR_DAT_06072730;
  if ((bRam000000000646e2f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a640);
    FUN_028c25b8(PTR_DAT_0607a648);
    FUN_028c25b8(PTR_DAT_06072730);
    FUN_028c25b8(PTR_DAT_0607a650);
    FUN_028c25b8(PTR_DAT_0607a658);
    FUN_028c25b8(PTR_DAT_0607a638);
    FUN_028c25b8(PTR_DAT_0607a660);
    FUN_028c25b8(PTR_DAT_0607a668);
    FUN_028c25b8(PTR_DAT_0607a670);
    FUN_028c25b8(PTR_DAT_0607a678);
    FUN_028c25b8(PTR_DAT_0607a680);
    FUN_028c25b8(PTR_DAT_0607a688);
    bRam000000000646e2f8 = 1;
  }
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___Initialize_3863d04
            (param_1,param_2,param_3,param_4,*(undefined8 *)puVar3);
  plVar4 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607a688;
  if (plVar4 == (long *)0x0) {
    return;
  }
  lVar5 = *(long *)PTR_DAT_0607a688;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar3;
  }
  lVar11 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar11 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar3;
    }
    uVar13 = **(undefined8 **)(lVar5 + 0xb8);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a670);
    System_Predicate_object____ctor_3873ed0(lVar11,uVar13,*(undefined8 *)PTR_DAT_0607a678,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar6 = lVar11;
    thunk_FUN_028d9024(plVar6,lVar11);
  }
  if (param_3 != 0) {
    lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                      (param_3,lVar11,*(undefined8 *)PTR_DAT_0607a658);
    lVar8 = *plVar4;
    lVar11 = *(long *)puVar2;
    uVar1 = *(ushort *)(lVar8 + 0x12e);
    uVar9 = (ulong)uVar1;
    if (lVar5 == 0) {
      if (uVar1 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar11) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
            goto LAB_02b3d728;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar11,7);
LAB_02b3d728:
      (*(code *)*puVar7)(plVar4,0,puVar7[1]);
      lVar5 = *plVar4;
      lVar11 = *(long *)PTR_DAT_0607a640;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)(lVar11 + 0x20)) {
            lVar5 = lVar5 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar11 + 0x50)) * 0x10 + 0x138;
            goto LAB_02b3d794;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      lVar5 = FUN_028afe54(plVar4);
LAB_02b3d794:
      lVar11 = thunk_FUN_02863270(*(undefined8 *)(lVar5 + 8),lVar11);
      UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 8);
      lVar5 = 0;
      uVar13 = 0;
    }
    else {
      if (uVar1 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar11) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
            goto LAB_02b3d5e8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar11,7);
LAB_02b3d5e8:
      (*(code *)*puVar7)(plVar4,1,puVar7[1]);
      lVar11 = *(long *)puVar3;
      lVar8 = *(long *)(param_1 + 0x50);
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar3;
      }
      lVar12 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
      if (lVar12 == 0) {
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar3;
        }
        uVar13 = **(undefined8 **)(lVar11 + 0xb8);
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a668);
        System_Predicate_object____ctor_3873ed0(lVar12,uVar13,*(undefined8 *)PTR_DAT_0607a680,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
        *plVar6 = lVar12;
        thunk_FUN_028d9024(plVar6,lVar12);
      }
      if (lVar8 == 0) goto LAB_02b3d7d0;
      uVar13 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar8,lVar12,*(undefined8 *)PTR_DAT_0607a650);
      lVar11 = *plVar4;
      lVar8 = *(long *)PTR_DAT_0607a648;
      uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)(lVar8 + 0x20)) {
            lVar11 = lVar11 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138
            ;
            goto LAB_02b3d6f0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      lVar11 = FUN_028afe54(plVar4);
LAB_02b3d6f0:
      lVar11 = thunk_FUN_02863270(*(undefined8 *)(lVar11 + 8),lVar8);
      UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 8);
    }
                    /* WARNING: Could not recover jumptable at 0x02b3d7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar4,param_2,lVar5,uVar13,lVar11);
    return;
  }
LAB_02b3d7d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


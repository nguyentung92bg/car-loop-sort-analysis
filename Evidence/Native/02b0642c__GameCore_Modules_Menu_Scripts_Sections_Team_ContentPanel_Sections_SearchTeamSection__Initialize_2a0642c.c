/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__Initialize_2a0642c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 aauStack_50 [2] [16];
  
  puVar3 = PTR_DAT_06079618;
  puVar1 = PTR_DAT_06079610;
  if ((bRam000000000646e146 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
                    /* try { // try from 02b0646c to 02c064fb has its CatchHandler @ 02b0646c
                       catch() { ... } // from try @ 02b0646c with catch @ 02b0646c
                       catch() { ... } // from try @ 02b06754 with catch @ 02b0646c
                       catch() { ... } // from try @ 02b06860 with catch @ 02b0646c
                       catch() { ... } // from try @ 02b068c8 with catch @ 02b0646c
                       catch() { ... } // from try @ 02b069ac with catch @ 02b0646c */
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06079610);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06079618);
    bRam000000000646e146 = 1;
  }
  puVar2 = PTR_DAT_06078a00;
  lVar9 = *(long *)puVar3;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
  }
  if (param_1 != (long *)0x0) {
    param_1[4] = lVar9;
    thunk_FUN_028d9024();
    **(undefined8 **)(*(long *)puVar1 + 0xb8) = 0;
    thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar1 + 0xb8),0);
    lVar10 = *param_1;
    lVar9 = *(long *)puVar2;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
                    /* try { // try from 02b064fc to 02c0650b has its CatchHandler @ 02b0687c */
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar9) {
                    /* try { // try from 02b06534 to 02c0653b has its CatchHandler @ 02b06874 */
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x13) * 0x10 + 0x138);
          goto LAB_02b06538;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar9,0x13);
LAB_02b06538:
    puVar1 = PTR_DAT_060727c8;
    (*(code *)*puVar7)(param_1,puVar7[1]);
    lVar10 = *param_1;
    lVar9 = *(long *)puVar2;
                    /* try { // try from 02b06554 to 02c06577 has its CatchHandler @ 02b06898 */
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar9) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
          goto LAB_02b0659c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
                    /* try { // try from 02b0657c to 02c0659b has its CatchHandler @ 02b06870 */
    puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar9,0xf);
LAB_02b0659c:
    (*(code *)*puVar7)(param_1,puVar7[1]);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02b065b8 to 02c065bb has its CatchHandler @ 02b06868 */
                    /* try { // try from 02b065c0 to 02c065cb has its CatchHandler @ 02b0686c */
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar9 = *(long *)puVar1;
                    /* try { // try from 02b065e0 to 02c066ab has its CatchHandler @ 02b06890 */
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c();
      lVar9 = *(long *)puVar1;
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
    if ((lVar9 != 0) &&
       (lVar9 = System_Lazy_object___get_Value_34b5d60(lVar9,*(undefined8 *)PTR_DAT_06078700),
       lVar9 != 0)) {
      if ((bRam000000000646f937 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a4c8,0);
        bRam000000000646f937 = 1;
      }
      uVar12 = _Project_Scripts_Backend_Services_TeamService__get_UserWaitingForApprovalToJoinATeam_2cc9400
                         (lVar9);
      puVar1 = PTR_DAT_0607a4c8;
      if ((uVar12 & 1) == 0) {
        return;
      }
      auVar15 = _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(lVar9);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                (auVar15._0_8_,auVar15._8_8_,*(undefined8 *)puVar1);
      auVar15 = _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams_2cc73ec(lVar9);
      puVar1 = PTR_DAT_06071028;
      if ((bRam000000000647c9d9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
        FUN_028c25b8(PTR_DAT_060cfd10);
        FUN_028c25b8(PTR_DAT_060cfd18);
        FUN_028c25b8(PTR_DAT_060cfd20);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000647c9d9 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      aauStack_50[0] = auVar15;
      thunk_FUN_028d9024(aauStack_50,0);
      uVar5 = aauStack_50[0]._8_8_;
      uVar4 = aauStack_50[0]._0_8_;
      if (cRam000000000646d649 == '\0') {
        FUN_028c25b8(PTR_DAT_06071028);
        cRam000000000646d649 = '\x01';
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d64a == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64a = '\x01';
      }
      puVar1 = PTR_DAT_06071030;
      if ((long *)uVar4 != (long *)0x0) {
        lVar9 = *(long *)uVar4;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071030) {
              puVar7 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(uVar4,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar6 = (*(code *)*puVar7)(uVar4,uVar5 & 0xffffffff,puVar7[1]);
        puVar3 = PTR_DAT_060cfd20;
        if (iVar6 == 0) {
          lVar9 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar3;
          }
          lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
          if (lVar10 == 0) {
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar3;
            }
            uVar14 = **(undefined8 **)(lVar9 + 0xb8);
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar10,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar8 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
            *plVar8 = lVar10;
            thunk_FUN_028d9024(plVar8,lVar10);
          }
          uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar4,uVar5,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar11 = *(long *)uVar4;
          lVar9 = *(long *)puVar1;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar9) {
                puVar7 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(uVar4,lVar9,1);
LAB_056a12ec:
          (*(code *)*puVar7)(uVar4,lVar10,uVar14,uVar5 & 0xffffffff,puVar7[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar4 != (long *)0x0) {
        lVar10 = *(long *)uVar4;
        lVar9 = *(long *)puVar1;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              puVar7 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(uVar4,lVar9,2);
LAB_056a12c8:
        (*(code *)*puVar7)(uVar4,uVar5 & 0xffffffff,puVar7[1]);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


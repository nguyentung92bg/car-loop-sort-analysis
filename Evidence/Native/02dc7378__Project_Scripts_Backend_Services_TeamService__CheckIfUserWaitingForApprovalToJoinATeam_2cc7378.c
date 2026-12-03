/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$CheckIfUserWaitingForApprovalToJoinATeam
void _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$CheckIfUserWaitingForApprovalToJoinATeam
   void _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__CheckIfUserWaitingForApprovalToJoinATeam_2cc7378
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646f937 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646f937 = 1;
  }
  uVar6 = _Project_Scripts_Backend_Services_TeamService__get_UserWaitingForApprovalToJoinATeam_2cc9400
                    (param_1);
  puVar1 = PTR_DAT_0607a4c8;
  if ((uVar6 & 1) == 0) {
    return;
  }
  auVar14 = _Project_Scripts_Backend_Services_TeamService__TryToSetMyTeam_2cc6cf4(param_1);
  Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
            (auVar14._0_8_,auVar14._8_8_,*(undefined8 *)puVar1);
  auVar14 = _Project_Scripts_Backend_Services_TeamService__RefreshRequestedTeams_2cc73ec(param_1);
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000647c9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
    FUN_028c25b8(PTR_DAT_060cfd10);
    FUN_028c25b8(PTR_DAT_060cfd18);
    FUN_028c25b8(PTR_DAT_060cfd20);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000647c9d9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  aauStack_50[0] = auVar14;
  thunk_FUN_028d9024(aauStack_50,0);
  uVar4 = aauStack_50[0]._8_8_;
  uVar3 = aauStack_50[0]._0_8_;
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
  if ((long *)uVar3 != (long *)0x0) {
    lVar9 = *(long *)uVar3;
    uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar6 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
          puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar6 = uVar6 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar5 = (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar5 == 0) {
      lVar9 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar9 + 0xe0) == 0) {
        FUN_028c272c();
        lVar9 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
      if (lVar10 == 0) {
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar9 + 0xb8);
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar10,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar8 = lVar10;
        thunk_FUN_028d9024(plVar8,lVar10);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar11 = *(long *)uVar3;
      lVar9 = *(long *)puVar1;
      uVar6 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar6 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar9) {
            puVar7 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar6 = uVar6 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar9,1);
LAB_056a12ec:
      (*(code *)*puVar7)(uVar3,lVar10,uVar13,uVar4 & 0xffffffff,puVar7[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar3 != (long *)0x0) {
    lVar10 = *(long *)uVar3;
    lVar9 = *(long *)puVar1;
    uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar6 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar9) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar6 = uVar6 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar9,2);
LAB_056a12c8:
    (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
  }
  return;
}


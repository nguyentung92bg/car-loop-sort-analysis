/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberJoined
void _Project_Scripts_Backend_Services_TeamService__OnMemberJoined (_Project_Scripts_Backend_Services_TeamService_o* __this, ElephantSocial_Chat_Model_JoinAcceptMessage_o* joinAccept, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$OnMemberJoined
   void _Project_Scripts_Backend_Services_TeamService__OnMemberJoined
   (_Project_Scripts_Backend_Services_TeamService_o* __this,
   ElephantSocial_Chat_Model_JoinAcceptMessage_o* joinAccept, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__OnMemberJoined_2cc8fb8
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
                    /* catch() { ... } // from try @ 02dc8b9c with catch @ 02dc8fb8 */
                    /* catch() { ... } // from try @ 02dc8af8 with catch @ 02dc8fbc
                       catch() { ... } // from try @ 02dc8f30 with catch @ 02dc8fbc */
  if (*(long *)(param_1 + 0x20) == 0) {
    return;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                    (*(long *)(param_1 + 0x20),*(undefined8 *)(param_2 + 0x58));
                    /* try { // try from 02dc8fd4 to 02ec8feb has its CatchHandler @ 02dc90c8 */
  if (lVar6 != 0) {
    return;
  }
  auVar14 = _Project_Scripts_Backend_Services_TeamService__RefreshMyTeam_2cc76c4(param_1);
  puVar1 = PTR_DAT_06071028;
                    /* try { // try from 02dc8fec to 02ec90b7 has its CatchHandler @ 02dc8968 */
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
    lVar6 = *(long *)uVar3;
    uVar11 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
          puVar7 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar5 = (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar5 == 0) {
      lVar6 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar2;
      }
      lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
      if (lVar9 == 0) {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar6 + 0xb8);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar9,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar8 = lVar9;
        thunk_FUN_028d9024(plVar8,lVar9);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar10 = *(long *)uVar3;
      lVar6 = *(long *)puVar1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar6) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar6,1);
LAB_056a12ec:
      (*(code *)*puVar7)(uVar3,lVar9,uVar13,uVar4 & 0xffffffff,puVar7[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar3 != (long *)0x0) {
    lVar9 = *(long *)uVar3;
    lVar6 = *(long *)puVar1;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar6) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(uVar3,lVar6,2);
LAB_056a12c8:
    (*(code *)*puVar7)(uVar3,uVar4 & 0xffffffff,puVar7[1]);
  }
  return;
}


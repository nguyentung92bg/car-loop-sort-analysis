/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$AddAcceptedMemberToRoster
void _Project_Scripts_Backend_Services_TeamService__AddAcceptedMemberToRoster (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$AddAcceptedMemberToRoster
   void _Project_Scripts_Backend_Services_TeamService__AddAcceptedMemberToRoster
   (_Project_Scripts_Backend_Services_TeamService_o* __this, System_String_o* socialID, const
   MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__AddAcceptedMemberToRoster_2cc9d98
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_50 [16];
  
  puVar2 = PTR_DAT_060888e8;
  if ((bRam000000000646f941 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060837b8);
    FUN_028c25b8(PTR_DAT_06084f48);
    FUN_028c25b8(PTR_DAT_06078b08);
    FUN_028c25b8(PTR_DAT_06083660);
    FUN_028c25b8(PTR_DAT_060888f0);
    FUN_028c25b8(PTR_DAT_060888e8);
                    /* try { // try from 02dc9e0c to 02ec9e13 has its CatchHandler @ 02dc9ec0 */
    bRam000000000646f941 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02dc9e24 to 02ec9e2f has its CatchHandler @ 02dc9ebc */
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar3 = PTR_DAT_060888f0;
  puVar2 = PTR_DAT_06083660;
  if (lVar6 != 0) {
    puVar15 = (undefined8 *)(lVar6 + 0x10);
    *puVar15 = param_2;
                    /* try { // try from 02dc9e44 to 02ec9e4f has its CatchHandler @ 02dc9ef0 */
    thunk_FUN_028d9024(puVar15,param_2);
    lVar13 = *(long *)(param_1 + 0x60);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02dc9e64 to 02ec9e6b has its CatchHandler @ 02dc9eb4 */
    System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar3,0);
    if (lVar13 != 0) {
                    /* try { // try from 02dc9e7c to 02ec9e87 has its CatchHandler @ 02dc9eb0 */
      lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar13,uVar7,*(undefined8 *)PTR_DAT_06084f48);
                    /* try { // try from 02dc9e8c to 02ec9e8f has its CatchHandler @ 02dc9f0c */
                    /* try { // try from 02dc9e90 to 02ec9e93 has its CatchHandler @ 02dc9f08 */
      plVar14 = (long *)(param_1 + 0x20);
      lVar13 = *plVar14;
                    /* try { // try from 02dc9e94 to 02ec9e97 has its CatchHandler @ 02dc9f00 */
                    /* try { // try from 02dc9e98 to 02ec9e9b has its CatchHandler @ 02dc9f28 */
                    /* try { // try from 02dc9e9c to 02ec9e9f has its CatchHandler @ 02dc9f14 */
                    /* try { // try from 02dc9ea0 to 02ec9ea3 has its CatchHandler @ 02dc9f10 */
                    /* try { // try from 02dc9ea4 to 02ec9ea7 has its CatchHandler @ 02dc9eec */
      if (((lVar13 == 0) || (lVar6 == 0)) || (*(long *)(lVar13 + 0x40) == 0)) {
                    /* catch() { ... } // from try @ 02dc9bf4 with catch @ 02dc9f20 */
                    /* catch() { ... } // from try @ 02dc98c0 with catch @ 02dc9f24
                       catch() { ... } // from try @ 02dc9af0 with catch @ 02dc9f24
                       catch() { ... } // from try @ 02dc9cb4 with catch @ 02dc9f24 */
        auVar17 = _Project_Scripts_Backend_Services_TeamService__RefreshMyTeam_2cc76c4(param_1);
        puVar2 = PTR_DAT_06071028;
                    /* catch() { ... } // from try @ 02dc9b3c with catch @ 02dc9f28
                       catch() { ... } // from try @ 02dc9e98 with catch @ 02dc9f28 */
        if ((bRam000000000647c9d9 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0608e1a0,auVar17._8_8_,0);
          FUN_028c25b8(PTR_DAT_060cfd10);
          FUN_028c25b8(PTR_DAT_060cfd18);
          FUN_028c25b8(PTR_DAT_060cfd20);
          FUN_028c25b8(PTR_DAT_06071028);
          bRam000000000647c9d9 = 1;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        auStack_50 = auVar17;
        thunk_FUN_028d9024(auStack_50,0);
        uVar4 = auStack_50._8_8_;
        uVar7 = auStack_50._0_8_;
        if (cRam000000000646d649 == '\0') {
          FUN_028c25b8(PTR_DAT_06071028);
          cRam000000000646d649 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d64a == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam000000000646d64a = '\x01';
        }
        puVar2 = PTR_DAT_06071030;
        if ((long *)uVar7 != (long *)0x0) {
          lVar6 = *(long *)uVar7;
          uVar11 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
                puVar15 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_056a113c;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar15 = (undefined8 *)FUN_028afe54(uVar7,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
          iVar5 = (*(code *)*puVar15)(uVar7,uVar4 & 0xffffffff,puVar15[1]);
          puVar3 = PTR_DAT_060cfd20;
          if (iVar5 == 0) {
            lVar6 = *(long *)PTR_DAT_060cfd20;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar3;
            }
            lVar13 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
            if (lVar13 == 0) {
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar3;
              }
              uVar16 = **(undefined8 **)(lVar6 + 0xb8);
              lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
              System_Action_object____ctor_3688f8c(lVar13,uVar16,*(undefined8 *)PTR_DAT_060cfd18,0);
              plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
              *plVar14 = lVar13;
              thunk_FUN_028d9024(plVar14,lVar13);
            }
            uVar16 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                               (uVar7,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
            if (cRam0000000006473a1b == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam0000000006473a1b = '\x01';
            }
            lVar8 = *(long *)uVar7;
            lVar6 = *(long *)puVar2;
            uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar6) {
                  puVar15 = (undefined8 *)(lVar8 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                  goto LAB_056a12ec;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar15 = (undefined8 *)FUN_028afe54(uVar7,lVar6,1);
LAB_056a12ec:
            (*(code *)*puVar15)(uVar7,lVar13,uVar16,uVar4 & 0xffffffff,puVar15[1]);
            return;
          }
        }
        if (cRam000000000646d64b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam000000000646d64b = '\x01';
        }
        if ((long *)uVar7 != (long *)0x0) {
          lVar13 = *(long *)uVar7;
          lVar6 = *(long *)puVar2;
          uVar11 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar6) {
                puVar15 = (undefined8 *)(lVar13 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                goto LAB_056a12c8;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar15 = (undefined8 *)FUN_028afe54(uVar7,lVar6,2);
LAB_056a12c8:
          (*(code *)*puVar15)(uVar7,uVar4 & 0xffffffff,puVar15[1]);
        }
        return;
      }
                    /* try { // try from 02dc9ea8 to 02ec9eab has its CatchHandler @ 02dc9ee8 */
                    /* try { // try from 02dc9eac to 02ec9eaf has its CatchHandler @ 02dc9edc */
                    /* catch() { ... } // from try @ 02dc9e7c with catch @ 02dc9eb0
                       try { // try from 02dc9eb0 to 02ec9f3f has its CatchHandler @ 02dc97e4 */
      lVar13 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamMember_2cc8d04
                         (lVar13,*puVar15);
                    /* catch() { ... } // from try @ 02dc9e64 with catch @ 02dc9eb4 */
      if (lVar13 == 0) {
                    /* catch() { ... } // from try @ 02dc9a1c with catch @ 02dc9eb8 */
                    /* catch() { ... } // from try @ 02dc9e24 with catch @ 02dc9ebc */
        *(undefined4 *)(lVar6 + 0x28) = 1;
                    /* catch() { ... } // from try @ 02dc9e0c with catch @ 02dc9ec0 */
                    /* catch() { ... } // from try @ 02dc99a4 with catch @ 02dc9ec4 */
                    /* catch() { ... } // from try @ 02dc9a24 with catch @ 02dc9ec8 */
                    /* catch() { ... } // from try @ 02dc99f0 with catch @ 02dc9ecc */
        if ((*plVar14 == 0) || (lVar13 = *(long *)(*plVar14 + 0x40), lVar13 == 0))
        goto LAB_02dc9f94;
                    /* catch() { ... } // from try @ 02dc99e4 with catch @ 02dc9ed0 */
                    /* catch() { ... } // from try @ 02dc99d8 with catch @ 02dc9ed4 */
                    /* catch() { ... } // from try @ 02dc99c8 with catch @ 02dc9ed8 */
                    /* catch() { ... } // from try @ 02dc9eac with catch @ 02dc9edc */
        lVar8 = *(long *)(lVar13 + 0x10);
                    /* catch() { ... } // from try @ 02dc9bb4 with catch @ 02dc9ee0 */
        lVar10 = *(long *)PTR_DAT_060837b8;
                    /* catch() { ... } // from try @ 02dc99a8 with catch @ 02dc9ee4 */
                    /* catch() { ... } // from try @ 02dc9ea8 with catch @ 02dc9ee8 */
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02dc9ea4 with catch @ 02dc9eec */
        if (lVar8 == 0) goto LAB_02dc9f94;
                    /* catch() { ... } // from try @ 02dc9a44 with catch @ 02dc9ef0
                       catch() { ... } // from try @ 02dc9e44 with catch @ 02dc9ef0 */
        uVar1 = *(uint *)(lVar13 + 0x18);
                    /* catch() { ... } // from try @ 02dc9bd4 with catch @ 02dc9ef4 */
                    /* catch() { ... } // from try @ 02dc9bb8 with catch @ 02dc9ef8 */
                    /* catch() { ... } // from try @ 02dc9b18 with catch @ 02dc9efc */
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    /* catch() { ... } // from try @ 02dc9e94 with catch @ 02dc9f00 */
                    /* catch() { ... } // from try @ 02dc9b08 with catch @ 02dc9f04 */
                    /* catch() { ... } // from try @ 02dc9e90 with catch @ 02dc9f08 */
          *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                    /* catch() { ... } // from try @ 02dc9e8c with catch @ 02dc9f0c */
          plVar9 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
          *plVar9 = lVar6;
                    /* catch() { ... } // from try @ 02dc997c with catch @ 02dc9f10
                       catch() { ... } // from try @ 02dc9ea0 with catch @ 02dc9f10 */
                    /* catch() { ... } // from try @ 02dc9968 with catch @ 02dc9f14
                       catch() { ... } // from try @ 02dc9e9c with catch @ 02dc9f14 */
                    /* catch() { ... } // from try @ 02dc9b80 with catch @ 02dc9f18 */
          thunk_FUN_028d9024(plVar9,lVar6);
                    /* catch() { ... } // from try @ 02dc9934 with catch @ 02dc9f1c */
        }
        else {
                    /* try { // try from 02dc9f40 to 02ec9f57 has its CatchHandler @ 02dca044 */
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar13,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70)
                    );
        }
        lVar6 = *plVar14;
                    /* try { // try from 02dc9f58 to 02eca033 has its CatchHandler @ 02dc97e4 */
        if ((lVar6 == 0) || (*(long *)(lVar6 + 0x40) == 0)) goto LAB_02dc9f94;
        *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)(*(long *)(lVar6 + 0x40) + 0x18);
        _Project_Scripts_Backend_Services_TeamServiceExtensions__SortMembers_2cc9fa0();
      }
      thunk_FUN_028d9024(plVar14,*(undefined8 *)(param_1 + 0x20));
      if ((bRam000000000646f911 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607ecd0);
        FUN_028c25b8(PTR_DAT_06078db8);
        bRam000000000646f911 = 1;
      }
      if (*(long *)(param_1 + 0x50) != 0) {
        System_Collections_Generic_HashSet_object___Clear_4ad4094
                  (*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_0607ecd0);
        if (*(long *)(param_1 + 0x20) == 0) {
          lVar6 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          uVar7 = 0;
          if (lVar6 == 0) {
            return;
          }
        }
        else {
          uVar7 = _Project_Scripts_Backend_Services_TeamService__ClearRequestedTeams_2cc7280
                            (param_1);
          _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c(uVar7,0);
          lVar6 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          if (lVar6 == 0) {
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078db8);
            _Project_Scripts_Backend_Models_TeamInfo___ctor_2ce44f8(uVar7,0);
            _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar7,0);
          }
          lVar6 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
          if (lVar6 == 0) goto LAB_02dc6b18;
          uVar7 = _Project_Scripts_Backend_Models_TeamInfo__Update_2ce4614
                            (lVar6,*(undefined8 *)(param_1 + 0x20),0);
        }
        _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(uVar7,0);
        lVar6 = *(long *)(param_1 + 0x28);
        if (lVar6 == 0) {
          return;
        }
        uVar7 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0);
                    /* WARNING: Could not recover jumptable at 0x02dc6b08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),uVar7,*(undefined8 *)(lVar6 + 0x28));
        return;
      }
LAB_02dc6b18:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02dc9f94:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


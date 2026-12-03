/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyRank
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyRank
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank_2a54774(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  
  if ((bRam000000000646e3cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af58);
    FUN_028c25b8(PTR_DAT_0607af60);
    FUN_028c25b8(PTR_DAT_0607af68);
    FUN_028c25b8(PTR_DAT_0607af70);
    bRam000000000646e3cd = 1;
  }
  iVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0
                    (param_1);
  if (iVar3 < 1) {
    return 0;
  }
  lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  puVar2 = PTR_DAT_0607af70;
  if (lVar7 == 0) goto LAB_02b54990;
  lVar7 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_Members_2cc31bc(lVar7,0);
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c(lVar10);
    lVar10 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_0607af58;
  lVar12 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
  if (lVar12 == 0) {
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
      lVar10 = *(long *)puVar2;
    }
    uVar13 = **(undefined8 **)(lVar10 + 0xb8);
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607af60);
    System_Predicate_object____ctor_3873ed0(lVar12,uVar13,*(undefined8 *)PTR_DAT_0607af68,0);
    plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar8 = lVar12;
    thunk_FUN_028d9024(plVar8,lVar12);
  }
  uVar4 = System_Array__FindIndex_object__31dc274(lVar7,lVar12,*(undefined8 *)puVar1);
  if ((int)uVar4 < 0) {
    uVar5 = 0;
  }
  else {
    if (lVar7 == 0) goto LAB_02b54990;
    if (*(uint *)(lVar7 + 0x18) <= uVar4) {
LAB_02b54994:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    lVar10 = *(long *)(lVar7 + (ulong)uVar4 * 8 + 0x20);
    if (lVar10 == 0) goto LAB_02b54990;
    uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_ContributionStateExtensions__ToContributionState_2a512a8
                      (*(undefined8 *)(lVar10 + 0x20));
  }
  if (param_1 != 0) {
    uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetLocalContribution_2a54998
                      (param_1,uVar5);
    uVar9 = uVar4;
    if ((int)uVar4 < 0) {
      uVar9 = 0x7fffffff;
    }
    if (lVar7 != 0) {
      if ((int)*(ulong *)(lVar7 + 0x18) < 1) {
        return 1;
      }
      uVar14 = 0;
      uVar11 = *(ulong *)(lVar7 + 0x18) & 0xffffffff;
      iVar15 = 1;
      do {
        if (uVar4 != uVar14) {
          if (uVar11 <= uVar14) goto LAB_02b54994;
          lVar10 = *(long *)(lVar7 + 0x20 + uVar14 * 8);
          if (lVar10 == 0) break;
          uVar11 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_ContributionStateExtensions__ToContributionState_2a512a8
                             (*(undefined8 *)(lVar10 + 0x20));
          iVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CompareBoardOrder_2a54a04
                            (uVar11,uVar11 & 0xffffffff,*(undefined4 *)(lVar10 + 0x18),
                             uVar14 & 0xffffffff,uVar5,iVar3,uVar9);
          iVar15 = iVar15 - (iVar6 >> 0x1f);
        }
        uVar11 = (ulong)*(uint *)(lVar7 + 0x18);
        uVar14 = uVar14 + 1;
        if ((long)(int)*(uint *)(lVar7 + 0x18) <= (long)uVar14) {
          return iVar15;
        }
      } while( true );
    }
  }
LAB_02b54990:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


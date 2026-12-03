/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$GetRacers
System_Collections_Generic_List_Racer__o* _Project_Scripts_Backend_Services_LeaderboardService__GetRacers (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, int32_t leaderboardType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$GetRacers
   System_Collections_Generic_List_Racer__o*
   _Project_Scripts_Backend_Services_LeaderboardService__GetRacers
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, int32_t leaderboardType, const
   MethodInfo* method); */

long _Project_Scripts_Backend_Services_LeaderboardService__GetRacers_2cb5b24
               (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  
  if ((bRam000000000646f891 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080268);
    FUN_028c25b8(PTR_DAT_06080270);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_06080278);
    FUN_028c25b8(PTR_DAT_06080280);
    FUN_028c25b8(PTR_DAT_060745d0);
    FUN_028c25b8(PTR_DAT_0607f5e0);
    bRam000000000646f891 = 1;
  }
  lVar10 = *(long *)(param_1 + 0x18);
  if (lVar10 != 0) {
    if (param_2 == 0) {
      lVar10 = *(long *)(lVar10 + 0x18);
    }
    else {
      lVar10 = *(long *)(lVar10 + 0x20);
    }
    if (((lVar10 != 0) &&
        (lVar10 = ElephantSocial_Leaderboard_LeaderboardRecords__GetRecords_2c35e74(lVar10,0),
        puVar7 = PTR_DAT_06080280, puVar6 = PTR_DAT_06080268, puVar5 = PTR_DAT_0607f5e0,
        puVar4 = PTR_DAT_060745d0, lVar10 != 0)) &&
       (lVar14 = *(long *)(param_1 + 0x28), lVar14 != 0)) {
      iVar13 = 0;
      do {
        iVar1 = *(int *)(lVar10 + 0x18);
        iVar2 = *(int *)(lVar14 + 0x18);
        if (iVar1 <= iVar13) {
          if (iVar2 - iVar1 != 0 && iVar1 <= iVar2) {
            System_Collections_Generic_List_object___RemoveRange_35b51ec
                      (lVar14,iVar1,iVar2 - iVar1,*(undefined8 *)PTR_DAT_06080270);
            lVar14 = *(long *)(param_1 + 0x28);
          }
          return lVar14;
        }
        if (iVar13 < iVar2) {
          uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar14,iVar13,*(undefined8 *)puVar4);
          uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar10,iVar13,*(undefined8 *)puVar7);
          _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer_29b85b8
                    (uVar8,uVar9,iVar13,0);
        }
        else {
          uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
          _GameCore_Modules_Race_Scripts_Racer___ctor_29b85a0(uVar8,0);
          uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar10,iVar13,*(undefined8 *)puVar7);
          uVar8 = _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer_29b85b8
                            (uVar8,uVar9,iVar13,0);
          lVar11 = *(long *)(lVar14 + 0x10);
          lVar12 = *(long *)puVar6;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar11 == 0) break;
          uVar3 = *(uint *)(lVar14 + 0x18);
          if (uVar3 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(lVar14 + 0x18) = uVar3 + 1;
            *(undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20) = uVar8;
            thunk_FUN_028d9024();
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar14,uVar8,
                       *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
          }
        }
        lVar14 = *(long *)(param_1 + 0x28);
        iVar13 = iVar13 + 1;
      } while (lVar14 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


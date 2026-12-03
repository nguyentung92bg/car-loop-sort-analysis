/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetGrandLeagueRank
int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetGrandLeagueRank (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$GetGrandLeagueRank
   int32_t _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetGrandLeagueRank
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetGrandLeagueRank_29410d8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((bRam000000000646da07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060745c0);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_060746a0);
    FUN_028c25b8(PTR_DAT_060745f8);
    bRam000000000646da07 = 1;
  }
  if (cRam000000000646da9e == '\0') {
    FUN_028c25b8(PTR_DAT_060724a0);
    cRam000000000646da9e = '\x01';
  }
  puVar1 = PTR_DAT_060724a0;
  if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) goto LAB_02a412b4;
  lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                    (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0);
  if ((lVar4 != 0) &&
     (uVar5 = _Project_Scripts_Backend_Models_Tourney__get_BoardPlayersExist_2ce4b6c(lVar4,0),
     (uVar5 & 1) != 0)) {
    if (cRam000000000646da9e == '\0') {
      FUN_028c25b8(PTR_DAT_060724a0);
      cRam000000000646da9e = '\x01';
    }
    lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar4 == 0) goto LAB_02a412b4;
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(lVar4,0);
    puVar2 = PTR_DAT_060745f8;
    lVar7 = *(long *)PTR_DAT_060745f8;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
      lVar7 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x18);
    if (lVar8 == 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c(lVar7);
        lVar7 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar7 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
      System_Predicate_object____ctor_3873ed0(lVar8,uVar9,*(undefined8 *)PTR_DAT_060746a0,0);
      plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
      *plVar6 = lVar8;
      thunk_FUN_028d9024(plVar6,lVar8);
    }
    if (lVar4 == 0) goto LAB_02a412b4;
    iVar3 = System_Collections_Generic_List_object___FindIndex_35b4048
                      (lVar4,lVar8,*(undefined8 *)PTR_DAT_060745c0);
    if (-1 < iVar3) {
      return iVar3 + 1;
    }
  }
  if (cRam000000000646da9e == '\0') {
    FUN_028c25b8(PTR_DAT_060724a0);
    cRam000000000646da9e = '\x01';
  }
  lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar4 != 0) {
    lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(lVar4,0);
    iVar3 = 0;
    if (lVar4 != 0) {
      iVar3 = *(int *)(lVar4 + 0x5c);
    }
    return iVar3;
  }
LAB_02a412b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


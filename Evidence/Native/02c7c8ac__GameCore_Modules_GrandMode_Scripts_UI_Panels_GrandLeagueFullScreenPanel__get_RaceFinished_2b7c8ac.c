/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_RaceFinished
bool _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_RaceFinished
   bool _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_RaceFinished_2b7c8ac
          (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646ed9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_060745d8);
    FUN_028c25b8(PTR_DAT_0606e3c8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646ed9a = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_06073320;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x18) == '\0') {
      return 0;
    }
    lVar4 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
                      ();
    puVar2 = PTR_DAT_060724a0;
    if (lVar4 != 0) {
      if (*(char *)(lVar4 + 0x20) == '\0') {
        return 0;
      }
      if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) {
        lVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14();
        if (lVar4 == 0) {
          return 0;
        }
        if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
          auVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds_2b7bf30
                             ();
          if (0 < auVar8._8_8_) {
            return 0;
          }
          if ((auVar8._0_8_ & 0xff) == 0) {
            return 0;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
          if ((lVar4 != 0) &&
             (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar3),
             lVar4 != 0)) {
            uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
            if (cRam000000000646d886 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646d886 = '\x01';
            }
            lVar4 = *(long *)puVar1;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
            if ((lVar4 != 0) &&
               (lVar4 = System_Lazy_object___get_Value_34b5d60
                                  (lVar4,*(undefined8 *)PTR_DAT_060729b8), lVar4 != 0)) {
              uVar6 = _Project_Scripts_Backend_Services_TournamentService__get_ServerTime_2cdac04
                                (lVar4,0);
              if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_060751e0);
              }
              auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar6,0);
              uVar6 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
              if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06072e90);
              }
              uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar6,0);
              if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06070ff8);
              }
              dVar7 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar1 = PTR_DAT_060717b8;
              if (10.0 <= ABS(dVar7)) {
                lVar4 = *(long *)PTR_DAT_060717b8;
                if (*(int *)(lVar4 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar4 = *(long *)puVar1;
                }
                lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x78);
                if (lVar4 == 0) {
                  return 0;
                }
                (**(code **)(lVar4 + 0x18))
                          (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
                return 0;
              }
              return 1;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


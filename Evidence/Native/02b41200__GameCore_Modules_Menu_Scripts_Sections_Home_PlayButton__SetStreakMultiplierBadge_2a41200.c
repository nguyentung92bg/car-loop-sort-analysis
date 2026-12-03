/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$SetStreakMultiplierBadge
void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__SetStreakMultiplierBadge (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c7c208) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.PlayButton$$SetStreakMultiplierBadge
   void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__SetStreakMultiplierBadge
   (_GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__SetStreakMultiplierBadge_2a41200
               (long param_1)

{
  ulong *puVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined8 auStack_48 [2];
  undefined4 uStack_34;
  
  puVar5 = PTR_DAT_060710f8;
  if ((bRam000000000646e321 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a890);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e321 = 1;
  }
  if (**(long **)(*(long *)puVar5 + 0xb8) == 0) goto LAB_02b4137c;
  uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                    (**(long **)(*(long *)puVar5 + 0xb8),0);
  puVar5 = PTR_DAT_060724a0;
  if ((uVar7 & 1) == 0) {
LAB_02b41350:
    plVar10 = (long *)(param_1 + 0x40);
    if (*plVar10 != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(*plVar10,1,0);
    }
    *plVar10 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar4) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) goto LAB_02b4137c;
  lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                    (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0);
  if (((lVar8 == 0) || (*(int *)(lVar8 + 0x14) != 2)) ||
     (uVar7 = _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_IsStreakBased_2b84c00
                        (lVar8,0), (uVar7 & 1) == 0)) goto LAB_02b41350;
  if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0) {
LAB_02b4137c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                    (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x1f45,
                     *(undefined8 *)(param_1 + 0x30),0,0,0,0,*(undefined8 *)PTR_DAT_0607a890);
  plVar10 = (long *)(param_1 + 0x40);
  *plVar10 = lVar8;
  thunk_FUN_028d9024(plVar10,lVar8);
  if (**(long **)(*(long *)puVar5 + 0xb8) == 0) goto LAB_02b4137c;
  lVar11 = *plVar10;
  lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                    (**(long **)(*(long *)puVar5 + 0xb8),0);
  if (((lVar8 == 0) || (*(long *)(lVar8 + 0x80) == 0)) || (lVar11 == 0)) goto LAB_02b4137c;
  uVar2 = *(undefined4 *)(*(long *)(lVar8 + 0x80) + 0x10);
  if ((bRam000000000646ed94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060776a0);
    bRam000000000646ed94 = 1;
  }
  uStack_34 = 0;
  if (*(long *)(lVar11 + 0x20) != 0) {
    lVar8 = *(long *)(lVar11 + 0x30);
    uVar9 = _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewInfoCatalog__GetButtonBadge_2b7c0d8
                      (*(long *)(lVar11 + 0x20),uVar2);
    puVar5 = PTR_DAT_0606da70;
    if (lVar8 == 0) goto LAB_02c7c378;
    UnityEngine_UI_Image__set_sprite_5953204(lVar8,uVar9,0);
    _GameCore_Modules_GrandMode_Scripts_UI_StreakMultiplier_GrandLeagueStreakMultiplierViewObject__SetIconSize_2b7c38c
              (lVar11,0,0);
    plVar12 = *(long **)(lVar11 + 0x28);
    plVar10 = (long *)FUN_028c269c(*(undefined8 *)puVar5,2);
    puVar5 = PTR_DAT_060776a0;
    if (plVar10 == (long *)0x0) goto LAB_02c7c378;
    if (*(long *)PTR_DAT_060776a0 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_060776a0,*(undefined8 *)(*plVar10 + 0x40));
      if (lVar8 == 0) goto LAB_02c7c380;
      lVar8 = *(long *)puVar5;
    }
    puVar6 = PTR_DAT_060724a0;
    puVar5 = PTR_DAT_0606d978;
    if ((int)plVar10[3] == 0) {
LAB_02c7c37c:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar10[4] = lVar8;
    thunk_FUN_028d9024();
    lVar8 = **(long **)(*(long *)puVar6 + 0xb8);
    auStack_48[0] = 0;
    System_Nullable_int____ctor_37d569c(auStack_48,uVar2,*(undefined8 *)puVar5);
    if (lVar8 != 0) {
      uStack_34 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetStreakMultiplier_2b7c444
                            (lVar8,auStack_48[0]);
      lVar8 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if ((lVar8 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0)) {
LAB_02c7c380:
        uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar9,0);
      }
      puVar5 = PTR_DAT_060711c8;
      if (*(uint *)(plVar10 + 3) < 2) goto LAB_02c7c37c;
      plVar10[5] = lVar8;
      thunk_FUN_028d9024(plVar10 + 5,lVar8);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                        (plVar10,0);
      if (plVar12 != (long *)0x0) {
        (**(code **)(*plVar12 + 0x558))(plVar12,uVar9,*(undefined8 *)(*plVar12 + 0x560));
        return;
      }
    }
  }
LAB_02c7c378:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


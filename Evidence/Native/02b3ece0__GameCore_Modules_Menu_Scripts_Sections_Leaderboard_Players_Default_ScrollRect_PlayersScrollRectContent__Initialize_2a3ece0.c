/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.ScrollRect.PlayersScrollRectContent$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_ScrollRect_PlayersScrollRectContent__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_ScrollRect_PlayersScrollRectContent_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* pooledScrollRect, System_Collections_Generic_List_Racer__o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Leaderboard.Players.Default.ScrollRect.PlayersScrollRectContent$$Initialize
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_ScrollRect_PlayersScrollRectContent__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_ScrollRect_PlayersScrollRectContent_o*
   __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o*
   pooledScrollRect, System_Collections_Generic_List_Racer__o* data, int32_t direction, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Leaderboard_Players_Default_ScrollRect_PlayersScrollRectContent__Initialize_2a3ece0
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
  
  puVar3 = PTR_DAT_0607a730;
  puVar2 = PTR_DAT_06072730;
  if ((bRam000000000646e308 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a738);
    FUN_028c25b8(PTR_DAT_0607a740);
    FUN_028c25b8(PTR_DAT_06072730);
    FUN_028c25b8(PTR_DAT_0607a748);
    FUN_028c25b8(PTR_DAT_0607a750);
    FUN_028c25b8(PTR_DAT_0607a730);
    FUN_028c25b8(PTR_DAT_0607a758);
    FUN_028c25b8(PTR_DAT_060745e8);
    FUN_028c25b8(PTR_DAT_0607a760);
    FUN_028c25b8(PTR_DAT_0607a768);
    FUN_028c25b8(PTR_DAT_0607a770);
    FUN_028c25b8(PTR_DAT_0607a778);
    bRam000000000646e308 = 1;
  }
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___Initialize_3863d04
            (param_1,param_2,param_3,param_4,*(undefined8 *)puVar3);
  plVar4 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_0607a778;
  if (plVar4 == (long *)0x0) {
    return;
  }
  lVar5 = *(long *)PTR_DAT_0607a778;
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
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060745e8);
    System_Predicate_object____ctor_3873ed0(lVar11,uVar13,*(undefined8 *)PTR_DAT_0607a768,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar6 = lVar11;
    thunk_FUN_028d9024(plVar6,lVar11);
  }
  if (param_3 != 0) {
    lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                      (param_3,lVar11,*(undefined8 *)PTR_DAT_0607a750);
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
            goto LAB_02b3f064;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar11,7);
LAB_02b3f064:
      (*(code *)*puVar7)(plVar4,0,puVar7[1]);
      lVar5 = *plVar4;
      lVar11 = *(long *)PTR_DAT_0607a738;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)(lVar11 + 0x20)) {
            lVar5 = lVar5 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar11 + 0x50)) * 0x10 + 0x138;
            goto LAB_02b3f0d0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      lVar5 = FUN_028afe54(plVar4);
LAB_02b3f0d0:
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
            goto LAB_02b3ef24;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar4,lVar11,7);
LAB_02b3ef24:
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
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a760);
        System_Predicate_object____ctor_3873ed0(lVar12,uVar13,*(undefined8 *)PTR_DAT_0607a770,0);
        plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
        *plVar6 = lVar12;
        thunk_FUN_028d9024(plVar6,lVar12);
      }
      if (lVar8 == 0) goto LAB_02b3f10c;
      uVar13 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar8,lVar12,*(undefined8 *)PTR_DAT_0607a748);
      lVar11 = *plVar4;
      lVar8 = *(long *)PTR_DAT_0607a740;
      uVar9 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)(lVar8 + 0x20)) {
            lVar11 = lVar11 + (long)(int)(*piVar10 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138
            ;
            goto LAB_02b3f02c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      lVar11 = FUN_028afe54(plVar4);
LAB_02b3f02c:
      lVar11 = thunk_FUN_02863270(*(undefined8 *)(lVar11 + 8),lVar8);
      UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 8);
    }
                    /* WARNING: Could not recover jumptable at 0x02b3f108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar4,param_2,lVar5,uVar13,lVar11);
    return;
  }
LAB_02b3f10c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


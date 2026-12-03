/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$ClaimRewards
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__ClaimRewards (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.StreakPathFullScreenPanel$$ClaimRewards
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__ClaimRewards
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__ClaimRewards_2a80860
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  undefined8 uVar18;
  
  puVar3 = PTR_DAT_06072810;
  puVar2 = PTR_DAT_06072808;
  if ((bRam000000000646e54b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bc10);
    FUN_028c25b8(PTR_DAT_0607bc18);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607bc20);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_0607bc28);
    FUN_028c25b8(PTR_DAT_0607bc30);
    bRam000000000646e54b = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar7,*(undefined8 *)puVar2);
  plVar17 = (long *)(param_1 + 0xd8);
  *plVar17 = lVar7;
  thunk_FUN_028d9024(plVar17,lVar7);
  iVar1 = *(int *)(param_1 + 0xbc);
  lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                    (param_1);
  puVar4 = PTR_DAT_0607bc20;
  puVar3 = PTR_DAT_0607bc10;
  puVar2 = PTR_DAT_060743f8;
  plVar10 = (long *)PTR_DAT_06074910;
  plVar16 = (long *)PTR_DAT_0607bc30;
  while (lVar7 != 0) {
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    plVar13 = *(long **)(lVar7 + 0x20);
    if (plVar13 == (long *)0x0) break;
    lVar7 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar7 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_02b809f8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*(long *)puVar2,0);
LAB_02b809f8:
    iVar6 = (*(code *)*puVar8)(plVar13,puVar8[1]);
    if (iVar6 < iVar1) {
      return;
    }
    lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                      (param_1);
    if (lVar7 == 0) break;
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    plVar13 = *(long **)(lVar7 + 0x20);
    if (plVar13 == (long *)0x0) break;
    lVar7 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *plVar10) {
          puVar8 = (undefined8 *)(lVar7 + (long)(*piVar12 + 5) * 0x10 + 0x138);
          goto LAB_02b80a90;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar13,*plVar10,5);
LAB_02b80a90:
    lVar7 = (*(code *)*puVar8)(plVar13,iVar1,puVar8[1]);
    if (lVar7 == 0) break;
    if (*(char *)(lVar7 + 0x20) == '\0') {
      lVar9 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                        (param_1);
      if (lVar9 == 0) break;
      if ((bRam000000000646e508 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073f18);
        bRam000000000646e508 = 1;
      }
      plVar13 = *(long **)(lVar9 + 0x20);
      if (plVar13 == (long *)0x0) break;
      lVar9 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *plVar10) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 8) * 0x10 + 0x138);
            goto LAB_02b80b34;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar13,*plVar10,8);
LAB_02b80b34:
      uVar11 = (*(code *)*puVar8)(plVar13,iVar1,0,puVar8[1]);
      if ((uVar11 & 1) != 0) {
        if (*(long *)(lVar7 + 0x18) == 0) break;
        _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                  (*(undefined8 *)(*(long *)(lVar7 + 0x18) + 0x18),0x1fd,0,0,
                   *(undefined8 *)PTR_DAT_06072a10);
        lVar9 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                          (param_1);
        if (lVar9 == 0) break;
        _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__SetRewardClaimData_2a7c480
                  (lVar9,iVar1);
        if (*(long *)(lVar7 + 0x18) == 0) break;
        lVar9 = *plVar16;
        lVar14 = *plVar17;
        uVar15 = *(undefined8 *)(*(long *)(lVar7 + 0x18) + 0x18);
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c();
          lVar9 = *plVar16;
        }
        lVar7 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
        if (lVar7 == 0) {
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)PTR_DAT_0607bc30;
          }
          puVar5 = PTR_DAT_0607bc30;
          uVar18 = **(undefined8 **)(lVar9 + 0xb8);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607bc18);
          System_Func_object__bool____ctor_4a60944(lVar7,uVar18,*(undefined8 *)PTR_DAT_0607bc28,0);
          plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
          *plVar10 = lVar7;
          thunk_FUN_028d9024(plVar10,lVar7);
          plVar10 = (long *)PTR_DAT_06074910;
        }
        uVar15 = System_Linq_Enumerable__Where_object__313c6b0(uVar15,lVar7,*(undefined8 *)puVar3);
        if (lVar14 == 0) break;
        System_Collections_Generic_List_object___AddRange_35b39fc
                  (lVar14,uVar15,*(undefined8 *)puVar4);
        plVar16 = (long *)PTR_DAT_0607bc30;
      }
    }
    iVar1 = iVar1 + 1;
    lVar7 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_StreakPathFullScreenPanel__get_LiveEvent_2a7fe98
                      (param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


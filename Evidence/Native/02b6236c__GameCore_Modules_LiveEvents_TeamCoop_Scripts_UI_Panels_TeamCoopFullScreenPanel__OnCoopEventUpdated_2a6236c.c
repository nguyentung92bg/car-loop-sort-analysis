/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnCoopEventUpdated
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnCoopEventUpdated (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnCoopEventUpdated
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnCoopEventUpdated
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnCoopEventUpdated_2a6236c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_50 [16];
  
  if (*(long *)(param_1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(int *)(*(long *)(param_1 + 0x58) + 0x20) != 2) ||
     (iVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__GetBottomBarMode_2a623b0
                        (), iVar5 == *(int *)(param_1 + 0x80))) {
    return;
  }
  lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                    ();
  if (lVar6 != 0) {
    uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished_2a54cbc();
    puVar1 = PTR_DAT_060711c8;
    if ((uVar7 & 1) == 0) {
      if (param_1 == 0) goto LAB_02b5ff60;
      bVar4 = false;
    }
    else {
      if (*(long *)(param_1 + 0x58) == 0) goto LAB_02b5ff60;
      bVar4 = *(int *)(*(long *)(param_1 + 0x58) + 0x20) == 2;
    }
    if ((bRam000000000646e44b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606e0d8);
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_0607b368);
      FUN_028c25b8(PTR_DAT_0607b370);
      FUN_028c25b8(PTR_DAT_0607b378);
      FUN_028c25b8(PTR_DAT_0607b2d0);
      bRam000000000646e44b = 1;
    }
    puVar3 = PTR_DAT_0607b378;
    puVar9 = (undefined8 *)PTR_DAT_0607b370;
    puVar2 = PTR_DAT_0607b2d0;
    iVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__GetBottomBarMode_2a623b0
                      (param_1);
    *(int *)(param_1 + 0x80) = iVar5;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = *(undefined8 *)puVar3;
    if (iVar5 != 0) {
      puVar9 = (undefined8 *)puVar2;
    }
    if (iVar5 != 0) {
      uVar11 = 0;
    }
    uVar11 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,uVar11,0);
    puVar1 = PTR_DAT_0607b368;
    if (*(long *)(param_1 + 0x58) != 0) {
      lVar6 = *(long *)(param_1 + 0x60);
      uVar15 = *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x28);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
      System_Action___ctor_4e298ac(uVar8,uVar15,*(undefined8 *)puVar1,0);
      if (lVar6 != 0) {
        auVar16 = _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
                            (0x3f800000,lVar6,bVar4,0,uVar11,0,uVar8,0);
        puVar1 = PTR_DAT_06071028;
        if ((bRam000000000647c9d9 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0608e1a0,auVar16._8_8_,0);
          FUN_028c25b8(PTR_DAT_060cfd10);
          FUN_028c25b8(PTR_DAT_060cfd18);
          FUN_028c25b8(PTR_DAT_060cfd20);
          FUN_028c25b8(PTR_DAT_06071028);
          bRam000000000647c9d9 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        auStack_50 = auVar16;
        thunk_FUN_028d9024(auStack_50,0);
        uVar8 = auStack_50._8_8_;
        uVar11 = auStack_50._0_8_;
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
        if ((long *)uVar11 != (long *)0x0) {
          lVar6 = *(long *)uVar11;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar14 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071030) {
                puVar9 = (undefined8 *)(lVar6 + (long)*piVar14 * 0x10 + 0x138);
                goto LAB_056a113c;
              }
              uVar7 = uVar7 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(uVar11,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
          iVar5 = (*(code *)*puVar9)(uVar11,uVar8 & 0xffffffff,puVar9[1]);
          puVar2 = PTR_DAT_060cfd20;
          if (iVar5 == 0) {
            lVar6 = *(long *)PTR_DAT_060cfd20;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
            }
            lVar12 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
            if (lVar12 == 0) {
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar2;
              }
              uVar15 = **(undefined8 **)(lVar6 + 0xb8);
              lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
              System_Action_object____ctor_3688f8c(lVar12,uVar15,*(undefined8 *)PTR_DAT_060cfd18,0);
              plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
              *plVar10 = lVar12;
              thunk_FUN_028d9024(plVar10,lVar12);
            }
            uVar15 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                               (uVar11,uVar8,*(undefined8 *)PTR_DAT_060cfd10);
            if (cRam0000000006473a1b == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam0000000006473a1b = '\x01';
            }
            lVar13 = *(long *)uVar11;
            lVar6 = *(long *)puVar1;
            uVar7 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar7 != 0) {
              piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == lVar6) {
                  puVar9 = (undefined8 *)(lVar13 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                  goto LAB_056a12ec;
                }
                uVar7 = uVar7 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar7 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(uVar11,lVar6,1);
LAB_056a12ec:
            (*(code *)*puVar9)(uVar11,lVar12,uVar15,uVar8 & 0xffffffff,puVar9[1]);
            return;
          }
        }
        if (cRam000000000646d64b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam000000000646d64b = '\x01';
        }
        if ((long *)uVar11 != (long *)0x0) {
          lVar12 = *(long *)uVar11;
          lVar6 = *(long *)puVar1;
          uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar7 != 0) {
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar6) {
                puVar9 = (undefined8 *)(lVar12 + (long)(*piVar14 + 2) * 0x10 + 0x138);
                goto LAB_056a12c8;
              }
              uVar7 = uVar7 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar7 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(uVar11,lVar6,2);
LAB_056a12c8:
          (*(code *)*puVar9)(uVar11,uVar8 & 0xffffffff,puVar9[1]);
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02b5ff60:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


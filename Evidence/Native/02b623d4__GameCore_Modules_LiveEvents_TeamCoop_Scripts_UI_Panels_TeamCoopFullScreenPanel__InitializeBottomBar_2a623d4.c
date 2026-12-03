/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$InitializeBottomBar
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, bool show, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$InitializeBottomBar
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, bool
   show, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar_2a623d4
               (long param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_50 [16];
  
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02b623dc to 02c6249f has its CatchHandler @ 02b623dc
                       catch() { ... } // from try @ 02b623dc with catch @ 02b623dc
                       catch() { ... } // from try @ 02b624a8 with catch @ 02b623dc
                       catch() { ... } // from try @ 02b62504 with catch @ 02b623dc
                       catch() { ... } // from try @ 02b62528 with catch @ 02b623dc
                       catch() { ... } // from try @ 02b62568 with catch @ 02b623dc */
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
  puVar6 = (undefined8 *)PTR_DAT_0607b370;
  puVar2 = PTR_DAT_0607b2d0;
  iVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__GetBottomBarMode_2a623b0
                    (param_1);
  *(int *)(param_1 + 0x80) = iVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = *(undefined8 *)puVar3;
  if (iVar4 != 0) {
    puVar6 = (undefined8 *)puVar2;
  }
  if (iVar4 != 0) {
    uVar8 = 0;
  }
                    /* try { // try from 02b624a0 to 02c624a7 has its CatchHandler @ 02b6250c */
  uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar6,uVar8,0);
  puVar1 = PTR_DAT_0607b368;
                    /* try { // try from 02b624a8 to 02c624ff has its CatchHandler @ 02b623dc */
  if (*(long *)(param_1 + 0x58) != 0) {
    lVar13 = *(long *)(param_1 + 0x60);
    uVar14 = *(undefined8 *)(*(long *)(param_1 + 0x58) + 0x28);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar5,uVar14,*(undefined8 *)puVar1,0);
    if (lVar13 != 0) {
                    /* try { // try from 02b62500 to 02c62503 has its CatchHandler @ 02b62508 */
                    /* try { // try from 02b62504 to 02c62523 has its CatchHandler @ 02b623dc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b62500 with catch @ 02b62508
                        */
      auVar15 = _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
                          (0x3f800000,lVar13,param_2 & 1,0,uVar8,0,uVar5,0);
      puVar1 = PTR_DAT_06071028;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b624a0 with catch @ 02b6250c
                        */
      if ((bRam000000000647c9d9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
        FUN_028c25b8(PTR_DAT_060cfd10);
        FUN_028c25b8(PTR_DAT_060cfd18);
        FUN_028c25b8(PTR_DAT_060cfd20);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000647c9d9 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_50 = auVar15;
      thunk_FUN_028d9024(auStack_50,0);
      uVar5 = auStack_50._8_8_;
      uVar8 = auStack_50._0_8_;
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
      if ((long *)uVar8 != (long *)0x0) {
        lVar13 = *(long *)uVar8;
        uVar11 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
              puVar6 = (undefined8 *)(lVar13 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(uVar8,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar4 = (*(code *)*puVar6)(uVar8,uVar5 & 0xffffffff,puVar6[1]);
        puVar2 = PTR_DAT_060cfd20;
        if (iVar4 == 0) {
          lVar13 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c();
            lVar13 = *(long *)puVar2;
          }
          lVar9 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
          if (lVar9 == 0) {
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar2;
            }
            uVar14 = **(undefined8 **)(lVar13 + 0xb8);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar9,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            *plVar7 = lVar9;
            thunk_FUN_028d9024(plVar7,lVar9);
          }
          uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar8,uVar5,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar10 = *(long *)uVar8;
          lVar13 = *(long *)puVar1;
          uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar13) {
                puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(uVar8,lVar13,1);
LAB_056a12ec:
          (*(code *)*puVar6)(uVar8,lVar9,uVar14,uVar5 & 0xffffffff,puVar6[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar8 != (long *)0x0) {
        lVar9 = *(long *)uVar8;
        lVar13 = *(long *)puVar1;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar13) {
              puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(uVar8,lVar13,2);
LAB_056a12c8:
        (*(code *)*puVar6)(uVar8,uVar5 & 0xffffffff,puVar6[1]);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b62524 to 02c62527 has its CatchHandler @ 02b62550 */
  FUN_028c284c();
}


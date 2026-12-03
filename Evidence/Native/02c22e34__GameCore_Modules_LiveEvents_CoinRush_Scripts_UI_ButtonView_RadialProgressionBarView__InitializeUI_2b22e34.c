/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI_2b22e34
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 aauStack_50 [2] [16];
  
                    /* try { // try from 02c22e4c to 02d22e57 has its CatchHandler @ 02c23298 */
  if ((bRam000000000646ea7f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646ea7f = 1;
  }
                    /* try { // try from 02c22e70 to 02d22e77 has its CatchHandler @ 02c23258 */
  plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2b22de4
                             (param_1);
  puVar1 = PTR_DAT_06072988;
  if (plVar8 != (long *)0x0) {
    lVar11 = *plVar8;
    uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar14 != 0) {
                    /* try { // try from 02c22e98 to 02d22ea3 has its CatchHandler @ 02c23280 */
      piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06072988) {
          puVar9 = (undefined8 *)(lVar11 + (long)(*piVar15 + 2) * 0x10 + 0x138);
          goto LAB_02c22ed8;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
LAB_02c22ed8:
    uVar5 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2b22d7c
                               (param_1);
                    /* try { // try from 02c22ef4 to 02d22eff has its CatchHandler @ 02c23294 */
    plVar10 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2b22de4
                                (param_1);
    if (plVar10 != (long *)0x0) {
      lVar11 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar14 != 0) {
                    /* try { // try from 02c22f18 to 02d22f23 has its CatchHandler @ 02c2329c */
        piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
            puVar9 = (undefined8 *)(lVar11 + (long)(*piVar15 + 2) * 0x10 + 0x138);
            goto LAB_02c22f54;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,2);
LAB_02c22f54:
      uVar6 = (*(code *)*puVar9)(plVar10,puVar9[1]);
      puVar1 = PTR_DAT_0607df70;
                    /* try { // try from 02c22f60 to 02d22f6b has its CatchHandler @ 02c23254 */
      if (plVar8 != (long *)0x0) {
        lVar11 = *plVar8;
        uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
                    /* try { // try from 02c22f88 to 02d22f8f has its CatchHandler @ 02c23168 */
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0607df70) {
              puVar9 = (undefined8 *)(lVar11 + (long)(*piVar15 + 0xd) * 0x10 + 0x138);
              goto LAB_02c22fc0;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607df70,0xd);
LAB_02c22fc0:
        uVar6 = (*(code *)*puVar9)(plVar8,uVar6,puVar9[1]);
        plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2b22d7c
                                   (param_1);
        if (plVar8 != (long *)0x0) {
          lVar11 = *plVar8;
                    /* try { // try from 02c22fec to 02d22ff3 has its CatchHandler @ 02c23250 */
          uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar14 != 0) {
            piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
                puVar9 = (undefined8 *)(lVar11 + (long)(*piVar15 + 0xe) * 0x10 + 0x138);
                goto LAB_02c23034;
              }
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0xe);
LAB_02c23034:
          uVar6 = (*(code *)*puVar9)(plVar8,uVar6,puVar9[1]);
          auVar17 = (**(code **)(*param_1 + 0x1b8))
                              (_UNK_012b5e14,param_1,uVar5,uVar6,0,1,0,
                               *(undefined8 *)(*param_1 + 0x1c0));
          puVar1 = PTR_DAT_06071028;
                    /* try { // try from 02c23080 to 02d2308f has its CatchHandler @ 02c23248 */
          if ((bRam000000000647c9d9 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0608e1a0,auVar17._8_8_,0);
            FUN_028c25b8(PTR_DAT_060cfd10);
            FUN_028c25b8(PTR_DAT_060cfd18);
            FUN_028c25b8(PTR_DAT_060cfd20);
            FUN_028c25b8(PTR_DAT_06071028);
            bRam000000000647c9d9 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          aauStack_50[0] = auVar17;
          thunk_FUN_028d9024(aauStack_50,0);
          uVar4 = aauStack_50[0]._8_8_;
          uVar3 = aauStack_50[0]._0_8_;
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
          if ((long *)uVar3 != (long *)0x0) {
            lVar11 = *(long *)uVar3;
            uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar14 != 0) {
              piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06071030) {
                  puVar9 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
                  goto LAB_056a113c;
                }
                uVar14 = uVar14 - 1;
                piVar15 = piVar15 + 4;
              } while (uVar14 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
            iVar7 = (*(code *)*puVar9)(uVar3,uVar4 & 0xffffffff,puVar9[1]);
            puVar2 = PTR_DAT_060cfd20;
            if (iVar7 == 0) {
              lVar11 = *(long *)PTR_DAT_060cfd20;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)puVar2;
              }
              lVar12 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
              if (lVar12 == 0) {
                if (*(int *)(lVar11 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar11 = *(long *)puVar2;
                }
                uVar16 = **(undefined8 **)(lVar11 + 0xb8);
                lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                System_Action_object____ctor_3688f8c
                          (lVar12,uVar16,*(undefined8 *)PTR_DAT_060cfd18,0);
                plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                *plVar8 = lVar12;
                thunk_FUN_028d9024(plVar8,lVar12);
              }
              uVar16 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                                 (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
              if (cRam0000000006473a1b == '\0') {
                FUN_028c25b8(PTR_DAT_06071030);
                cRam0000000006473a1b = '\x01';
              }
              lVar13 = *(long *)uVar3;
              lVar11 = *(long *)puVar1;
              uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar14 != 0) {
                piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == lVar11) {
                    puVar9 = (undefined8 *)(lVar13 + (long)(*piVar15 + 1) * 0x10 + 0x138);
                    goto LAB_056a12ec;
                  }
                  uVar14 = uVar14 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar14 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(uVar3,lVar11,1);
LAB_056a12ec:
              (*(code *)*puVar9)(uVar3,lVar12,uVar16,uVar4 & 0xffffffff,puVar9[1]);
              return;
            }
          }
          if (cRam000000000646d64b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam000000000646d64b = '\x01';
          }
          if ((long *)uVar3 != (long *)0x0) {
            lVar12 = *(long *)uVar3;
            lVar11 = *(long *)puVar1;
            uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar14 != 0) {
              piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar15 + -2) == lVar11) {
                  puVar9 = (undefined8 *)(lVar12 + (long)(*piVar15 + 2) * 0x10 + 0x138);
                  goto LAB_056a12c8;
                }
                uVar14 = uVar14 - 1;
                piVar15 = piVar15 + 4;
              } while (uVar14 != 0);
            }
            puVar9 = (undefined8 *)FUN_028afe54(uVar3,lVar11,2);
LAB_056a12c8:
            (*(code *)*puVar9)(uVar3,uVar4 & 0xffffffff,puVar9[1]);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


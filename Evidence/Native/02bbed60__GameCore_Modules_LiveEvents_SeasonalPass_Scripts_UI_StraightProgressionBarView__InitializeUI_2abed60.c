/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StraightProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__InitializeUI_2abed60
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  undefined1 auVar17 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  
  if ((bRam000000000646e745 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e745 = 1;
  }
  auStack_50._0_8_ = 0;
  auStack_50._8_8_ = 0;
  plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                             (param_1);
  puVar2 = PTR_DAT_060743f8;
  if (plVar9 != (long *)0x0) {
    lVar12 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar16 + 6) * 0x10 + 0x138);
          goto LAB_02bbee40;
        }
        uVar14 = uVar14 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,6);
LAB_02bbee40:
    cVar5 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    if (cVar5 == '\0') {
      plVar9 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                                 (param_1,0);
      if (plVar9 == (long *)0x0) goto LAB_02bbf160;
      iVar6 = (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
      bVar4 = iVar6 == 1;
    }
    else {
      bVar4 = false;
    }
    if (param_1 != (long *)0x0) {
      *(bool *)(param_1 + 0x11) = bVar4;
      plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                 (param_1);
      if (plVar9 != (long *)0x0) {
        lVar13 = *plVar9;
        lVar12 = *(long *)puVar2;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == lVar12) {
              puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 6) * 0x10 + 0x138);
              goto LAB_02bbeeec;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar12,6);
LAB_02bbeeec:
        uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                   (param_1);
        puVar1 = PTR_DAT_0606d978;
        if (plVar9 != (long *)0x0) {
          lVar13 = *plVar9;
          lVar12 = *(long *)puVar2;
          uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == lVar12) {
                puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                goto LAB_02bbef68;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
                    /* try { // try from 02bbef4c to 02cbefbf has its CatchHandler @ 02bbef4c
                       catch() { ... } // from try @ 02bbef4c with catch @ 02bbef4c
                       catch() { ... } // from try @ 02bbf1c8 with catch @ 02bbef4c
                       catch() { ... } // from try @ 02bbf2ac with catch @ 02bbef4c
                       catch() { ... } // from try @ 02bbf2fc with catch @ 02bbef4c
                       catch() { ... } // from try @ 02bbf3e0 with catch @ 02bbef4c */
          puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar12,2);
LAB_02bbef68:
          uVar15 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          uVar15 = uVar15 >> 0x20;
          plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                     (param_1);
          uStack_58 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_58,uVar15,*(undefined8 *)puVar1);
          uStack_60 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_60,uVar14 >> 0x20,*(undefined8 *)puVar1);
          uVar3 = uStack_58;
          uVar11 = uStack_60;
          puVar2 = PTR_DAT_0607c810;
          if (plVar9 != (long *)0x0) {
            lVar12 = *plVar9;
                    /* try { // try from 02bbefc0 to 02cbefd3 has its CatchHandler @ 02bbf2b8 */
            uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar14 != 0) {
              piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                    /* try { // try from 02bbefd8 to 02cbefe3 has its CatchHandler @ 02bbf2c0 */
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607c810) {
                    /* try { // try from 02bbf000 to 02cbf003 has its CatchHandler @ 02bbf2b4 */
                    /* try { // try from 02bbf008 to 02cbf013 has its CatchHandler @ 02bbf2bc */
                  puVar10 = (undefined8 *)(lVar12 + (long)(*piVar16 + 10) * 0x10 + 0x138);
                  goto LAB_02bbf00c;
                }
                uVar14 = uVar14 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar14 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607c810,10);
LAB_02bbf00c:
            uVar7 = (*(code *)*puVar10)(plVar9,uVar3,uVar11,puVar10[1]);
                    /* try { // try from 02bbf028 to 02cbf0f3 has its CatchHandler @ 02bbf2c8 */
            plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__get_StageData_2abec00
                                       (param_1);
            if (plVar9 != (long *)0x0) {
              lVar12 = *plVar9;
              uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar14 != 0) {
                piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
                    puVar10 = (undefined8 *)(lVar12 + (long)(*piVar16 + 7) * 0x10 + 0x138);
                    goto LAB_02bbf084;
                  }
                  uVar14 = uVar14 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar14 != 0);
              }
              puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,7);
LAB_02bbf084:
              uVar8 = (*(code *)*puVar10)(plVar9,uVar15,puVar10[1]);
              _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StraightProgressionBarView__SetTargetStageIndicator_2abf164
                        (param_1,uVar15,0);
              uStack_68 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_68,uVar7,*(undefined8 *)puVar1);
              auVar17 = (**(code **)(*param_1 + 0x1b8))
                                  (_UNK_012b5e14,param_1,uVar7,uVar8,uStack_68,1,0,
                                   *(undefined8 *)(*param_1 + 0x1c0));
              lVar12 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource_2aecf34
                                 (param_1,0);
              puVar2 = PTR_DAT_06071028;
              if (lVar12 != 0) {
                    /* try { // try from 02bbf104 to 02cbf1c7 has its CatchHandler @ 02bbf2cc */
                uVar11 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar12,0);
                auStack_50 = Cysharp_Threading_Tasks_UniTaskExtensions__AttachExternalCancellation_55a0e14
                                       (auVar17._0_8_,auVar17._8_8_,uVar11,0);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8(auStack_50,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02bbf160:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


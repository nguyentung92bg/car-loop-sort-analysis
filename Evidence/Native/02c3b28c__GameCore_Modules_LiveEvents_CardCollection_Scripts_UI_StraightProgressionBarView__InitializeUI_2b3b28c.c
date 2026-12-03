/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.StraightProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__InitializeUI_2b3b28c
               (long *param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  
                    /* try { // try from 02c3b28c to 02d3b297 has its CatchHandler @ 02c3bd48 */
  if ((bRam000000000646eb67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* try { // try from 02c3b2c4 to 02d3b2cf has its CatchHandler @ 02c3bcf8 */
    FUN_028c25b8(PTR_DAT_0607e6e8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607ee90);
                    /* try { // try from 02c3b2ec to 02d3b2f3 has its CatchHandler @ 02c3bd44 */
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02c3b308 to 02d3b31b has its CatchHandler @ 02c3bd80 */
    FUN_028c25b8(PTR_DAT_0607ee98);
    FUN_028c25b8(PTR_DAT_06071028);
                    /* try { // try from 02c3b320 to 02d3b327 has its CatchHandler @ 02c3bd40 */
    bRam000000000646eb67 = 1;
  }
  puVar5 = PTR_DAT_0607ee90;
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  auVar1 = ZEXT816(0);
  if (param_1[0xe] != 0) {
                    /* try { // try from 02c3b33c to 02d3b343 has its CatchHandler @ 02c3bd7c */
    plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                               (param_1[0xe],*(undefined8 *)PTR_DAT_0607ee90);
    puVar3 = PTR_DAT_060743f8;
    auVar1._8_8_ = auStack_60._8_8_;
    auVar1._0_8_ = auStack_60._0_8_;
    if (plVar9 != (long *)0x0) {
                    /* try { // try from 02c3b34c to 02d3b363 has its CatchHandler @ 02c3bd9c */
      lVar14 = *plVar9;
      uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
                    /* try { // try from 02c3b36c to 02d3b383 has its CatchHandler @ 02c3bd98 */
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar10 = (undefined8 *)(lVar14 + (long)(*piVar18 + 6) * 0x10 + 0x138);
            goto LAB_02c3b3a4;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,6);
LAB_02c3b3a4:
      uVar16 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      auVar1._8_8_ = auStack_60._8_8_;
      auVar1._0_8_ = auStack_60._0_8_;
                    /* try { // try from 02c3b3b4 to 02d3b3e3 has its CatchHandler @ 02c3bd74 */
      if ((param_1[0xe] != 0) &&
         (plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (param_1[0xe],*(undefined8 *)puVar5),
         auVar1._8_8_ = auStack_60._8_8_, auVar1._0_8_ = auStack_60._0_8_, plVar9 != (long *)0x0)) {
        lVar15 = *plVar9;
        lVar14 = *(long *)puVar3;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
                    /* try { // try from 02c3b3f0 to 02d3b3f7 has its CatchHandler @ 02c3bd00 */
            if (*(long *)(piVar18 + -2) == lVar14) {
              puVar10 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
              goto LAB_02c3b420;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar14,2);
LAB_02c3b420:
        uVar17 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        puVar2 = PTR_DAT_0606d978;
        auVar1._8_8_ = auStack_60._8_8_;
        auVar1._0_8_ = auStack_60._0_8_;
                    /* try { // try from 02c3b42c to 02d3b437 has its CatchHandler @ 02c3bcfc */
        if (param_1[0xe] != 0) {
          uVar17 = uVar17 >> 0x20;
          plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                                     (param_1[0xe],*(undefined8 *)puVar5);
          uStack_68 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_68,uVar17,*(undefined8 *)puVar2);
                    /* try { // try from 02c3b46c to 02d3b4b3 has its CatchHandler @ 02c3bd6c */
          uStack_70 = 0;
          System_Nullable_int____ctor_37d569c(&uStack_70,uVar16 >> 0x20,*(undefined8 *)puVar2);
          uVar13 = uStack_68;
          uVar12 = uStack_70;
          puVar4 = PTR_DAT_0607e6e8;
          auVar1._8_8_ = auStack_60._8_8_;
          auVar1._0_8_ = auStack_60._0_8_;
          if (plVar9 != (long *)0x0) {
            lVar14 = *plVar9;
            uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar16 != 0) {
              piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0607e6e8) {
                  puVar10 = (undefined8 *)(lVar14 + (long)(*piVar18 + 10) * 0x10 + 0x138);
                  goto LAB_02c3b4dc;
                }
                uVar16 = uVar16 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar16 != 0);
            }
                    /* try { // try from 02c3b4c0 to 02d3b4e3 has its CatchHandler @ 02c3bd60 */
            puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0607e6e8,10);
LAB_02c3b4dc:
            uVar6 = (*(code *)*puVar10)(plVar9,uVar13,uVar12,puVar10[1]);
            auVar1._8_8_ = auStack_60._8_8_;
            auVar1._0_8_ = auStack_60._0_8_;
            if (param_1[0xe] != 0) {
                    /* try { // try from 02c3b500 to 02d3b503 has its CatchHandler @ 02c3bd68 */
              plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                                         (param_1[0xe],*(undefined8 *)puVar5);
                    /* try { // try from 02c3b508 to 02d3b513 has its CatchHandler @ 02c3bd30 */
              uStack_78 = 0;
                    /* try { // try from 02c3b51c to 02d3b523 has its CatchHandler @ 02c3bd64 */
              System_Nullable_int____ctor_37d569c(&uStack_78,uVar17,*(undefined8 *)puVar2);
              auVar1._8_8_ = auStack_60._8_8_;
              auVar1._0_8_ = auStack_60._0_8_;
                    /* try { // try from 02c3b528 to 02d3b533 has its CatchHandler @ 02c3bd2c */
              if ((param_1[0xe] != 0) &&
                 (plVar11 = (long *)System_Lazy_object___get_Value_34b5d60
                                              (param_1[0xe],*(undefined8 *)puVar5),
                 auVar1._8_8_ = auStack_60._8_8_, auVar1._0_8_ = auStack_60._0_8_,
                 plVar11 != (long *)0x0)) {
                lVar15 = *plVar11;
                lVar14 = *(long *)puVar3;
                uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
                if (uVar16 != 0) {
                    /* try { // try from 02c3b548 to 02d3b553 has its CatchHandler @ 02c3bd28 */
                  piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar18 + -2) == lVar14) {
                    /* try { // try from 02c3b57c to 02d3b593 has its CatchHandler @ 02c3bd54 */
                      puVar10 = (undefined8 *)(lVar15 + (long)(*piVar18 + 4) * 0x10 + 0x138);
                      goto LAB_02c3b588;
                    }
                    uVar16 = uVar16 - 1;
                    piVar18 = piVar18 + 4;
                  } while (uVar16 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar11,lVar14,4);
LAB_02c3b588:
                uVar7 = (*(code *)*puVar10)(plVar11,puVar10[1]);
                uStack_80 = 0;
                System_Nullable_int____ctor_37d569c(&uStack_80,uVar7,*(undefined8 *)puVar2);
                uVar13 = uStack_78;
                uVar12 = uStack_80;
                auVar1._8_8_ = auStack_60._8_8_;
                auVar1._0_8_ = auStack_60._0_8_;
                if (plVar9 != (long *)0x0) {
                  lVar14 = *plVar9;
                    /* try { // try from 02c3b5b4 to 02d3b62f has its CatchHandler @ 02c3bd70 */
                  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
                        puVar10 = (undefined8 *)(lVar14 + (long)(*piVar18 + 10) * 0x10 + 0x138);
                        goto LAB_02c3b600;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,10);
LAB_02c3b600:
                  uVar7 = (*(code *)*puVar10)(plVar9,uVar13,uVar12,puVar10[1]);
                  auVar1._8_8_ = auStack_60._8_8_;
                  auVar1._0_8_ = auStack_60._0_8_;
                  if (param_1[0xe] != 0) {
                    plVar9 = (long *)System_Lazy_object___get_Value_34b5d60
                                               (param_1[0xe],*(undefined8 *)puVar5);
                    auVar1._8_8_ = auStack_60._8_8_;
                    auVar1._0_8_ = auStack_60._0_8_;
                    if (plVar9 != (long *)0x0) {
                      lVar14 = *plVar9;
                      uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                      if (uVar16 != 0) {
                    /* try { // try from 02c3b644 to 02d3b64f has its CatchHandler @ 02c3bd78 */
                        piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
                            puVar10 = (undefined8 *)(lVar14 + (long)(*piVar18 + 7) * 0x10 + 0x138);
                            goto LAB_02c3b684;
                          }
                          uVar16 = uVar16 - 1;
                          piVar18 = piVar18 + 4;
                        } while (uVar16 != 0);
                      }
                    /* try { // try from 02c3b668 to 02d3b673 has its CatchHandler @ 02c3bd70 */
                      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,7);
LAB_02c3b684:
                      uVar8 = (*(code *)*puVar10)(plVar9,uVar17,puVar10[1]);
                    /* try { // try from 02c3b69c to 02d3b71b has its CatchHandler @ 02c3bd90 */
                      uStack_88 = 0;
                      System_Nullable_int____ctor_37d569c(&uStack_88,uVar7,*(undefined8 *)puVar2);
                      auVar19 = (**(code **)(*param_1 + 0x1b8))
                                          (_UNK_012b5e14,param_1,uVar6,uVar8,uStack_88,1,0,
                                           *(undefined8 *)(*param_1 + 0x1c0));
                      lVar14 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource_2aecf34
                                         (param_1,0);
                      puVar3 = PTR_DAT_06071028;
                      auVar1._8_8_ = auStack_60._8_8_;
                      auVar1._0_8_ = auStack_60._0_8_;
                      if (lVar14 != 0) {
                        uVar12 = System_Threading_CancellationTokenSource__get_Token_4f1935c
                                           (lVar14,0);
                        auStack_60 = Cysharp_Threading_Tasks_UniTaskExtensions__AttachExternalCancellation_55a0e14
                                               (auVar19._0_8_,auVar19._8_8_,uVar12,0);
                        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8
                                  (auStack_60,0);
                        auVar1 = auStack_60;
                        if (param_1[0xd] != 0) {
                    /* try { // try from 02c3b748 to 02d3b74b has its CatchHandler @ 02c3bcf4 */
                          plVar9 = (long *)param_1[10];
                          lVar14 = System_Lazy_object___get_Value_34b5d60
                                             (param_1[0xd],*(undefined8 *)PTR_DAT_06074238);
                          auVar1 = auStack_60;
                    /* try { // try from 02c3b758 to 02d3b77b has its CatchHandler @ 02c3bd50 */
                          if (((lVar14 != 0) &&
                              (lVar14 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                                                  (), auVar1 = auStack_60, lVar14 != 0)) &&
                             (param_1[0xe] != 0)) {
                            uVar12 = *(undefined8 *)(lVar14 + 0x20);
                            plVar11 = (long *)System_Lazy_object___get_Value_34b5d60
                                                        (param_1[0xe],*(undefined8 *)puVar5);
                            auVar1 = auStack_60;
                            if (plVar11 != (long *)0x0) {
                              lVar14 = *plVar11;
                              uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
                              if (uVar16 != 0) {
                                piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                                do {
                    /* try { // try from 02c3b798 to 02d3b79b has its CatchHandler @ 02c3bd5c */
                    /* try { // try from 02c3b7a0 to 02d3b7a7 has its CatchHandler @ 02c3bd18 */
                                  if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
                    /* try { // try from 02c3b7c0 to 02d3b7c7 has its CatchHandler @ 02c3bd10 */
                                    puVar10 = (undefined8 *)
                                              (lVar14 + (long)(*piVar18 + 2) * 0x10 + 0x138);
                                    goto LAB_02c3b7d0;
                                  }
                                  uVar16 = uVar16 - 1;
                                  piVar18 = piVar18 + 4;
                                } while (uVar16 != 0);
                              }
                    /* try { // try from 02c3b7b4 to 02d3b7bb has its CatchHandler @ 02c3bd58 */
                              puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar4,2);
LAB_02c3b7d0:
                    /* try { // try from 02c3b7d8 to 02d3b7e3 has its CatchHandler @ 02c3bd0c */
                              uVar16 = (*(code *)*puVar10)(plVar11,puVar10[1]);
                              if ((uVar16 & 1) == 0) {
                                uVar13 = 0;
                                auVar1 = auStack_60;
                              }
                              else {
                                uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                    /* try { // try from 02c3b804 to 02d3b817 has its CatchHandler @ 02c3bd34 */
                                System_Action___ctor_4e298ac
                                          (uVar13,param_1,*(undefined8 *)PTR_DAT_0607ee98,0);
                                auVar1 = auStack_60;
                              }
                              if (plVar9 != (long *)0x0) {
                                auStack_60 = auVar1;
                    /* try { // try from 02c3b82c to 02d3b833 has its CatchHandler @ 02c3bd08 */
                                (**(code **)(*plVar9 + 0x1f8))
                                          (_UNK_012b5f30,plVar9,uVar12,0,0,0,uVar13,0,
                                           *(undefined8 *)(*plVar9 + 0x200));
                                _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_StraightProgressionBarView__SetIconButton_2b3b870
                                          (param_1);
                    /* try { // try from 02c3b85c to 02d3b8b3 has its CatchHandler @ 02c3bd8c */
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  auStack_60 = auVar1;
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


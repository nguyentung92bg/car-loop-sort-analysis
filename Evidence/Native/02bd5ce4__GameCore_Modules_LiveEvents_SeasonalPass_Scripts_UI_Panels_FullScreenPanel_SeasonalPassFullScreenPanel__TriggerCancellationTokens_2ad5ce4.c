/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$TriggerCancellationTokens
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__TriggerCancellationTokens (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x05019edc) */
/* WARNING: Removing unreachable block (ram,0x05019f0c) */
/* WARNING: Removing unreachable block (ram,0x05019f14) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$TriggerCancellationTokens
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__TriggerCancellationTokens
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__TriggerCancellationTokens_2ad5ce4
               (undefined8 param_1)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__CancelViewParts_2ad5d2c
            ();
  lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_CancellationTokenSource_2ad5c20
                    (param_1);
  if ((lVar9 != 0) &&
     (uVar10 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc
                         (lVar9,0), (uVar10 & 1) == 0)) {
    lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_CancellationTokenSource_2ad5c20
                      (param_1);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Threading_CancellationTokenSource__ThrowIfDisposed_4f1938c(lVar9,0);
    iVar7 = *(int *)(lVar9 + 0x20);
    thunk_FUN_02893b30();
    if (iVar7 < 2) {
      thunk_FUN_02893b30();
      iVar7 = System_Threading_Interlocked__CompareExchange_4f22758((int *)(lVar9 + 0x20),2,1,0);
      if (iVar7 == 1) {
        lVar15 = *(long *)(lVar9 + 0x38);
        thunk_FUN_02893b30();
        if (lVar15 != 0) {
          System_Threading_Timer__Dispose_4f2768c(lVar15,0);
        }
        uVar8 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
        thunk_FUN_02893b30();
        lVar15 = *(long *)(lVar9 + 0x10);
        *(undefined4 *)(lVar9 + 0x24) = uVar8;
        thunk_FUN_02893b30();
        if (lVar15 != 0) {
          System_Threading_EventWaitHandle__Set_4f17f7c(lVar15);
        }
        if ((bRam00000000064794a2 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060adf80);
          FUN_028c25b8(PTR_DAT_060adf88);
          FUN_028c25b8(PTR_DAT_0608ec70);
          FUN_028c25b8(PTR_DAT_060adf90);
          FUN_028c25b8(PTR_DAT_060adf98);
          FUN_028c25b8(PTR_DAT_060adfa0);
          FUN_028c25b8(PTR_DAT_060adfa8);
          FUN_028c25b8(PTR_DAT_060ade98);
          bRam00000000064794a2 = 1;
        }
        lStack_70 = 0;
        uStack_68 = 0;
        lVar15 = *(long *)(lVar9 + 0x18);
        thunk_FUN_02893b30();
        puVar6 = PTR_DAT_060adf90;
        puVar5 = PTR_DAT_060adf88;
        puVar4 = PTR_DAT_060adf80;
        puVar3 = PTR_DAT_060ade98;
        puVar2 = PTR_DAT_0608ec70;
        if (lVar15 == 0) {
          thunk_FUN_02893b30();
          System_Threading_Interlocked__Exchange_4f23dd4(lVar9 + 0x20,3,0);
        }
        else {
          if (0 < (int)*(ulong *)(lVar15 + 0x18)) {
            uVar10 = 0;
            uVar14 = *(ulong *)(lVar15 + 0x18) & 0xffffffff;
            plVar1 = (long *)(lVar9 + 0x30);
            do {
              if (uVar14 <= uVar10) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              lVar16 = *(long *)(lVar15 + uVar10 * 8 + 0x20);
              thunk_FUN_02893b30();
              if (lVar16 != 0) {
                for (lVar16 = System_Threading_SparselyPopulatedArray_object___get_Tail_39b94d8
                                        (lVar16,*(undefined8 *)PTR_DAT_060adfa8); lVar16 != 0;
                    lVar16 = System_Threading_SparselyPopulatedArrayFragment_object___get_Prev_39b93d0
                                       (lVar16,*(undefined8 *)PTR_DAT_060adfa0)) {
                  iVar7 = System_Threading_SparselyPopulatedArrayFragment_object___get_Length_39b93b4
                                    (lVar16,*(undefined8 *)PTR_DAT_060adf98);
                  while (iVar7 = iVar7 + -1, -1 < iVar7) {
                    lVar11 = System_Threading_SparselyPopulatedArrayFragment_object___get_Item_39b937c
                                       (lVar16,iVar7,*(undefined8 *)puVar6);
                    thunk_FUN_02893b30();
                    *plVar1 = lVar11;
                    thunk_FUN_028d9024(plVar1,lVar11);
                    lVar11 = *plVar1;
                    thunk_FUN_02893b30();
                    if (lVar11 != 0) {
                      lStack_70 = lVar16;
                      thunk_FUN_028d9024(&lStack_70,lVar16);
                      uStack_68 = CONCAT44(uStack_68._4_4_,iVar7);
                      plVar17 = (long *)*plVar1;
                      thunk_FUN_02893b30();
                      if ((plVar17 == (long *)0x0) || (*plVar17 != *(long *)puVar3)) {
                        System_Threading_CancellationTokenSource__CancellationCallbackCoreWork_4f1a064
                                  (lVar9,lStack_70,uStack_68);
                      }
                      else {
                        plVar17 = (long *)plVar17[6];
                        uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                        System_Threading_SendOrPostCallback___ctor_4f165d4
                                  (uVar12,lVar9,*(undefined8 *)puVar5);
                        uStack_78 = uStack_68;
                        lStack_80 = lStack_70;
                        uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&lStack_80);
                        if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                        (**(code **)(*plVar17 + 0x178))
                                  (plVar17,uVar12,uVar13,*(undefined8 *)(*plVar17 + 0x180));
                        uVar8 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
                        thunk_FUN_02893b30();
                        *(undefined4 *)(lVar9 + 0x24) = uVar8;
                      }
                    }
                  }
                }
              }
              uVar14 = (ulong)*(uint *)(lVar15 + 0x18);
              uVar10 = uVar10 + 1;
            } while ((long)uVar10 < (long)(int)*(uint *)(lVar15 + 0x18));
          }
          thunk_FUN_02893b30();
          *(undefined4 *)(lVar9 + 0x20) = 3;
          thunk_FUN_02893b30();
          *(undefined8 *)(lVar9 + 0x30) = 0;
          thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),0);
          System_Threading_Interlocked__MemoryBarrier_4f25fa8(0);
        }
        return;
      }
    }
    return;
  }
  return;
}


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$TryToSetCancellationToken
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__TryToSetCancellationToken (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$TryToSetCancellationToken
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__TryToSetCancellationToken
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__TryToSetCancellationToken_2bf441c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  
  if ((bRam000000000646f16f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646f16f = 1;
  }
  plVar6 = (long *)(param_1 + 0xe8);
  lVar4 = *plVar6;
  if (lVar4 == 0) {
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar4,0);
    *plVar6 = lVar4;
    thunk_FUN_028d9024(plVar6,lVar4);
    lVar4 = *plVar6;
    if (lVar4 == 0) goto LAB_02cf44e0;
  }
  uVar5 = System_Threading_CancellationTokenSource__get_IsCancellationRequested_4f169dc(lVar4,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (*plVar6 != 0) {
    System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar6,0);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c50);
    System_Threading_CancellationTokenSource___ctor_4f193f8(lVar4,0);
    *plVar6 = lVar4;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
LAB_02cf44e0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


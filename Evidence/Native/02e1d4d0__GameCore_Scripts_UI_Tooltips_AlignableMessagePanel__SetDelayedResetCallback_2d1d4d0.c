/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetDelayedResetCallback
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$SetDelayedResetCallback
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, float delay, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0
               (undefined8 param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06089f68;
  puVar4 = PTR_DAT_06070080;
                    /* try { // try from 02e1d4f8 to 02f1d573 has its CatchHandler @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d4f8 with catch @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d6f8 with catch @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d8a8 with catch @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d8f0 with catch @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d92c with catch @ 02e1d4f8
                       catch() { ... } // from try @ 02e1d9f0 with catch @ 02e1d4f8 */
  if ((bRam000000000646fbc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f68);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646fbc6 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_2,*(undefined8 *)puVar5,0);
  uVar6 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(param_1,uVar6,1,0);
  puVar7 = (undefined8 *)(param_2 + 0x60);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


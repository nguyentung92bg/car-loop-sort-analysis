/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$TryToInitialize
void _GameCore_Scripts_Ads_UI_NoAdsPanel__TryToInitialize (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$TryToInitialize
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__TryToInitialize (_GameCore_Scripts_Ads_UI_NoAdsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__TryToInitialize_298c0d8(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_06073c78;
  if ((bRam000000000646dcdb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060765c8);
    FUN_028c25b8(PTR_DAT_060765d0);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dcdb = 1;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if ((lVar5 != 0) && (*(long *)(param_1 + 0x68) != 0)) {
    _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__Initialize_object__31adabc
              (*(long *)(param_1 + 0x68),0,*(undefined8 *)(lVar5 + 0x88),
               *(undefined8 *)PTR_DAT_060765c8);
    lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
    if ((lVar5 != 0) && (plVar3 = *(long **)(param_1 + 0x70), plVar3 != (long *)0x0)) {
      plVar4 = *(long **)(lVar5 + 0x80);
      if ((bRam00000000064713ca & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06096ab0,0,plVar4,*(undefined8 *)PTR_DAT_060765d0);
        FUN_028c25b8(PTR_DAT_06096ab8);
        bRam00000000064713ca = 1;
      }
      if (plVar4 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06096ab0 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
           (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096ab0
           )) {
          if (plVar3 != (long *)0x0) {
            plVar3[10] = (long)plVar4;
            thunk_FUN_028d9024();
                    /* WARNING: Could not recover jumptable at 0x032add54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar3 + 0x358))(plVar3,*(undefined8 *)(*plVar3 + 0x360));
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


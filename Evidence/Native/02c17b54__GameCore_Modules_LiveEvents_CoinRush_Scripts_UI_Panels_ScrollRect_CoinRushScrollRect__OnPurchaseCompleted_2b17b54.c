/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.CoinRushScrollRect$$OnPurchaseCompleted
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect__OnPurchaseCompleted (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.CoinRushScrollRect$$OnPurchaseCompleted
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect__OnPurchaseCompleted
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_CoinRushScrollRect__OnPurchaseCompleted_2b17b54
               (undefined8 param_1)

{
  long *plVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long *plStack_28;
  
  puVar3 = PTR_DAT_0607e130;
  if ((bRam000000000646ea2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e138);
    FUN_028c25b8(PTR_DAT_0607e140);
    FUN_028c25b8(PTR_DAT_0607e148);
    FUN_028c25b8(PTR_DAT_0607e150);
    FUN_028c25b8(PTR_DAT_0607e130);
    FUN_028c25b8(PTR_DAT_0607e158);
    bRam000000000646ea2e = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  lVar6 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                    (param_1,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_0607e158;
  puVar4 = PTR_DAT_0607e140;
  puVar3 = PTR_DAT_0607e138;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_38,lVar6,*(undefined8 *)PTR_DAT_0607e150);
  while( true ) {
    uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_38,*(undefined8 *)puVar4);
    if ((uVar7 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)puVar3);
      return;
    }
    if (plStack_28 == (long *)0x0) break;
    lVar8 = *plStack_28;
    lVar6 = *(long *)puVar5;
    bVar2 = *(byte *)(lVar6 + 0x130);
    if ((*(byte *)(lVar8 + 0x130) < bVar2) ||
       (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != lVar6)) break;
    plVar1 = plStack_28;
    if (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != lVar6) {
      plVar1 = (long *)0x0;
    }
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__UpdateUI_2b17d08
              (plVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


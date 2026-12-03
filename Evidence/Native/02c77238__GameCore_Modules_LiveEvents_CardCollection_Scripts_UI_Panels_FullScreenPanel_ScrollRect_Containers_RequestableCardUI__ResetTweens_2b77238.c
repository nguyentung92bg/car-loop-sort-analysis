/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$ResetTweens
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__ResetTweens (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$ResetTweens
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__ResetTweens
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__ResetTweens_2b77238
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x40),0,0);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI___ResetTweens_g__ResetStarTweens_30_0_2b776c8
            (*(undefined8 *)(param_1 + 0x50));
  lVar3 = *(long *)(param_1 + 0x58);
  if ((bRam000000000646ed57 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f300);
    FUN_028c25b8(PTR_DAT_0607f308);
    FUN_028c25b8(PTR_DAT_0607f310);
    FUN_028c25b8(PTR_DAT_0607f320);
    bRam000000000646ed57 = 1;
  }
  puVar2 = PTR_DAT_0607f308;
  puVar1 = PTR_DAT_0607f300;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar3,*(undefined8 *)PTR_DAT_0607f320);
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uStack_28,0,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


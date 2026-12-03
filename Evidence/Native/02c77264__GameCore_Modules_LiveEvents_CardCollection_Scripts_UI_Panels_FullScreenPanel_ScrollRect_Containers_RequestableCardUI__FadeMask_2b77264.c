/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$FadeMask
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__FadeMask (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, float alpha, bool hide, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$FadeMask
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__FadeMask
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, float alpha, bool hide, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__FadeMask_2b77264
               (undefined8 param_1,long param_2,byte param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar2 = PTR_DAT_060800b0;
  if ((bRam000000000646ed55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f300);
    FUN_028c25b8(PTR_DAT_0607f308);
    FUN_028c25b8(PTR_DAT_0607f310);
    FUN_028c25b8(PTR_DAT_0607f320);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06077978);
    FUN_028c25b8(PTR_DAT_060800b8);
    FUN_028c25b8(PTR_DAT_060800b0);
    bRam000000000646ed55 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_060800b8;
  puVar3 = PTR_DAT_06077978;
  puVar2 = PTR_DAT_06070080;
  if (lVar5 != 0) {
    *(byte *)(lVar5 + 0x10) = param_3 & 1;
    *(long *)(lVar5 + 0x18) = param_2;
    thunk_FUN_028d9024((long *)(lVar5 + 0x18),param_2);
    uVar1 = _UNK_012b59e4;
    uVar6 = DG_Tweening_DOTweenModuleUI__DOFade_28ad250
                      (param_1,_UNK_012b59e4,*(undefined8 *)(param_2 + 0x40),0);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar7,lVar5,*(undefined8 *)puVar4,0);
    DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
              (uVar6,uVar7,*(undefined8 *)puVar3);
    lVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout_2b76c78
                      (param_2);
    puVar3 = PTR_DAT_0607f308;
    puVar2 = PTR_DAT_0607f300;
    if ((lVar5 != 0) && (*(long *)(lVar5 + 0x18) != 0)) {
                    /* try { // try from 02c773bc to 02d7742f has its CatchHandler @ 02c773bc
                       catch() { ... } // from try @ 02c773bc with catch @ 02c773bc
                       catch() { ... } // from try @ 02c77784 with catch @ 02c773bc
                       catch() { ... } // from try @ 02c7789c with catch @ 02c773bc
                       catch() { ... } // from try @ 02c77934 with catch @ 02c773bc
                       catch() { ... } // from try @ 02c77a18 with catch @ 02c773bc */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_0607f320);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
      while( true ) {
        uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_60,*(undefined8 *)puVar3);
        lVar5 = lStack_50;
        if ((uVar8 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_60,*(undefined8 *)puVar2);
                    /* try { // try from 02c7744c to 02d77477 has its CatchHandler @ 02c77904 */
          return;
        }
        if (lStack_50 == 0) break;
        lVar9 = UnityEngine_Component__get_gameObject_58657f8(lStack_50,0);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar9,0);
        if ((uVar8 & 1) != 0) {
          DG_Tweening_DOTweenModuleUI__DOFade_28ad250(param_1,uVar1,lVar5,0);
                    /* try { // try from 02c77430 to 02d77437 has its CatchHandler @ 02c778f4 */
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


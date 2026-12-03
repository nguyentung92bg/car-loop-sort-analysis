/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$get_ActiveStarLayout
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarLayout_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.RequestableCardUI$$get_ActiveStarLayout
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_StarLayout_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_RequestableCardUI__get_ActiveStarLayout_2b76c78
          (long param_1)

{
  long lVar1;
  ulong uVar2;
  
                    /* try { // try from 02c76c84 to 02d76c8f has its CatchHandler @ 02c76cbc */
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar1 = *(long *)(*(long *)(param_1 + 0x58) + 0x10), lVar1 != 0)) {
    uVar2 = UnityEngine_GameObject__get_activeSelf_5868bbc(lVar1,0);
    lVar1 = 0x58;
    if ((uVar2 & 1) == 0) {
      lVar1 = 0x50;
    }
                    /* try { // try from 02c76ca8 to 02d76cab has its CatchHandler @ 02c76cf8 */
                    /* try { // try from 02c76cac to 02d76caf has its CatchHandler @ 02c76cd8 */
                    /* try { // try from 02c76cb0 to 02d76cb3 has its CatchHandler @ 02c76cec */
    return *(undefined8 *)(param_1 + lVar1);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c76cb4 to 02d76cb7 has its CatchHandler @ 02c76ce8 */
  FUN_028c284c();
}


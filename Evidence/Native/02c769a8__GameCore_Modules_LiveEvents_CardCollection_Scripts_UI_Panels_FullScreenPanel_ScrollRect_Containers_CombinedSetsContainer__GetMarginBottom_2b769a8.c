/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$GetMarginBottom
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginBottom (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$GetMarginBottom
   float 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginBottom
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* data,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginBottom_2b769a8
                (long param_1,long param_2)

{
  float fVar1;
  
                    /* try { // try from 02c769b8 to 02d769bf has its CatchHandler @ 02c76cd0 */
  if ((bRam000000000646ed4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074240);
                    /* try { // try from 02c769d0 to 02d769eb has its CatchHandler @ 02c76ccc */
    bRam000000000646ed4f = 1;
  }
  if (((param_2 != 0) || (param_2 = *(long *)(param_1 + 0x28), param_2 != 0)) &&
     (*(long *)(param_2 + 0x18) != 0)) {
                    /* try { // try from 02c76a04 to 02d76a0b has its CatchHandler @ 02c76cc4 */
                    /* try { // try from 02c76a0c to 02d76a17 has its CatchHandler @ 02c76cc8 */
    fVar1 = 2.0;
    if (*(int *)(param_2 + 0x10) != *(int *)(*(long *)(param_2 + 0x18) + 0x18) + -1) {
      fVar1 = 1.0;
    }
    return *(float *)(param_1 + 0x44) / fVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


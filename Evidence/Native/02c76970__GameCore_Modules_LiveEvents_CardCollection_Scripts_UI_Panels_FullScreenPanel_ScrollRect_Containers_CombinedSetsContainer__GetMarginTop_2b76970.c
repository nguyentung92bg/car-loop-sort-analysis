/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$GetMarginTop
float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginTop (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CombinedSetsContainer$$GetMarginTop
   float 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginTop
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* data,
   const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CombinedSetsContainer__GetMarginTop_2b76970
                (long param_1,long param_2)

{
  float fVar1;
  
  if ((param_2 == 0) && (param_2 = *(long *)(param_1 + 0x28), param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c76984 to 02d76997 has its CatchHandler @ 02c76ce0 */
  fVar1 = 2.0;
  if (*(int *)(param_2 + 0x10) != 0) {
    fVar1 = 1.0;
  }
  return *(float *)(param_1 + 0x40) / fVar1;
}


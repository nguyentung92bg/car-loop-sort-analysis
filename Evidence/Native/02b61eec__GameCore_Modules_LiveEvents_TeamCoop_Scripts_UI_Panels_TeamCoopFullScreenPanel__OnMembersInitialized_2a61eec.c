/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnMembersInitialized
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnMembersInitialized (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnMembersInitialized
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnMembersInitialized
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnMembersInitialized_2a61eec
               (long param_1)

{
  long lVar1;
  undefined1 auStack_18 [8];
  
  auStack_18[0] = 0;
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToLogScreenOpened_2a61e14
            ();
  if (*(long *)(param_1 + 0x38) != 0) {
    UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x38),1,0);
    if (*(long *)(param_1 + 0x58) != 0) {
      if (*(int *)(*(long *)(param_1 + 0x58) + 0x20) == 2) {
        _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToMarkResultsSeen_2a61e84
                  (param_1);
                    /* try { // try from 02b61f34 to 02c61f37 has its CatchHandler @ 02b61fe0 */
        auStack_18[0] =
             _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__PlayProgressionBar_2a61f90
                       (param_1);
                    /* try { // try from 02b61f38 to 02c61f43 has its CatchHandler @ 02b62000 */
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
      }
      else {
                    /* try { // try from 02b61f58 to 02c61f5b has its CatchHandler @ 02b61fe8 */
        if ((*(long *)(param_1 + 0x70) == 0) ||
           (lVar1 = *(long *)(*(long *)(param_1 + 0x70) + 0x40), lVar1 == 0)) goto LAB_02b61f8c;
                    /* try { // try from 02b61f60 to 02c61f6b has its CatchHandler @ 02b61fe4 */
        UnityEngine_GameObject__SetActive_5868b78(lVar1,0,0);
                    /* try { // try from 02b61f6c to 02c61f9f has its CatchHandler @ 02b61c9c */
        _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetEventScoreText_2a62030
                  (param_1);
      }
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar_2a5ff1c
                (param_1);
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__SetInfoAndCancelButtons_2a622bc
                (param_1);
      return;
    }
  }
LAB_02b61f8c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


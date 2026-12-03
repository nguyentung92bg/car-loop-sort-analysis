/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$TryToMarkResultsSeen
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToMarkResultsSeen (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$TryToMarkResultsSeen
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToMarkResultsSeen
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__TryToMarkResultsSeen_2a61e84
               (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
                    /* try { // try from 02b61e84 to 02c61f0b has its CatchHandler @ 02b61ffc */
  plVar2 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                             ();
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
    if (iVar1 != 3) {
      return;
    }
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                      (param_1);
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToCollectRewards_2a54ec8
                        ();
      if ((uVar4 & 1) != 0) {
        return;
      }
      plVar2 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                 (param_1);
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b61ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x458))(plVar2,3,*(undefined8 *)(*plVar2 + 0x460));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


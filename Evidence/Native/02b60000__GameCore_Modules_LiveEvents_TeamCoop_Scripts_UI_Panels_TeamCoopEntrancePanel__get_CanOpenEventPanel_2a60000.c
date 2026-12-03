/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$get_CanOpenEventPanel
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_CanOpenEventPanel (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$get_CanOpenEventPanel
   bool 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_CanOpenEventPanel
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_CanOpenEventPanel_2a60000
               (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  
  plVar3 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                             ();
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 02b60010 to 02c60013 has its CatchHandler @ 02b604d4 */
                    /* try { // try from 02b60014 to 02c60023 has its CatchHandler @ 02b604ec */
    iVar1 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar1 == 2) {
      plVar3 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                                 (param_1);
      if (plVar3 == (long *)0x0) goto LAB_02b60058;
      uVar2 = (**(code **)(*plVar3 + 0x368))(plVar3,*(undefined8 *)(*plVar3 + 0x370));
      uVar2 = uVar2 ^ 1;
    }
    else {
                    /* try { // try from 02b60048 to 02c6004b has its CatchHandler @ 02b604c8 */
      uVar2 = 0;
    }
                    /* try { // try from 02b6004c to 02c6005b has its CatchHandler @ 02b604e0 */
    return uVar2 & 1;
  }
LAB_02b60058:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


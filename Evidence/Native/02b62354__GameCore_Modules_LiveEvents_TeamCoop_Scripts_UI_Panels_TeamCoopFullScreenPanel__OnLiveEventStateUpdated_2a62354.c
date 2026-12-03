/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnLiveEventStateUpdated
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnLiveEventStateUpdated (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$OnLiveEventStateUpdated
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnLiveEventStateUpdated
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this,
   int32_t state, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__OnLiveEventStateUpdated_2a62354
               (long param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar_2a5ff1c
            ();
  plVar3 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                             ();
  if (plVar3 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0);
      if (lVar4 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,iVar2 != 3,0);
        if (*(long *)(param_1 + 0x30) != 0) {
          lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
          if (iVar2 == 3) {
            if (*(long *)(param_1 + 0x58) == 0) goto LAB_02b62350;
            bVar1 = *(int *)(*(long *)(param_1 + 0x58) + 0x20) != 2;
          }
          else {
            bVar1 = true;
          }
          if (lVar4 != 0) {
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar4,bVar1);
            return;
          }
        }
      }
    }
  }
LAB_02b62350:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


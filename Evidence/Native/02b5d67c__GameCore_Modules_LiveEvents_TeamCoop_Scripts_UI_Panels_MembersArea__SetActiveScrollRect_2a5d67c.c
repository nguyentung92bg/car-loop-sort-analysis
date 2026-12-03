/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.MembersArea$$SetActiveScrollRect
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveScrollRect (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.MembersArea$$SetActiveScrollRect
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveScrollRect
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea_o* __this, bool isActive,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_MembersArea__SetActiveScrollRect_2a5d67c
               (long param_1,uint param_2)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0);
    if (lVar1 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar1,param_2 & 1,0);
      if ((param_2 & 1) == 0) {
        return;
      }
      plVar2 = *(long **)(param_1 + 0x28);
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b5d6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x1c8))(plVar2,*(undefined8 *)(*plVar2 + 0x1d0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


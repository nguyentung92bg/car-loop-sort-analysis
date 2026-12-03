/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$SetDescription
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__SetDescription (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this, System_String_o* description, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RewardView$$SetDescription
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__SetDescription
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView_o* __this,
   System_String_o* description, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RewardView__SetDescription_2a99f4c
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  if (*(long *)(param_1 + 0xa0) != 0) {
    lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0);
    if (lVar2 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar2,(uVar1 ^ 1) & 1,0);
      if ((uVar1 & 1) != 0) {
        return;
      }
      plVar3 = *(long **)(param_1 + 0xa0);
      if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b99fc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


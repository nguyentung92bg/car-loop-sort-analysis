/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$Initialize
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__Initialize (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.TeamSection.ProgressionField$$Initialize
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__Initialize
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__Initialize_2a5bf94
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
  if ((bRam000000000646e41a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e41a = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__get_LiveEvent_2a5be18
                    (param_1);
  if (lVar1 != 0) {
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar2 & 1) != 0) {
      auStack_18[0] =
           _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_TeamSection_ProgressionField__PlayProgressionBar_2a5c0f8
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    }
  }
  return;
}


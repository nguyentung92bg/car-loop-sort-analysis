/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$OnEventStateChanged
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnEventStateChanged (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$OnEventStateChanged
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnEventStateChanged
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnEventStateChanged_2b16bd4
               (long *param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06070f10;
  if (1 < param_2 - 1U) {
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x02c16bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x208))(param_1,*(undefined8 *)(*param_1 + 0x210));
      return;
    }
    return;
  }
  if ((bRam000000000646ea21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ea21 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = *(undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
    if ((uVar2 & 1) != 0) {
      uVar2 = (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
      if ((uVar2 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c16ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1e8))(param_1,*(undefined8 *)(*param_1 + 0x1f0));
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


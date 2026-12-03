/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UIController$$OnEventStateChanged
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UIController__OnEventStateChanged (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UIController_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UIController$$OnEventStateChanged
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UIController__OnEventStateChanged
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UIController_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UIController__OnEventStateChanged_2b08ffc
               (long *param_1,int param_2)

{
  ulong uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  if ((bRam000000000646e984 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e984 = 1;
  }
  if (param_2 - 1U < 2) {
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined8 *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
    if ((uVar1 & 1) == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x1e8);
    uVar2 = *(undefined8 *)(*param_1 + 0x1f0);
  }
  else {
    if (param_2 != 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x208);
    uVar2 = *(undefined8 *)(*param_1 + 0x210);
  }
                    /* WARNING: Could not recover jumptable at 0x02c090b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar2);
  return;
}


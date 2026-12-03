/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$ResetColor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ResetColor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$ResetColor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ResetColor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ResetColor_2bbf610
               (long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x38);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x298))(plVar1,*(undefined8 *)(*plVar1 + 0x2a0));
    plVar1 = *(long **)(param_1 + 0x38);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cbf64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x2a8))(plVar1,*(undefined8 *)(*plVar1 + 0x2b0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


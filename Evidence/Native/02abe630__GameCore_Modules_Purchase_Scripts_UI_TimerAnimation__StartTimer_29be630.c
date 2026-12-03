/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$StartTimer
void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__StartTimer (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, float deltaTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$StartTimer
   void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__StartTimer
   (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, float deltaTime, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__StartTimer_29be630(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar3 = PTR_DAT_06077938;
  puVar2 = PTR_DAT_060739e8;
  puVar1 = PTR_DAT_06072e88;
  if ((bRam000000000646dec7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06077938);
    bRam000000000646dec7 = 1;
  }
  lVar5 = **(long **)(*(long *)puVar1 + 0xb8);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_float____ctor_368a270(uVar4,param_1,*(undefined8 *)puVar3,0);
  if (lVar5 != 0) {
    _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84(lVar5,uVar4,1,0);
    lVar5 = *(long *)(param_1 + 0x20);
    if (lVar5 != 0) {
      if (pcRam000000000647e828 == (code *)0x0) {
        pcRam000000000647e828 = (code *)FUN_028c257c(&UNK_0128c8e6);
      }
                    /* WARNING: Could not recover jumptable at 0x059256f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647e828)(0x3f800000,lVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


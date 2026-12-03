/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$OnFullScreenPanelClose
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnFullScreenPanelClose (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UIController$$OnFullScreenPanelClose
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnFullScreenPanelClose
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__OnFullScreenPanelClose_2b16cb4
               (long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ea22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ea22 = 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar2,0);
  if ((uVar3 & 1) != 0) {
    plVar4 = (long *)(**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    lVar6 = *(long *)PTR_DAT_06072e18;
    lVar5 = *(long *)(lVar6 + 0x38);
    if (lVar5 == 0) {
      FUN_028afdac(lVar6);
      lVar5 = *(long *)(lVar6 + 0x38);
    }
    lVar5 = *(long *)(lVar5 + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50();
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50();
    }
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    (**(code **)(*plVar4 + 0x328))
              (plVar4,**(undefined8 **)(lVar5 + 0xb8),*(undefined8 *)(*plVar4 + 0x330));
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


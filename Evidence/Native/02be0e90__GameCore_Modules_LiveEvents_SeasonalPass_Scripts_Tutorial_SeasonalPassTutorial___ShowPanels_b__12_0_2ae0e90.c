/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<ShowPanels>b__12_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_b__12_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<ShowPanels>b__12_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_b__12_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_b__12_0_2ae0e90
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607d238;
  if ((bRam000000000646e848 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d238);
    bRam000000000646e848 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
  lVar3 = *(long *)puVar1;
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___ShowPanels_b__12_0_d__MoveNext_2ae4330
            (&uStack_50,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}


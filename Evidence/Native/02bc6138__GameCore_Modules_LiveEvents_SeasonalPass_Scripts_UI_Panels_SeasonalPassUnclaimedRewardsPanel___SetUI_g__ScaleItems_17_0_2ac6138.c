/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<SetUI>g__ScaleItems|17_0
System_Collections_Generic_IEnumerable_UniTask__o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___SetUI_g__ScaleItems_17_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<SetUI>g__ScaleItems|17_0
   System_Collections_Generic_IEnumerable_UniTask__o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___SetUI_g__ScaleItems_17_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___SetUI_g__ScaleItems_17_0_2ac6138
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0607cc58;
  if ((bRam000000000646e771 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cc58);
    bRam000000000646e771 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x28) = uVar2;
  *(undefined8 *)(lVar3 + 0x30) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),param_1);
  return lVar3;
}


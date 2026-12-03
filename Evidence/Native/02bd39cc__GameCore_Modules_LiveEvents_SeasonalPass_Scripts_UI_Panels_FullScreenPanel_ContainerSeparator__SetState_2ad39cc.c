/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$SetState
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o* __this, bool isActive, bool withAnimation, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.ContainerSeparator$$SetState
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator_o*
   __this, bool isActive, bool withAnimation,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   container, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetState_2ad39cc
               (undefined8 param_1,undefined1 param_2,undefined1 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_0607cf98;
  if ((bRam000000000646e7e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cf98);
    bRam000000000646e7e1 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_78 = CONCAT71(uStack_78._1_7_,param_2) & 0xffffffffffffff01;
  uStack_60 = CONCAT71(uStack_60._1_7_,param_3) & 0xffffffffffffff01;
  uStack_68 = param_4;
  thunk_FUN_028d9024(&uStack_68,param_4);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetState_d__5__MoveNext_2ad3e3c
            (&uStack_90);
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InfoPanel$$<Start>b__2_0
void _GameCore_Scripts_UI_Panel_Panels_InfoPanel___Start_b__2_0 (_GameCore_Scripts_UI_Panel_Panels_InfoPanel_o* __this, UnityEngine_EventSystems_BaseEventData_o* eventData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InfoPanel$$<Start>b__2_0
   void _GameCore_Scripts_UI_Panel_Panels_InfoPanel___Start_b__2_0
   (_GameCore_Scripts_UI_Panel_Panels_InfoPanel_o* __this, UnityEngine_EventSystems_BaseEventData_o*
   eventData, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_InfoPanel___Start_b__2_0_2d24d5c(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0608a2e0;
  if ((bRam000000000646fc19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2e0);
    bRam000000000646fc19 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = uStack_50 & 0xffffffffffffff00;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetInfoPanelState_d__4__MoveNext_2d25248(&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}


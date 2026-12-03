/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_PausePanel__Open (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$Open
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_PausePanel__Open
   (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, System_Action_o* callback, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_Panel_Panels_PausePanel__Open_2d283bc(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_06070fe0;
  if ((bRam000000000646fc2c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071028);
    FUN_028c25b8(PTR_DAT_0608a3b0);
    FUN_028c25b8(PTR_DAT_0608a3b8);
    bRam000000000646fc2c = 1;
  }
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06070f10;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
  if (lVar6 != 0) {
    (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),1,*(undefined8 *)(lVar6 + 0x28));
  }
  puVar5 = PTR_DAT_0608a3b8;
  puVar1 = (undefined8 *)PTR_DAT_0608a3b0;
  puVar4 = PTR_DAT_060711c8;
  puVar3 = PTR_DAT_06071028;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x60);
    uVar7 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrLessThanLimit_2916ce8(uVar7,0);
    if ((uVar8 & 1) == 0) {
      puVar1 = (undefined8 *)puVar5;
    }
    uVar7 = *puVar1;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar7,0,0);
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar7,0,0);
    _GameCore_Scripts_UI_Panel_Panel__Open_2d23b18(param_1,param_2);
    lVar6 = *(long *)puVar3;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar6 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$SetContent
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetContent (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$SetContent
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetContent
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, const MethodInfo* method); */

ulong _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetContent_2d28e14(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646fc33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0608a3b0);
    FUN_028c25b8(PTR_DAT_0608a3e0);
    FUN_028c25b8(PTR_DAT_0608a3b8);
    bRam000000000646fc33 = 1;
  }
  puVar5 = PTR_DAT_0608a3e0;
  puVar4 = PTR_DAT_0608a3b8;
  puVar3 = PTR_DAT_0608a3b0;
  uVar7 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
            (uVar7,*(undefined8 *)puVar5,0,0);
  plVar8 = *(long **)(param_1 + 0x68);
  iVar1 = *(int *)(param_1 + 0x80);
  uVar7 = *(undefined8 *)puVar3;
  uVar9 = *(undefined8 *)puVar4;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (iVar1 != 1) {
    uVar7 = uVar9;
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar7,0,0);
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar7,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = (**(code **)(*plVar8 + 0x548))(plVar8,*(undefined8 *)(*plVar8 + 0x550));
  uVar6 = System_String__op_Inequality_4d37bc4(uVar9,uVar7,0);
  if ((uVar6 & 1) != 0) {
    uVar6 = (**(code **)(*plVar8 + 0x558))(plVar8,uVar7,*(undefined8 *)(*plVar8 + 0x560));
  }
  return uVar6;
}


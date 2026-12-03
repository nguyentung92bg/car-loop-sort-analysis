/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$SetQuitAction
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetQuitAction (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t quitAction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$SetQuitAction
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetQuitAction
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t quitAction, const MethodInfo*
   method); */

ulong _GameCore_Scripts_UI_Panel_Panels_QuitPanel__SetQuitAction_2d28c8c(long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  plVar7 = *(long **)(param_1 + 0x58);
  *(int *)(param_1 + 0x80) = param_2;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 0x198))(plVar7,0xffffffff,*(undefined8 *)(*plVar7 + 0x1a0));
    if (*(long *)(param_1 + 0x58) != 0) {
      uVar8 = 2;
      if (param_2 == 1) {
        uVar8 = 3;
      }
      *(undefined4 *)(*(long *)(param_1 + 0x58) + 0x38) = uVar8;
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
      uVar9 = *(undefined8 *)(param_1 + 0x48);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                (uVar9,*(undefined8 *)puVar5,0,0);
      plVar7 = *(long **)(param_1 + 0x68);
      iVar1 = *(int *)(param_1 + 0x80);
      uVar9 = *(undefined8 *)puVar3;
      uVar10 = *(undefined8 *)puVar4;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (iVar1 != 1) {
        uVar9 = uVar10;
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar9,0,0);
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar9,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = (**(code **)(*plVar7 + 0x548))(plVar7,*(undefined8 *)(*plVar7 + 0x550));
      uVar6 = System_String__op_Inequality_4d37bc4(uVar10,uVar9,0);
      if ((uVar6 & 1) != 0) {
        uVar6 = (**(code **)(*plVar7 + 0x558))(plVar7,uVar9,*(undefined8 *)(*plVar7 + 0x560));
      }
      return uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


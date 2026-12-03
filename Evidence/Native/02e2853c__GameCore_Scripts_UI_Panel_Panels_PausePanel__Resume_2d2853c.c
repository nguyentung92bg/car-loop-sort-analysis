/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$Resume
void _GameCore_Scripts_UI_Panel_Panels_PausePanel__Resume (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02dff704) */
/* WARNING: Removing unreachable block (ram,0x02dff70c) */
/* WARNING: Removing unreachable block (ram,0x02dff714) */
/* WARNING: Removing unreachable block (ram,0x02dff748) */
/* WARNING: Removing unreachable block (ram,0x02dff730) */
/* WARNING: Removing unreachable block (ram,0x02dff738) */
/* WARNING: Removing unreachable block (ram,0x02dff740) */
/* WARNING: Removing unreachable block (ram,0x02dff6fc) */
/* WARNING: Removing unreachable block (ram,0x02dff750) */
/* WARNING: Removing unreachable block (ram,0x02dff79c) */
/* WARNING: Removing unreachable block (ram,0x02dff758) */
/* WARNING: Removing unreachable block (ram,0x02dff760) */
/* WARNING: Removing unreachable block (ram,0x02dff768) */
/* WARNING: Removing unreachable block (ram,0x02dff71c) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.PausePanel$$Resume
   void _GameCore_Scripts_UI_Panel_Panels_PausePanel__Resume
   (_GameCore_Scripts_UI_Panel_Panels_PausePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_PausePanel__Resume_2d2853c(long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_060713c8;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fc2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646fc2d = 1;
  }
  uVar7 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
  if ((uVar5 & 1) != 0) {
    lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar6 == 0) goto LAB_02e28664;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelResumed_293badc(lVar6,0);
  }
  puVar2 = PTR_DAT_06070fe0;
  lVar6 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_06070f10;
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
  if (lVar6 != 0) {
    (**(code **)(lVar6 + 0x18))(*(undefined8 *)(lVar6 + 0x40),1,*(undefined8 *)(lVar6 + 0x28));
  }
  (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar6 != 0) {
    if ((bRam000000000646faaa & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060717b8);
      bRam000000000646faaa = 1;
    }
    iVar1 = *(int *)(lVar6 + 0x24);
    *(undefined4 *)(lVar6 + 0x24) = 0x28;
    puVar2 = PTR_DAT_060717b8;
    if (iVar1 != 0x28) {
      lVar4 = *(long *)PTR_DAT_060717b8;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
      if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dff7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar4 + 0x18))
                  (*(undefined8 *)(lVar4 + 0x40),*(undefined4 *)(lVar6 + 0x24),
                   *(undefined8 *)(lVar4 + 0x28));
        return;
      }
    }
    return;
  }
LAB_02e28664:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


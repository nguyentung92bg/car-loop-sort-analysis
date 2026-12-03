/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetRewardArea
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetRewardArea (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetRewardArea
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetRewardArea
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetRewardArea_2d2a5a4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  int iStack_28;
  int iStack_24;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646fc40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646fc40 = 1;
  }
  puVar2 = PTR_DAT_060723e0;
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02e2a65c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e2a65c to 02f2a66b has its CatchHandler @ 02e2a738 */
    FUN_028c284c();
  }
                    /* try { // try from 02e2a5fc to 02f2a613 has its CatchHandler @ 02e2a738 */
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__GetCollectedLevelCoinsAmount_2913fd8
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02e2a61c to 02f2a61f has its CatchHandler @ 02e2a730 */
                    /* try { // try from 02e2a624 to 02f2a627 has its CatchHandler @ 02e2a72c */
                    /* try { // try from 02e2a628 to 02f2a637 has its CatchHandler @ 02e2a1bc */
  _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
            (lVar4,0,0,uVar3,0);
  plVar6 = (long *)(param_1 + 0xa8);
  *plVar6 = lVar4;
                    /* try { // try from 02e2a638 to 02f2a647 has its CatchHandler @ 02e2a74c */
  thunk_FUN_028d9024(plVar6,lVar4);
  puVar1 = PTR_DAT_0606d8f8;
  if (*plVar6 == 0) goto LAB_02e2a65c;
                    /* try { // try from 02e2a648 to 02f2a65b has its CatchHandler @ 02e2a1bc */
  iStack_24 = *(int *)(*plVar6 + 0x18);
  if ((bRam000000000646fc41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fc41 = 1;
  }
  iStack_28 = 0;
  uVar7 = *(undefined8 *)(param_1 + 0x80);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar5 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x80);
    uVar7 = System_Int32__ToString_4eb01e8(&iStack_24,0);
    if (lVar4 == 0) goto LAB_02e2a75c;
    TMPro_TMP_Text__SetText_5783364(lVar4,uVar7,1,0);
  }
  uVar7 = *(undefined8 *)(param_1 + 0x88);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar5 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x88);
    iStack_28 = iStack_24 << 1;
    uVar7 = System_Int32__ToString_4eb01e8(&iStack_28,0);
    if (lVar4 == 0) {
LAB_02e2a75c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    TMPro_TMP_Text__SetText_5783364(lVar4,uVar7,1,0);
  }
  return;
}


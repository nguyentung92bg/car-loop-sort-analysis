/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Close (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Close
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, System_Action_o* callback, bool
   ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__Close_2d2a4f4
          (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 02e2a4f4 to 02f2a4f7 has its CatchHandler @ 02e2a510 */
  puVar1 = PTR_DAT_060771c8;
                    /* catch() { ... } // from try @ 02e2a264 with catch @ 02e2a4f8
                       try { // try from 02e2a4f8 to 02f2a53b has its CatchHandler @ 02e2a1bc */
                    /* catch() { ... } // from try @ 02e2a330 with catch @ 02e2a4fc */
                    /* catch() { ... } // from try @ 02e2a318 with catch @ 02e2a500 */
                    /* catch() { ... } // from try @ 02e2a41c with catch @ 02e2a504 */
                    /* catch() { ... } // from try @ 02e2a2f4 with catch @ 02e2a508 */
                    /* catch() { ... } // from try @ 02e2a27c with catch @ 02e2a50c */
                    /* catch() { ... } // from try @ 02e2a4f4 with catch @ 02e2a510 */
                    /* catch() { ... } // from try @ 02e2a268 with catch @ 02e2a514 */
                    /* catch() { ... } // from try @ 02e2a2b8 with catch @ 02e2a518 */
  if ((bRam000000000646fc3f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    bRam000000000646fc3f = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    /* try { // try from 02e2a53c to 02f2a553 has its CatchHandler @ 02e2a74c */
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4;
      }
                    /* try { // try from 02e2a554 to 02f2a5fb has its CatchHandler @ 02e2a1bc */
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
_GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4:
  (*(code *)*puVar4)(param_1,puVar4[1]);
  if ((bRam000000000646fc0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646fc0a = 1;
  }
  puVar2 = PTR_DAT_06071028;
  (**(code **)(*param_1 + 0x1f8))(param_1,0,*(undefined8 *)(*param_1 + 0x200));
  _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
  puVar1 = PTR_DAT_06070fe0;
  if ((param_3 & 1) == 0) {
    plVar3 = (long *)param_1[4];
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
    }
  }
  else {
    lVar5 = param_1[4];
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar5,0);
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xe0);
    if (lVar5 != 0) {
      (**(code **)(lVar5 + 0x18))(*(undefined8 *)(lVar5 + 0x40),0,*(undefined8 *)(lVar5 + 0x28));
    }
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar5 + 0xb8) + 0x10);
}


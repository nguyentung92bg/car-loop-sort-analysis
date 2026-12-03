/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Ads_UI_NoAdsPanel__Close (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Ads_UI_NoAdsPanel__Close
   (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, System_Action_o* callback, bool ignoreCommand,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Ads_UI_NoAdsPanel__Close_298c594(long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646dcde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_060765d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dcde = 1;
  }
  puVar3 = PTR_DAT_060765d8;
  puVar2 = PTR_DAT_06070fe0;
  puVar1 = PTR_DAT_0606d930;
  if ((param_1[0xd] == 0) || (plVar4 = *(long **)(param_1[0xd] + 0x68), plVar4 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0xa0);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar8,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xa0);
    *plVar4 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xa0);
    *plVar4 = lVar7;
    uVar6 = *(undefined8 *)puVar1;
                    /* try { // try from 02a8c694 to 02b8c69b has its CatchHandler @ 02a8c734 */
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar4,lVar7);
                    /* try { // try from 02a8c6d8 to 02b8c6ff has its CatchHandler @ 02a8c738 */
  if ((bRam000000000646fc0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646fc0a = 1;
  }
  puVar2 = PTR_DAT_06071028;
  (**(code **)(*param_1 + 0x1f8))(param_1,0,*(undefined8 *)(*param_1 + 0x200));
  _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
  puVar1 = PTR_DAT_06070fe0;
  if ((param_3 & 1) == 0) {
    plVar4 = (long *)param_1[4];
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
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


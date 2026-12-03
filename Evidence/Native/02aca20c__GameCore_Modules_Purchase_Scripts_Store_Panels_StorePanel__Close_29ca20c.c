/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Panels.StorePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__Close (_GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Panels.StorePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__Close
   (_GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel_o* __this, System_Action_o* callback,
   bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_Panels_StorePanel__Close_29ca20c
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar2 = PTR_DAT_060771c8;
  if ((bRam000000000646df33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_060778f8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646df33 = 1;
  }
  puVar1 = PTR_DAT_060778f8;
  _GameCore_Scripts_UI_Panel_FullScreenPanel__Close_2d238c4(param_1,param_2,param_3 & 1,0);
  lVar4 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_02aca2dc;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,3);
LAB_02aca2dc:
  (*(code *)*puVar3)(param_1,puVar3[1]);
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x12) * 0x10 + 0x138);
        goto LAB_02aca338;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x12);
LAB_02aca338:
  puVar2 = PTR_DAT_060740c0;
  (*(code *)*puVar3)(param_1,puVar3[1]);
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x14) * 0x10 + 0x138);
        goto LAB_02aca39c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,0x14);
LAB_02aca39c:
  (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_06071028;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealUnshownRescueRewardsInLevel_29ca3f4
              ();
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnGameStatusChanged
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnGameStatusChanged (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$OnGameStatusChanged
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnGameStatusChanged
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__OnGameStatusChanged_2b13ab8
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e9ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e9ec = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02c13c30:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                    (**(long **)(*(long *)puVar1 + 0xb8),0x10,0);
  if ((uVar5 & 1) != 0) {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((iVar3 == 3) &&
       (iVar3 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0)),
       iVar3 == 3)) {
                    /* WARNING: Could not recover jumptable at 0x02c13b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
      return;
    }
    uVar5 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0));
    if ((uVar5 & 1) == 0) {
      return;
    }
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_TokenData_2b11e10
                               (param_1);
    if (plVar6 != (long *)0x0) {
      auVar10 = (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
      uVar8 = auVar10._8_8_;
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_06072490;
      if ((bRam000000000646ef41 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072490,uVar8,0,1,0);
        bRam000000000646ef41 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                        (auVar10._0_8_,uVar8);
      if ((uVar5 & 1) != 0) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                          (auVar10._0_8_,uVar8);
        if (lVar7 != 0) {
          *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + 1;
          return;
        }
      }
      return;
    }
    goto LAB_02c13c30;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c13c30;
  uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                    (**(long **)(*(long *)puVar1 + 0xb8),0x200,0);
  if ((uVar5 & 1) == 0) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02c13c30;
    uVar5 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)puVar1 + 0xb8),0x400,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
  }
  if ((bRam000000000646e9e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e9e5 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar3 != 3) {
    return;
  }
  uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(param_1);
  if ((uVar5 & 1) == 0) {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar7 = *plVar6;
    uVar5 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar5 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
          goto LAB_02c12d10;
        }
        uVar5 = uVar5 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060743f8,0);
LAB_02c12d10:
    iVar3 = (*(code *)*puVar4)(plVar6,puVar4[1]);
    if (iVar3 < 1) goto LAB_02c12d64;
  }
  uVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  System_Nullable_int____ctor_37d569c
            (&stack0xffffffffffffffe8,uVar2,*(undefined8 *)PTR_DAT_0606d978);
  iVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount_2b12d88
                    (param_1,0);
  if (iVar3 != 0) {
    return;
  }
LAB_02c12d64:
  (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
  return;
}


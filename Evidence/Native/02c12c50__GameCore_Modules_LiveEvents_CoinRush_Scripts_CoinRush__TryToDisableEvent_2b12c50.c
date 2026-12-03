/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$TryToDisableEvent
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryToDisableEvent (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$TryToDisableEvent
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryToDisableEvent
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__TryToDisableEvent_2b12c50
               (long *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  undefined8 uStack_18;
  
  if ((bRam000000000646e9e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e9e5 = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar1 != 3) {
    return;
  }
  uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(param_1);
  if ((uVar3 & 1) == 0) {
    plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                               (param_1);
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar4;
    uVar3 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar3 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar5 = (undefined8 *)(lVar6 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02c12d10;
        }
        uVar3 = uVar3 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02c12d10:
    iVar1 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if (iVar1 < 1) goto LAB_02c12d64;
  }
  uVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  uStack_18 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_18,uVar2,*(undefined8 *)PTR_DAT_0606d978);
  iVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableRewardCount_2b12d88
                    (param_1,uStack_18);
  if (iVar1 != 0) {
    return;
  }
LAB_02c12d64:
  (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
  return;
}


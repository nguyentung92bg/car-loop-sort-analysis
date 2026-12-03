/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CompleteEvent
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CompleteEvent (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$CompleteEvent
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CompleteEvent
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

byte _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CompleteEvent_2b12a94(long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  
  puVar1 = PTR_DAT_0607dfd0;
  if ((bRam000000000646e9e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dfd0);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e9e3 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___CompleteEvent_45c3830
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar4 & 1) == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(param_1)
    ;
    if ((bVar2 & 1) == 0) {
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (param_1);
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar5;
      uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar4 != 0) {
        piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02c12b68;
          }
          uVar4 = uVar4 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar4 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02c12b68:
      bVar2 = bVar2 ^ 1;
      iVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if (iVar3 < 1) {
        (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
      }
      else {
        bVar2 = 0 < iVar3 & bVar2;
      }
    }
    else {
      bVar2 = 1;
    }
  }
  return bVar2 & 1;
}


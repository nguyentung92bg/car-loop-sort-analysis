/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$IncreaseInteractionCount
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseInteractionCount (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$IncreaseInteractionCount
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseInteractionCount
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__IncreaseInteractionCount_2b14a58
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607e050;
  if ((bRam000000000646e9f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e050);
    FUN_028c25b8(PTR_DAT_060743d0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e9f9 = 1;
  }
  puVar2 = PTR_DAT_06072e88;
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseInteractionCount_45c4e84
            (param_1,*(undefined8 *)puVar1);
  uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                    (param_1);
  if ((uVar4 & 1) == 0) {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar3 != 3) goto LAB_02c14afc;
  }
  iVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceInteractions_2b12208
                    (param_1);
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__set_LastChanceInteractions_2b127b4
            (param_1,iVar3 + 1);
LAB_02c14afc:
  puVar1 = PTR_DAT_060711c8;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    lVar6 = param_1[4];
    uVar5 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeSeconds_2d091c4(uVar5,0);
    if (lVar6 != 0) {
      *(undefined8 *)(lVar6 + 0x68) = uVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


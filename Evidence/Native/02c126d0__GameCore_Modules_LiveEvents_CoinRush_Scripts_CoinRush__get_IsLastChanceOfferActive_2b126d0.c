/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsLastChanceOfferActive
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsLastChanceOfferActive
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive_2b126d0
               (long *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8();
  if ((uVar3 & 1) == 0) {
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    bVar1 = iVar2 == 3;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


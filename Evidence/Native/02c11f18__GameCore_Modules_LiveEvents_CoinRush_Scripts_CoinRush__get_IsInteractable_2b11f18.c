/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInteractable (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInteractable
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInteractable_2b11f18
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_0607df80;
  if ((bRam000000000646e9d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df80);
    bRam000000000646e9d4 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060710f8;
  if ((uVar4 & 1) != 0) {
    return true;
  }
  if ((bRam000000000646e9d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df88);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e9d7 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02c12064:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) == '\0') {
LAB_02c12054:
    bVar2 = false;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar3 != 3) {
      iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      if (iVar3 != 2) goto LAB_02c12054;
      iVar3 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
      if (iVar3 != 0) {
        if (param_1[5] == 0) goto LAB_02c12064;
        if (*(char *)(param_1[5] + 0x30) == '\0') {
          uVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                            (param_1);
          if ((uVar4 & 1) != 0) {
            iVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_LastChanceInteractions_2b12208
                              (param_1);
            return iVar3 == 0;
          }
          goto LAB_02c12054;
        }
      }
    }
    bVar2 = true;
  }
  return bVar2;
}


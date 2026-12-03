/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_OriginalFinishDate
System_DateTime_o _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_OriginalFinishDate (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_OriginalFinishDate
   System_DateTime_o _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_OriginalFinishDate
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_OriginalFinishDate_2b125f0
               (long *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000646e9db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646e9db = 1;
  }
  uStack_18 = 0;
  uVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsInLastChanceState_2b121b8
                    (param_1);
  if ((uVar3 & 1) == 0) {
    iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    bVar1 = iVar2 == 3;
  }
  else {
    bVar1 = true;
  }
  uStack_18 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  if (bVar1) {
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607df98);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar2 = *(int *)(lVar4 + 0x78);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    System_DateTime__AddSeconds_4e923f8((double)-iVar2,&uStack_18,0);
  }
  return;
}


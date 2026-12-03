/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCResetDailySendCount
void _GameCore_Scripts_SROptions_SROptions__CCResetDailySendCount (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCResetDailySendCount
   void _GameCore_Scripts_SROptions_SROptions__CCResetDailySendCount
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__CCResetDailySendCount_2904144(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam000000000646d7f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    bRam000000000646d7f4 = 1;
  }
  lVar5 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if (((lVar5 == 0) || (*(long *)(lVar5 + 0x20) == 0)) ||
     (lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x78), lVar5 == 0)) {
    return;
  }
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__SetDailyTransferCount_2b380a0
            (lVar5,0,0);
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646d7f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646d7f7 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
              (**(long **)(*(long *)puVar1 + 0xb8),0);
    puVar3 = PTR_DAT_060728b8;
    puVar2 = PTR_DAT_060728b0;
    puVar1 = PTR_DAT_060728a8;
    if ((bRam000000000646d7f8 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060728b8);
      FUN_028c25b8(PTR_DAT_060728a8);
      FUN_028c25b8(PTR_DAT_060728b0);
      bRam000000000646d7f8 = 1;
    }
    _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454(param_1,*(undefined8 *)puVar1);
    _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454(param_1,*(undefined8 *)puVar2);
    uVar6 = *(undefined8 *)puVar3;
    if ((bRam000000000646d7fd & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606f3a8);
      bRam000000000646d7fd = 1;
    }
    lVar5 = *(long *)(param_1 + 0x28);
    if (lVar5 != 0) {
      (**(code **)(lVar5 + 0x18))
                (*(undefined8 *)(lVar5 + 0x40),param_1,uVar6,*(undefined8 *)(lVar5 + 0x28));
    }
    lVar5 = *(long *)(param_1 + 0x30);
    if (lVar5 != 0) {
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
      System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar4,uVar6,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x18))
                (*(undefined8 *)(lVar5 + 0x40),param_1,uVar4,*(undefined8 *)(lVar5 + 0x28));
      return;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


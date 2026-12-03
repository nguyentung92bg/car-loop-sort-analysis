/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$DecreaseTimeSpeed
void _GameCore_Scripts_SROptions_SROptions__DecreaseTimeSpeed (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$DecreaseTimeSpeed
   void _GameCore_Scripts_SROptions_SROptions__DecreaseTimeSpeed
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__DecreaseTimeSpeed_29057a0(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646d811 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    FUN_028c25b8(PTR_DAT_060729a8);
    FUN_028c25b8(PTR_DAT_060729b0);
    bRam000000000646d811 = 1;
  }
  puVar3 = PTR_DAT_060729b0;
  puVar2 = PTR_DAT_060729a8;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_GameTimeScale__DecreaseDebugSpeed_2d00fec(0);
  _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454(param_1,*(undefined8 *)puVar3);
  uVar5 = *(undefined8 *)puVar2;
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar6 = *(long *)(param_1 + 0x28);
  if (lVar6 != 0) {
    (**(code **)(lVar6 + 0x18))
              (*(undefined8 *)(lVar6 + 0x40),param_1,uVar5,*(undefined8 *)(lVar6 + 0x28));
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 != 0) {
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar4,uVar5,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar6 + 0x18))
              (*(undefined8 *)(lVar6 + 0x40),param_1,uVar4,*(undefined8 *)(lVar6 + 0x28));
    return;
  }
  return;
}


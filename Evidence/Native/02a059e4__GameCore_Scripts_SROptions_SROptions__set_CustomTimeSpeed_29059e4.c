/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_CustomTimeSpeed
void _GameCore_Scripts_SROptions_SROptions__set_CustomTimeSpeed (_GameCore_Scripts_SROptions_SROptions_o* __this, float value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_CustomTimeSpeed
   void _GameCore_Scripts_SROptions_SROptions__set_CustomTimeSpeed
   (_GameCore_Scripts_SROptions_SROptions_o* __this, float value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__set_CustomTimeSpeed_29059e4
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646d815 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    FUN_028c25b8(PTR_DAT_060729b0);
    bRam000000000646d815 = 1;
  }
  puVar2 = PTR_DAT_060729b0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_GameTimeScale__SetDebugSpeed_2d011ec(param_1,0);
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar5 = *(long *)(param_2 + 0x28);
  if (lVar5 != 0) {
    (**(code **)(lVar5 + 0x18))
              (*(undefined8 *)(lVar5 + 0x40),param_2,uVar4,*(undefined8 *)(lVar5 + 0x28));
  }
  lVar5 = *(long *)(param_2 + 0x30);
  if (lVar5 != 0) {
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar3,uVar4,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar5 + 0x18))
              (*(undefined8 *)(lVar5 + 0x40),param_2,uVar3,*(undefined8 *)(lVar5 + 0x28));
    return;
  }
  return;
}


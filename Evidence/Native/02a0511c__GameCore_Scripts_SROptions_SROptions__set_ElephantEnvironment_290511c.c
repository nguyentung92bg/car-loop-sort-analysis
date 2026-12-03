/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_ElephantEnvironment
void _GameCore_Scripts_SROptions_SROptions__set_ElephantEnvironment (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_ElephantEnvironment
   void _GameCore_Scripts_SROptions_SROptions__set_ElephantEnvironment
   (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__set_ElephantEnvironment_290511c
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  
  if ((bRam000000000646d809 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072948);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072950);
    FUN_028c25b8(PTR_DAT_06072958);
    FUN_028c25b8(PTR_DAT_06072960);
    bRam000000000646d809 = 1;
  }
  iVar5 = _GameCore_Scripts_SROptions_SROptions__get_ElephantEnvironment_2905068();
  puVar4 = PTR_DAT_06072960;
  puVar3 = PTR_DAT_06072958;
  puVar2 = PTR_DAT_06072950;
  puVar1 = PTR_DAT_06072948;
  if (iVar5 == param_2) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetEnum_Int32Enum__316fa74
            (*(undefined8 *)puVar2,param_2,*(undefined8 *)puVar1);
  _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)puVar4,0);
  uVar7 = *(undefined8 *)puVar3;
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar8 = *(long *)(param_1 + 0x28);
  if (lVar8 != 0) {
    (**(code **)(lVar8 + 0x18))
              (*(undefined8 *)(lVar8 + 0x40),param_1,uVar7,*(undefined8 *)(lVar8 + 0x28));
  }
  lVar8 = *(long *)(param_1 + 0x30);
  if (lVar8 != 0) {
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar6,uVar7,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar8 + 0x18))
              (*(undefined8 *)(lVar8 + 0x40),param_1,uVar6,*(undefined8 *)(lVar8 + 0x28));
    return;
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_CollectConsumeType
void _GameCore_Scripts_SROptions_SROptions__set_CollectConsumeType (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$set_CollectConsumeType
   void _GameCore_Scripts_SROptions_SROptions__set_CollectConsumeType
   (_GameCore_Scripts_SROptions_SROptions_o* __this, int32_t value, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__set_CollectConsumeType_290250c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06072760;
                    /* try { // try from 02a02528 to 02b0259f has its CatchHandler @ 02a02528
                       catch() { ... } // from try @ 02a02528 with catch @ 02a02528
                       catch() { ... } // from try @ 02a025b8 with catch @ 02a02528
                       catch() { ... } // from try @ 02a02654 with catch @ 02a02528 */
  if ((bRam000000000646d7e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072760);
    bRam000000000646d7e1 = 1;
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  uVar3 = *(undefined8 *)puVar1;
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    (**(code **)(lVar4 + 0x18))
              (*(undefined8 *)(lVar4 + 0x40),param_1,uVar3,*(undefined8 *)(lVar4 + 0x28));
  }
  lVar4 = *(long *)(param_1 + 0x30);
  if (lVar4 != 0) {
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar2,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar4 + 0x18))
              (*(undefined8 *)(lVar4 + 0x40),param_1,uVar2,*(undefined8 *)(lVar4 + 0x28));
    return;
  }
  return;
}


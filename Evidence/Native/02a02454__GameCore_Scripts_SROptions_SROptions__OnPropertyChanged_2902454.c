/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnPropertyChanged
void _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged (_GameCore_Scripts_SROptions_SROptions_o* __this, System_String_o* propertyName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnPropertyChanged
   void _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged
   (_GameCore_Scripts_SROptions_SROptions_o* __this, System_String_o* propertyName, const
   MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  long lVar2;
  
                    /* try { // try from 02a02454 to 02b0246f has its CatchHandler @ 02a022e4 */
                    /* catch() { ... } // from try @ 02a02364 with catch @ 02a02458
                       catch() { ... } // from try @ 02a02450 with catch @ 02a02458 */
  if ((bRam000000000646d7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f3a8);
    bRam000000000646d7fd = 1;
  }
  lVar2 = *(long *)(param_1 + 0x28);
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),param_1,param_2,*(undefined8 *)(lVar2 + 0x28));
  }
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 != 0) {
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
    System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar1,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),param_1,uVar1,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
  return;
}


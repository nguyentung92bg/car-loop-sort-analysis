/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnValueChanged
void _GameCore_Scripts_SROptions_SROptions__OnValueChanged (_GameCore_Scripts_SROptions_SROptions_o* __this, System_String_o* n, Il2CppObject* newValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$OnValueChanged
   void _GameCore_Scripts_SROptions_SROptions__OnValueChanged
   (_GameCore_Scripts_SROptions_SROptions_o* __this, System_String_o* n, Il2CppObject* newValue,
   const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__OnValueChanged_2904a94
               (long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646d807 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060728e8);
    bRam000000000646d807 = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a04b14 to 02b04b17 has its CatchHandler @ 02a04b1c */
                    /* try { // try from 02a04b18 to 02b04b33 has its CatchHandler @ 02a0449c */
  if ((param_2 != 0) &&
     (lVar5 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
LAB_02a04bb8:
    uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar3,0);
  }
                    /* catch() { ... } // from try @ 02a0452c with catch @ 02a04b1c
                       catch() { ... } // from try @ 02a04b14 with catch @ 02a04b1c */
  if ((int)plVar4[3] != 0) {
    plVar4[4] = param_2;
    thunk_FUN_028d9024(plVar4 + 4,param_2);
    if ((param_3 != 0) &&
       (lVar5 = thunk_FUN_0287a254(param_3,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0))
    goto LAB_02a04bb8;
    puVar2 = PTR_DAT_060728e8;
    puVar1 = PTR_DAT_0606d9b0;
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = param_3;
      thunk_FUN_028d9024(plVar4 + 5,param_3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      UnityEngine_Debug__LogFormat_58352b8(*(undefined8 *)puVar2,plVar4,0);
      if ((bRam000000000646d7fd & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606f3a8);
        bRam000000000646d7fd = 1;
      }
      lVar5 = *(long *)(param_1 + 0x28);
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),param_1,param_2,*(undefined8 *)(lVar5 + 0x28));
      }
      lVar5 = *(long *)(param_1 + 0x30);
      if (lVar5 != 0) {
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
        System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar3,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),param_1,uVar3,*(undefined8 *)(lVar5 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


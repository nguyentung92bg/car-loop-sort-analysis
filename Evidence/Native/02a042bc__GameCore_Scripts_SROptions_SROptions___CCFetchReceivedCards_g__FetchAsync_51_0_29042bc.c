/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$<CCFetchReceivedCards>g__FetchAsync|51_0
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_SROptions_SROptions___CCFetchReceivedCards_g__FetchAsync_51_0 (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$<CCFetchReceivedCards>g__FetchAsync|51_0
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_SROptions_SROptions___CCFetchReceivedCards_g__FetchAsync_51_0
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_SROptions_SROptions___CCFetchReceivedCards_g__FetchAsync_51_0_29042bc
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_060728a0;
  if ((bRam000000000646d819 & 1) == 0) {
                    /* try { // try from 02a042ec to 02b04363 has its CatchHandler @ 02a042ec
                       catch() { ... } // from try @ 02a042ec with catch @ 02a042ec
                       catch() { ... } // from try @ 02a0437c with catch @ 02a042ec
                       catch() { ... } // from try @ 02a04418 with catch @ 02a042ec */
    FUN_028c25b8(PTR_DAT_060728a0);
    bRam000000000646d819 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SROptions___CCFetchReceivedCards_g__FetchAsync_51_0_d__30e6894
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}


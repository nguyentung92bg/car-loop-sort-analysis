/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_TimeSpeed
System_String_o* _GameCore_Scripts_SROptions_SROptions__get_TimeSpeed (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_TimeSpeed
   System_String_o* _GameCore_Scripts_SROptions_SROptions__get_TimeSpeed
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__get_TimeSpeed_29056c4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06072998;
                    /* try { // try from 02a056cc to 02b05757 has its CatchHandler @ 02a056cc
                       catch() { ... } // from try @ 02a056cc with catch @ 02a056cc
                       catch() { ... } // from try @ 02a05770 with catch @ 02a056cc
                       catch() { ... } // from try @ 02a05984 with catch @ 02a056cc */
  if ((bRam000000000646d810 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072998);
    FUN_028c25b8(PTR_DAT_0606e960);
    FUN_028c25b8(PTR_DAT_060729a0);
    bRam000000000646d810 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d885 == '\0') {
    FUN_028c25b8(PTR_DAT_06072998);
    cRam000000000646d885 = '\x01';
  }
  puVar3 = PTR_DAT_060729a0;
  puVar1 = PTR_DAT_0606e960;
  lVar4 = *(long *)puVar2;
                    /* try { // try from 02a05758 to 02b0576f has its CatchHandler @ 02a05988 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
                    /* try { // try from 02a05770 to 02b0597f has its CatchHandler @ 02a056cc */
  uStack_24 = **(undefined4 **)(lVar4 + 0xb8);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
  System_String__Format_4d2f89c(*(undefined8 *)puVar3,uVar5,0);
  return;
}


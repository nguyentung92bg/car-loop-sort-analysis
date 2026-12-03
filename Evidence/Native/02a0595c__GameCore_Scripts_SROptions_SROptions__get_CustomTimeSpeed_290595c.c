/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CustomTimeSpeed
float _GameCore_Scripts_SROptions_SROptions__get_CustomTimeSpeed (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$get_CustomTimeSpeed
   float _GameCore_Scripts_SROptions_SROptions__get_CustomTimeSpeed
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_SROptions_SROptions__get_CustomTimeSpeed_290595c(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072998;
  if ((bRam000000000646d814 & 1) == 0) {
                    /* try { // try from 02a05980 to 02b05983 has its CatchHandler @ 02a05988 */
    FUN_028c25b8(PTR_DAT_06072998);
                    /* try { // try from 02a05984 to 02b0599f has its CatchHandler @ 02a056cc */
                    /* catch() { ... } // from try @ 02a05758 with catch @ 02a05988
                       catch() { ... } // from try @ 02a05980 with catch @ 02a05988 */
    bRam000000000646d814 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d885 == '\0') {
    FUN_028c25b8(PTR_DAT_06072998);
    cRam000000000646d885 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return **(undefined4 **)(lVar2 + 0xb8);
}


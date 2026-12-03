/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Pause
void _GameCore_Scripts_Utilities_Debugger_Log__Pause (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Pause
   void _GameCore_Scripts_Utilities_Debugger_Log__Pause (const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__Pause_2d18900(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0606d9b0;
                    /* try { // try from 02e1890c to 02f18913 has its CatchHandler @ 02e18968 */
  if ((bRam000000000646fb8e & 1) == 0) {
                    /* try { // try from 02e1891c to 02f1892b has its CatchHandler @ 02e18960 */
    FUN_028c25b8(PTR_DAT_0606d9b0);
    bRam000000000646fb8e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam000000000647f290 == (code *)0x0) {
    pcRam000000000647f290 = (code *)FUN_028c257c(&UNK_012ac661);
  }
                    /* WARNING: Could not recover jumptable at 0x05935040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000647f290)();
  return;
}


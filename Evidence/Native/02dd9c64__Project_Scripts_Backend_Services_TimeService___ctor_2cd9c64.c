/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$.ctor
void _Project_Scripts_Backend_Services_TimeService___ctor (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TimeService$$.ctor
   void _Project_Scripts_Backend_Services_TimeService___ctor
   (_Project_Scripts_Backend_Services_TimeService_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Backend_Services_TimeService___ctor_2cd9c64(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02dd9c74 to 02ed9c7b has its CatchHandler @ 02dda3a8 */
  if ((bRam000000000646f99f & 1) == 0) {
                    /* try { // try from 02dd9c8c to 02ed9c93 has its CatchHandler @ 02dda3cc */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06088d70);
    bRam000000000646f99f = 1;
  }
  puVar2 = PTR_DAT_06088d70;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02dd9cc8 to 02ed9ccf has its CatchHandler @ 02dda368 */
  uVar3 = System_DateTime__SpecifyKind_4e92e3c(0,1,0);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
                    /* try { // try from 02dd9cd8 to 02ed9cf3 has its CatchHandler @ 02dda3c4 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = System_Diagnostics_Stopwatch__StartNew_54e99e0(0);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
                    /* try { // try from 02dd9cf4 to 02ed9cff has its CatchHandler @ 02dda39c */
  thunk_FUN_028d9024();
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
                    /* try { // try from 02dd9d04 to 02ed9d0f has its CatchHandler @ 02dda398 */
  return auVar4;
}


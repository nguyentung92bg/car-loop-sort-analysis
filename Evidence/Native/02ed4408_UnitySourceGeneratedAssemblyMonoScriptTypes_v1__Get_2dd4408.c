/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_9_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_9_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_2dd4408(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_0608d0c0;
  puVar2 = PTR_DAT_0608d0b8;
  puVar1 = PTR_DAT_0606d918;
                    /* try { // try from 02ed4420 to 02fd4423 has its CatchHandler @ 02ed44a8 */
                    /* try { // try from 02ed4430 to 02fd4437 has its CatchHandler @ 02ed44a0 */
                    /* try { // try from 02ed443c to 02fd4473 has its CatchHandler @ 02ed44c0 */
  if ((bRam0000000006470132 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_0608d0b8);
    FUN_028c25b8(PTR_DAT_0608d0c0);
    bRam0000000006470132 = 1;
  }
                    /* try { // try from 02ed4474 to 02fd4487 has its CatchHandler @ 02ed3e7c */
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x2b42);
                    /* try { // try from 02ed4488 to 02fd4497 has its CatchHandler @ 02ed44ac */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
                    /* try { // try from 02ed449c to 02fd449f has its CatchHandler @ 02ed44a4 */
                    /* catch() { ... } // from try @ 02ed4430 with catch @ 02ed44a0 */
                    /* catch() { ... } // from try @ 02ed449c with catch @ 02ed44a4 */
  thunk_FUN_028d9024(&uStack_50,uVar4);
                    /* catch() { ... } // from try @ 02ed4420 with catch @ 02ed44a8 */
                    /* catch() { ... } // from try @ 02ed4400 with catch @ 02ed44ac
                       catch() { ... } // from try @ 02ed4488 with catch @ 02ed44ac */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x1a03);
                    /* try { // try from 02ed44b4 to 02fd44b7 has its CatchHandler @ 02ed45dc */
                    /* try { // try from 02ed44b8 to 02fd44d7 has its CatchHandler @ 02ed3e7c */
                    /* catch() { ... } // from try @ 02ed443c with catch @ 02ed44c0 */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127de48;
                    /* try { // try from 02ed44d8 to 02fd44ef has its CatchHandler @ 02ed45cc */
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
                    /* try { // try from 02ed44f0 to 02fd45bb has its CatchHandler @ 02ed3e7c */
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
  return;
}


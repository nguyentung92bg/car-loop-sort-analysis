/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_14_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_14_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_5b82268(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_060f1d78;
  puVar2 = PTR_DAT_060f1d70;
  puVar1 = PTR_DAT_0606d918;
  if ((bRam0000000006484d78 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_060f1d70);
                    /* try { // try from 05c822c0 to 05d822c7 has its CatchHandler @ 05c8250c */
    FUN_028c25b8(PTR_DAT_060f1d78);
    bRam0000000006484d78 = 1;
  }
                    /* try { // try from 05c822d4 to 05d822df has its CatchHandler @ 05c8245c */
  uStack_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 05c822e0 to 05d8232b has its CatchHandler @ 05c8215c */
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0xdf4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
  thunk_FUN_028d9024(&uStack_50,uVar4);
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0xc50);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
                    /* try { // try from 05c8232c to 05d82333 has its CatchHandler @ 05c824b4 */
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127ef00;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
                    /* try { // try from 05c82340 to 05d8234b has its CatchHandler @ 05c82458 */
                    /* try { // try from 05c8234c to 05d8238f has its CatchHandler @ 05c8215c */
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
  return;
}


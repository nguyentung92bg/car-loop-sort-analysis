/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_33_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_33_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_4b93efc(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_0609a240;
  puVar2 = PTR_DAT_0609a238;
  puVar1 = PTR_DAT_0606d918;
                    /* try { // try from 04c93f28 to 04d93f2b has its CatchHandler @ 04c942a8 */
  if ((bRam000000000647733b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_0609a240);
                    /* try { // try from 04c93f4c to 04d93fe7 has its CatchHandler @ 04c942c4 */
    FUN_028c25b8(PTR_DAT_0609a238);
    bRam000000000647733b = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x31b);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
  thunk_FUN_028d9024(&uStack_50,uVar4);
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x17b);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
  param_1[3] = uStack_38;
  param_1[2] = 0x800000008;
  return;
}


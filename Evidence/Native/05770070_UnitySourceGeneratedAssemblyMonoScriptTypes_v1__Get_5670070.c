/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_2_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_2_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_5670070(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_060d56d8;
  puVar2 = PTR_DAT_060d56d0;
  puVar1 = PTR_DAT_0606d918;
  if ((bRam000000000647d389 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_060d56d0);
    FUN_028c25b8(PTR_DAT_060d56d8);
    bRam000000000647d389 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x481e);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 0576ffb4 with catch @ 05770100
                        */
  thunk_FUN_028d9024(&uStack_50,uVar4);
                    /* try { // try from 05770118 to 0587012f has its CatchHandler @ 05770194 */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x5ccc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
                    /* try { // try from 05770130 to 05870183 has its CatchHandler @ 0576fcd0 */
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127ea88;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
  return;
}


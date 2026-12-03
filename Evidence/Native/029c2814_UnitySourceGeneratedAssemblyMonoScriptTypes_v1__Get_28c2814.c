/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_28c2814(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_06070f08;
  puVar2 = PTR_DAT_06070f00;
  puVar1 = PTR_DAT_0606d918;
  if ((bRam000000000646d56b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_06070f08);
    FUN_028c25b8(PTR_DAT_06070f00);
    bRam000000000646d56b = 1;
  }
                    /* try { // try from 029c2878 to 02ac28c3 has its CatchHandler @ 029c2878
                       catch() { ... } // from try @ 029c2878 with catch @ 029c2878
                       catch() { ... } // from try @ 029c2900 with catch @ 029c2878 */
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x2437f);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
  thunk_FUN_028d9024(&uStack_50,uVar4);
                    /* try { // try from 029c28c4 to 02ac28d3 has its CatchHandler @ 029c2940 */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x2162b);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127e7c0;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
                    /* try { // try from 029c28fc to 02ac28ff has its CatchHandler @ 029c292c */
                    /* try { // try from 029c2900 to 02ac295b has its CatchHandler @ 029c2878 */
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
  return;
}


/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_12_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_12_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_509bc28(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_060b65b8;
  puVar2 = PTR_DAT_060b65b0;
  puVar1 = PTR_DAT_0606d918;
  if ((bRam000000000647a05a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_060b65b8);
    FUN_028c25b8(PTR_DAT_060b65b0);
    bRam000000000647a05a = 1;
  }
                    /* try { // try from 0519bc90 to 0529bc93 has its CatchHandler @ 0519bcac */
                    /* try { // try from 0519bc94 to 0529bc97 has its CatchHandler @ 0519bca4 */
                    /* try { // try from 0519bc98 to 0529bc9f has its CatchHandler @ 0519bd64 */
  uStack_48 = 0;
  uStack_40 = 0;
                    /* catch() { ... } // from try @ 0519bb80 with catch @ 0519bca0
                       try { // try from 0519bca0 to 0529bcc7 has its CatchHandler @ 0519ba8c */
  uStack_38 = 0;
                    /* catch() { ... } // from try @ 0519bc94 with catch @ 0519bca4 */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0xc4f);
                    /* catch() { ... } // from try @ 0519bb98 with catch @ 0519bca8 */
                    /* catch() { ... } // from try @ 0519bb64 with catch @ 0519bcac
                       catch() { ... } // from try @ 0519bc90 with catch @ 0519bcac */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
  thunk_FUN_028d9024(&uStack_50,uVar4);
                    /* try { // try from 0519bcc8 to 0529bccb has its CatchHandler @ 0519bd44 */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0xbbe);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127eda8;
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
                    /* try { // try from 0519bd10 to 0529bd43 has its CatchHandler @ 0519be04 */
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
  return;
}


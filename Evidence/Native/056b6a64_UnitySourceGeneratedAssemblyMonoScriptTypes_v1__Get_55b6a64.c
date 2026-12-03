/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_23_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_23_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_55b6a64(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_060d0450;
  puVar2 = PTR_DAT_060d0448;
  puVar1 = PTR_DAT_0606d918;
                    /* try { // try from 056b6a78 to 057b6a8f has its CatchHandler @ 056b6b3c */
                    /* try { // try from 056b6a98 to 057b6a9b has its CatchHandler @ 056b6b34 */
  if ((bRam000000000647cbcd & 1) == 0) {
                    /* try { // try from 056b6a9c to 057b6ab3 has its CatchHandler @ 056b6b30 */
    FUN_028c25b8(PTR_DAT_0606d918);
    FUN_028c25b8(PTR_DAT_060d0450);
                    /* try { // try from 056b6ab4 to 057b6abb has its CatchHandler @ 056b6b2c */
    FUN_028c25b8(PTR_DAT_060d0448);
                    /* try { // try from 056b6ac0 to 057b6af7 has its CatchHandler @ 056b6b24 */
    bRam000000000647cbcd = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x70b);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
                    /* try { // try from 056b6af8 to 057b6aff has its CatchHandler @ 056b6b28 */
                    /* try { // try from 056b6b00 to 057b6b0f has its CatchHandler @ 056b6834 */
  thunk_FUN_028d9024(&uStack_50,uVar4);
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x8e3);
                    /* try { // try from 056b6b10 to 057b6b1f has its CatchHandler @ 056b6b3c */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
                    /* catch() { ... } // from try @ 056b6ac0 with catch @ 056b6b24 */
                    /* catch() { ... } // from try @ 056b6af8 with catch @ 056b6b28 */
                    /* catch() { ... } // from try @ 056b6ab4 with catch @ 056b6b2c */
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uVar4 = _UNK_0127ecc8;
                    /* catch() { ... } // from try @ 056b6a9c with catch @ 056b6b30 */
                    /* catch() { ... } // from try @ 056b6a98 with catch @ 056b6b34 */
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
                    /* catch() { ... } // from try @ 056b6a78 with catch @ 056b6b3c
                       catch() { ... } // from try @ 056b6b10 with catch @ 056b6b3c */
                    /* try { // try from 056b6b44 to 057b6b47 has its CatchHandler @ 056b6bf4 */
                    /* try { // try from 056b6b48 to 057b6b6b has its CatchHandler @ 056b6834 */
  param_1[3] = uStack_38;
  param_1[2] = uVar4;
                    /* catch() { ... } // from try @ 056b68b0 with catch @ 056b6b50
                       catch() { ... } // from try @ 056b69c0 with catch @ 056b6b50 */
  return;
}


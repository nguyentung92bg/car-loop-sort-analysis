/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_38_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_38_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_4b96654(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  ulong uStack_38;
  
  puVar3 = PTR_DAT_0609a338;
  puVar2 = PTR_DAT_0609a330;
  puVar1 = PTR_DAT_0606d918;
                    /* catch() { ... } // from try @ 04c9606c with catch @ 04c96654
                       catch() { ... } // from try @ 04c96638 with catch @ 04c96654 */
                    /* catch() { ... } // from try @ 04c962d8 with catch @ 04c96658
                       catch() { ... } // from try @ 04c96630 with catch @ 04c96658 */
                    /* catch() { ... } // from try @ 04c960e8 with catch @ 04c9665c */
                    /* catch() { ... } // from try @ 04c961d8 with catch @ 04c96660 */
                    /* catch() { ... } // from try @ 04c9619c with catch @ 04c96664
                       catch() { ... } // from try @ 04c9662c with catch @ 04c96664 */
                    /* catch() { ... } // from try @ 04c963ec with catch @ 04c96668 */
                    /* catch() { ... } // from try @ 04c95fac with catch @ 04c9666c */
                    /* catch() { ... } // from try @ 04c963b0 with catch @ 04c96670
                       catch() { ... } // from try @ 04c96628 with catch @ 04c96670 */
                    /* catch() { ... } // from try @ 04c962fc with catch @ 04c96674 */
                    /* catch() { ... } // from try @ 04c9621c with catch @ 04c96678
                       catch() { ... } // from try @ 04c96584 with catch @ 04c96678
                       catch() { ... } // from try @ 04c965cc with catch @ 04c96678
                       catch() { ... } // from try @ 04c9663c with catch @ 04c96678 */
                    /* catch() { ... } // from try @ 04c96430 with catch @ 04c9667c
                       catch() { ... } // from try @ 04c964f4 with catch @ 04c9667c
                       catch() { ... } // from try @ 04c9653c with catch @ 04c9667c
                       catch() { ... } // from try @ 04c96634 with catch @ 04c9667c */
                    /* catch() { ... } // from try @ 04c95fe8 with catch @ 04c96680
                       catch() { ... } // from try @ 04c9629c with catch @ 04c96680
                       catch() { ... } // from try @ 04c964b0 with catch @ 04c96680 */
  if ((bRam000000000647735b & 1) == 0) {
                    /* try { // try from 04c96694 to 04d96697 has its CatchHandler @ 04c966b0 */
    FUN_028c25b8(PTR_DAT_0606d918);
                    /* try { // try from 04c96698 to 04d966cb has its CatchHandler @ 04c95ed8 */
    FUN_028c25b8(PTR_DAT_0609a330);
    FUN_028c25b8(PTR_DAT_0609a338);
                    /* catch() { ... } // from try @ 04c96694 with catch @ 04c966b0 */
    bRam000000000647735b = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
                    /* try { // try from 04c966cc to 04d966d7 has its CatchHandler @ 04c966d8 */
  uStack_38 = 0;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0x18d);
                    /* catch() { ... } // from try @ 04c966cc with catch @ 04c966d8 */
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar2,0);
  uStack_50 = uVar4;
  thunk_FUN_028d9024(&uStack_50,uVar4);
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,0xbe);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_4de4300
            (uVar4,*(undefined8 *)puVar3,0);
  uStack_48 = uVar4;
  thunk_FUN_028d9024(&uStack_48,uVar4);
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  param_1[1] = uStack_48;
  *param_1 = uStack_50;
  param_1[3] = uStack_38;
  param_1[2] = 0x400000004;
  return;
}


/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_42_o UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: UnitySourceGeneratedAssemblyMonoScriptTypes_v1$$Get
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1_MonoScriptData_42_o
   UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get (const MethodInfo* method); */

void UnitySourceGeneratedAssemblyMonoScriptTypes_v1__Get_2e162a0(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  ulong uStack_28;
  
  puVar1 = PTR_DAT_0606d918;
                    /* try { // try from 02f162ac to 030162b3 has its CatchHandler @ 02f16610 */
                    /* try { // try from 02f162b8 to 030162bf has its CatchHandler @ 02f165f0 */
                    /* try { // try from 02f162c0 to 030162cf has its CatchHandler @ 02f165ec */
  if ((bRam0000000006470466 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d918);
    bRam0000000006470466 = 1;
  }
                    /* try { // try from 02f162dc to 030162e3 has its CatchHandler @ 02f165e8 */
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_40 = FUN_028c269c(*(undefined8 *)puVar1,0);
                    /* try { // try from 02f162f8 to 030162fb has its CatchHandler @ 02f165d8 */
                    /* try { // try from 02f162fc to 03016317 has its CatchHandler @ 02f165e4 */
  thunk_FUN_028d9024(&uStack_40,uStack_40);
  uStack_38 = FUN_028c269c(*(undefined8 *)puVar1,0);
                    /* try { // try from 02f1631c to 03016327 has its CatchHandler @ 02f165e0 */
  thunk_FUN_028d9024(&uStack_38,uStack_38);
  uStack_28 = uStack_28 & 0xffffffffffffff00;
  param_1[1] = uStack_38;
  *param_1 = uStack_40;
  param_1[3] = uStack_28;
  param_1[2] = 0;
                    /* try { // try from 02f1633c to 030163cf has its CatchHandler @ 02f1661c */
  return;
}


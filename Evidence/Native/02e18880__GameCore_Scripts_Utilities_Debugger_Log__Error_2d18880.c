/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Error
void _GameCore_Scripts_Utilities_Debugger_Log__Error (Il2CppObject* message, UnityEngine_Object_o* obj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Error
   void _GameCore_Scripts_Utilities_Debugger_Log__Error (Il2CppObject* message,
   UnityEngine_Object_o* obj, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_0606d9b0;
                    /* try { // try from 02e18884 to 02f18893 has its CatchHandler @ 02e18894 */
                    /* catch() { ... } // from try @ 02e187f4 with catch @ 02e18894
                       catch() { ... } // from try @ 02e18884 with catch @ 02e18894 */
                    /* try { // try from 02e18898 to 02f1889b has its CatchHandler @ 02e188a4 */
                    /* try { // try from 02e1889c to 02f188a7 has its CatchHandler @ 02e18724 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e18898 with catch @ 02e188a4
                        */
  if ((bRam000000000646fb8d & 1) == 0) {
                    /* try { // try from 02e188a8 to 02f188ef has its CatchHandler @ 02e188a8
                       catch() { ... } // from try @ 02e188a8 with catch @ 02e188a8
                       catch() { ... } // from try @ 02e18960 with catch @ 02e188a8
                       catch() { ... } // from try @ 02e1899c with catch @ 02e188a8
                       catch() { ... } // from try @ 02e18a48 with catch @ 02e188a8 */
    FUN_028c25b8(PTR_DAT_0606d9b0);
    bRam000000000646fb8d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d9b0;
  if ((bRam000000000647f2a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,param_2,0);
    FUN_028c25b8(PTR_DAT_06070f30);
    bRam000000000647f2a5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d647 == '\0') {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    cRam000000000646d647 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  plVar6 = *(long **)(*(long *)(lVar2 + 0xb8) + 8);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06070f30) {
        puVar3 = (undefined8 *)(lVar2 + (long)(*piVar5 + 6) * 0x10 + 0x138);
        goto LAB_059358a0;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar6,0,param_1,param_2,puVar3[1]);
  return;
}


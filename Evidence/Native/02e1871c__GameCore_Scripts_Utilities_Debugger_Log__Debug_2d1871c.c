/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Debug
void _GameCore_Scripts_Utilities_Debugger_Log__Debug (Il2CppObject* message, UnityEngine_Object_o* obj, System_Nullable_Color__o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Debug
   void _GameCore_Scripts_Utilities_Debugger_Log__Debug (Il2CppObject* message,
   UnityEngine_Object_o* obj, System_Nullable_Color__o color, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__Debug_2d1871c(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  puVar1 = PTR_DAT_0606d9b0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e18714 with catch @ 02e18720
                        */
                    /* try { // try from 02e18724 to 02f1876b has its CatchHandler @ 02e18724
                       catch() { ... } // from try @ 02e18724 with catch @ 02e18724
                       catch() { ... } // from try @ 02e187d0 with catch @ 02e18724
                       catch() { ... } // from try @ 02e1880c with catch @ 02e18724
                       catch() { ... } // from try @ 02e1889c with catch @ 02e18724 */
  if ((bRam000000000646fb8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    bRam000000000646fb8b = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d9b0;
                    /* try { // try from 02e1876c to 02f1877b has its CatchHandler @ 02e187dc */
  if ((bRam000000000647f2a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,param_2,0);
    FUN_028c25b8(PTR_DAT_06070f30);
    bRam000000000647f2a1 = 1;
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
        goto LAB_05935290;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06070f30,6);
LAB_05935290:
                    /* WARNING: Could not recover jumptable at 0x059352b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar6,3,param_1,param_2,puVar3[1]);
  return;
}


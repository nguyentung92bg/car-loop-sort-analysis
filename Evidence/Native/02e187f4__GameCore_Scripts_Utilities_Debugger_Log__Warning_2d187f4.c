/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Warning
void _GameCore_Scripts_Utilities_Debugger_Log__Warning (System_String_o* tag, System_String_o* message, UnityEngine_Object_o* obj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Debugger.Log$$Warning
   void _GameCore_Scripts_Utilities_Debugger_Log__Warning (System_String_o* tag, System_String_o*
   message, UnityEngine_Object_o* obj, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d187f4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
                    /* try { // try from 02e187f4 to 02f1880b has its CatchHandler @ 02e18894 */
  uVar2 = _GameCore_Scripts_Utilities_Debugger_Log__Tagged_2d1880c();
  puVar1 = PTR_DAT_0606d9b0;
  if ((bRam000000000646fb8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    bRam000000000646fb8c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d9b0;
  if ((bRam000000000647f2ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,param_3,0);
    FUN_028c25b8(PTR_DAT_06070f30);
    bRam000000000647f2ab = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d647 == '\0') {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    cRam000000000646d647 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  plVar7 = *(long **)(*(long *)(lVar3 + 0xb8) + 8);
  if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06070f30) {
        puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 6) * 0x10 + 0x138);
        goto LAB_05935e08;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06070f30,6);
LAB_05935e08:
                    /* WARNING: Could not recover jumptable at 0x05935e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar7,2,uVar2,param_3,puVar4[1]);
  return;
}


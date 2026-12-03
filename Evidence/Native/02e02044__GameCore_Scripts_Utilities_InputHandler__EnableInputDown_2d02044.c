/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$EnableInputDown
void _GameCore_Scripts_Utilities_InputHandler__EnableInputDown (_GameCore_Scripts_Utilities_InputHandler_o* __this, System_Action_Vector3__o* inputAction, bool autoDisable, bool keepLastTouchedButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$EnableInputDown
   void _GameCore_Scripts_Utilities_InputHandler__EnableInputDown
   (_GameCore_Scripts_Utilities_InputHandler_o* __this, System_Action_Vector3__o* inputAction, bool
   autoDisable, bool keepLastTouchedButton, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_InputHandler__EnableInputDown_2d02044
               (long param_1,long param_2,byte param_3,byte param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam000000000646faca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089778);
    bRam000000000646faca = 1;
  }
  puVar1 = PTR_DAT_0606d9b0;
  if ((param_2 == 0) || (*(char *)(param_1 + 0x23) != '\0')) {
    if (*(char *)(param_1 + 0x23) != '\0') {
      uVar3 = *(undefined8 *)PTR_DAT_06089778;
      if ((bRam000000000646fb8c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
        bRam000000000646fb8c = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_0606d9b0;
      if ((bRam000000000647f2ab & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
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
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      plVar7 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar4 = *plVar7;
      uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar2 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06070f30) {
            puVar5 = (undefined8 *)(lVar4 + (long)(*piVar6 + 6) * 0x10 + 0x138);
            goto LAB_05935e08;
          }
          uVar2 = uVar2 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar2 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06070f30,6);
LAB_05935e08:
                    /* WARNING: Could not recover jumptable at 0x05935e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(plVar7,2,uVar3,0,puVar5[1]);
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0x38) = param_4 & 1;
    *(long *)(param_1 + 0x28) = param_2;
    thunk_FUN_028d9024((long *)(param_1 + 0x28),param_2);
    *(undefined1 *)(param_1 + 0x23) = 1;
    *(byte *)(param_1 + 0x25) = param_3 & 1;
    uVar2 = UnityEngine_Behaviour__get_enabled_5864c8c(param_1,0);
    if ((uVar2 & 1) == 0) {
      if (pcRam00000000064805c8 == (code *)0x0) {
        pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
      }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064805c8)(param_1,1);
      return;
    }
  }
  return;
}


/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$DisableInputUp
void _GameCore_Scripts_Utilities_InputHandler__DisableInputUp (_GameCore_Scripts_Utilities_InputHandler_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$DisableInputUp
   void _GameCore_Scripts_Utilities_InputHandler__DisableInputUp
   (_GameCore_Scripts_Utilities_InputHandler_o* __this, System_Action_o* callback, const MethodInfo*
   method); */

void _GameCore_Scripts_Utilities_InputHandler__DisableInputUp_2d01fc8(long param_1,long param_2)

{
  *(undefined8 *)(param_1 + 0x30) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
  if ((param_2 != 0) && (*(char *)(param_1 + 0x22) != '\0')) {
    (**(code **)(param_2 + 0x18))(*(undefined8 *)(param_2 + 0x40),*(undefined8 *)(param_2 + 0x28));
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  if (*(char *)(param_1 + 0x23) != '\0') {
    return;
  }
  if (pcRam00000000064805c8 == (code *)0x0) {
    pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
  }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064805c8)(param_1,0);
  return;
}


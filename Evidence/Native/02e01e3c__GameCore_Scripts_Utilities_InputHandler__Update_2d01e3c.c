/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$Update
void _GameCore_Scripts_Utilities_InputHandler__Update (_GameCore_Scripts_Utilities_InputHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e01ff0) */
/* WARNING: Removing unreachable block (ram,0x02e01ff8) */
/* IL2CPP: _GameCore.Scripts.Utilities.InputHandler$$Update
   void _GameCore_Scripts_Utilities_InputHandler__Update
   (_GameCore_Scripts_Utilities_InputHandler_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_InputHandler__Update_2d01e3c(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  
  if (((*(char *)(param_1 + 0x23) == '\0') || (*(char *)(param_1 + 0x21) != '\0')) ||
     ((uVar2 = UnityEngine_Input__GetMouseButtonDown_58c216c(0,0), (uVar2 & 1) == 0 &&
      (iVar1 = UnityEngine_Input__get_touchCount_58c271c(0), iVar1 < 2)))) {
    if (*(char *)(param_1 + 0x38) == '\0') {
      _GameCore_Scripts_UI_GameUIEventSystem__SetLastTouchedButton_2d1a0d4(0,0);
    }
  }
  else {
    lVar3 = *(long *)(param_1 + 0x28);
    *(undefined1 *)(param_1 + 0x21) = 1;
    if (*(char *)(param_1 + 0x25) != '\0') {
      _GameCore_Scripts_Utilities_InputHandler__DisableInputDown_2d01f4c(param_1,0);
    }
    if (lVar3 != 0) {
      UnityEngine_Input__get_mousePosition_58c2464(0);
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    }
  }
  if (((*(char *)(param_1 + 0x24) != '\0') && (*(char *)(param_1 + 0x22) == '\0')) &&
     ((uVar2 = UnityEngine_Input__GetMouseButtonUp_58c21a8(0,0), (uVar2 & 1) != 0 ||
      (iVar1 = UnityEngine_Input__get_touchCount_58c271c(0), 1 < iVar1)))) {
    lVar3 = *(long *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x22) = 1;
    if (lVar3 != 0) {
      UnityEngine_Input__get_mousePosition_58c2464(0);
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
    }
    if (*(char *)(param_1 + 0x26) != '\0') {
      *(undefined8 *)(param_1 + 0x30) = 0;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
      *(undefined1 *)(param_1 + 0x22) = 0;
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x38) = 0;
      if (*(char *)(param_1 + 0x23) == '\0') {
        if (pcRam00000000064805c8 == (code *)0x0) {
          pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
        }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064805c8)(param_1,0);
        return;
      }
      return;
    }
  }
  return;
}


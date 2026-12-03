/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$CaptureVisualRest
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__CaptureVisualRest (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$CaptureVisualRest
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__CaptureVisualRest
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__CaptureVisualRest_2b693a8
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined4 uVar1;
  
  if (*(char *)(param_4 + 0x1d0) == '\0') {
    if (*(long *)(param_4 + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = UnityEngine_Transform__get_localPosition_5873108(*(long *)(param_4 + 0xe8),0);
    *(undefined4 *)(param_4 + 0x1d4) = uVar1;
    *(undefined4 *)(param_4 + 0x1d8) = param_2;
    *(undefined4 *)(param_4 + 0x1dc) = param_3;
    *(undefined1 *)(param_4 + 0x1d0) = 1;
  }
  return;
}


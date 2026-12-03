/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$ResetVisualPosition
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__ResetVisualPosition (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$ResetVisualPosition
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__ResetVisualPosition
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__ResetVisualPosition_2b689b0(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((bRam000000000646ecd3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecd3 = 1;
  }
  if (*(char *)(param_1 + 0x1d0) != '\0') {
    uVar3 = *(undefined8 *)(param_1 + 0xe8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
    if ((uVar1 & 1) != 0) {
      lVar2 = *(long *)(param_1 + 0xe8);
      if (lVar2 != 0) {
        uStack_28 = *(undefined4 *)(param_1 + 0x1dc);
        uStack_2c = *(undefined4 *)(param_1 + 0x1d8);
        uStack_30 = *(undefined4 *)(param_1 + 0x1d4);
        if (pcRam0000000006480e10 == (code *)0x0) {
          pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
        }
        (*pcRam0000000006480e10)(lVar2,&uStack_30);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


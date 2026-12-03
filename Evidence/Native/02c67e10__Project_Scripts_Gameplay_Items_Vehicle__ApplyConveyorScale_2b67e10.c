/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$ApplyConveyorScale
void _Project_Scripts_Gameplay_Items_Vehicle__ApplyConveyorScale (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$ApplyConveyorScale
   void _Project_Scripts_Gameplay_Items_Vehicle__ApplyConveyorScale
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__ApplyConveyorScale_2b67e10(long param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  if (*(long *)(param_1 + 0x70) != 0) {
    fVar3 = *(float *)(*(long *)(param_1 + 0x70) + 0x30);
    fStack_30 = fVar3 / _UNK_012b5aec;
    if (_UNK_012b5aec <= fVar3) {
      fStack_30 = 1.0;
    }
    if (lVar2 != 0) {
      lVar1 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fStack_28 = fStack_30 * *(float *)(lVar1 + 0x14);
      fStack_2c = fStack_30 * *(float *)(lVar1 + 0x10);
      fStack_30 = fStack_30 * *(float *)(lVar1 + 0xc);
      if (pcRam0000000006480e40 == (code *)0x0) {
        pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
      }
      (*pcRam0000000006480e40)(lVar2,&fStack_30);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$ResetToBaseScale
void _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$ResetToBaseScale
   void _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale_2b67540(long param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  if (lVar2 != 0) {
    lVar1 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uStack_2c = *(undefined4 *)(lVar1 + 0x10);
    uStack_28 = *(undefined4 *)(lVar1 + 0x14);
    uStack_30 = *(undefined4 *)(lVar1 + 0xc);
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar2,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


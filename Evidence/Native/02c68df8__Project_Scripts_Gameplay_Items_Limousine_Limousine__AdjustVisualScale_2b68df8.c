/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustVisualScale
void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualScale (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercentage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$AdjustVisualScale
   void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualScale
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercentage, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Limousine_Limousine__AdjustVisualScale_2b68df8
               (undefined8 param_1,long param_2)

{
  long lVar1;
  
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  if ((*(long *)(param_2 + 0x70) != 0) && (lVar1 = *(long *)(param_2 + 0x38), lVar1 != 0)) {
    _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetAdjustedScale_2b69314(param_1,param_2);
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar1,&stack0xffffffffffffffd0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


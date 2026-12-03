/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$get_Vehicle
_Project_Scripts_Gameplay_Items_Vehicle_o* _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_Vehicle (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineItem$$get_Vehicle
   _Project_Scripts_Gameplay_Items_Vehicle_o*
   _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_Vehicle
   (_Project_Scripts_Gameplay_Interfaces_ISplineItem_o* __this, const MethodInfo* method); */

long * _Project_Scripts_Gameplay_Interfaces_ISplineItem__get_Vehicle_2a16e50(long *param_1)

{
  byte bVar1;
  
  if ((bRam000000000646e1d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646e1d8 = 1;
  }
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if (bVar1 <= *(byte *)(*param_1 + 0x130)) {
      if (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718)
      {
        return param_1;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


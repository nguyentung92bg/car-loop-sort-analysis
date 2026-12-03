/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_StateObject
_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$get_StateObject
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o*
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, const
   MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__get_StateObject_28d2294
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d600 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071860);
    bRam000000000646d600 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071860 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071860)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


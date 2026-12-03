/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExpandableHolder$$get_Data
_Project_Scripts_Data_ExpandableHolderData_o* _GameCore_Scripts_Controllers_LegoController_ExpandableHolder__get_Data (_GameCore_Scripts_Controllers_LegoController_ExpandableHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExpandableHolder$$get_Data
   _Project_Scripts_Data_ExpandableHolderData_o*
   _GameCore_Scripts_Controllers_LegoController_ExpandableHolder__get_Data
   (_GameCore_Scripts_Controllers_LegoController_ExpandableHolder_o* __this, const MethodInfo*
   method); */

long * _GameCore_Scripts_Controllers_LegoController_ExpandableHolder__get_Data_296c9ec(long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646dbe8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d38);
    bRam000000000646dbe8 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x80);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06075d38 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06075d38)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


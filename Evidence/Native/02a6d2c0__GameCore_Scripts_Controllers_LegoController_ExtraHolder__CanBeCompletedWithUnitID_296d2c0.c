/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$CanBeCompletedWithUnitID
bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanBeCompletedWithUnitID (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$CanBeCompletedWithUnitID
   bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanBeCompletedWithUnitID
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanBeCompletedWithUnitID_296d2c0
          (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646dbf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646dbf0 = 1;
  }
  if ((3 < *(int *)(param_1 + 0x24)) && (param_2 != (long *)0x0)) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       ((*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071700
        && ((int)param_2[3] == 0)))) {
      return 1;
    }
  }
  return 0;
}


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.StandardHolder$$AllowGameUnitIDInto
bool _GameCore_Scripts_Controllers_LegoController_StandardHolder__AllowGameUnitIDInto (_GameCore_Scripts_Controllers_LegoController_StandardHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.StandardHolder$$AllowGameUnitIDInto
   bool _GameCore_Scripts_Controllers_LegoController_StandardHolder__AllowGameUnitIDInto
   (_GameCore_Scripts_Controllers_LegoController_StandardHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_LegoController_StandardHolder__AllowGameUnitIDInto_29808f8
          (long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  
  if ((bRam000000000646dc63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072288);
    FUN_028c25b8(PTR_DAT_060716f8);
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646dc63 = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitIDInto_2b6e668
                    (param_1,param_2,param_3,0);
  if ((uVar4 & 1) == 0) {
    return 0;
  }
  if (param_2 == (long *)0x0) {
    return 0;
  }
  lVar6 = *param_2;
  bVar1 = *(byte *)(lVar6 + 0x130);
  bVar2 = *(byte *)(*(long *)PTR_DAT_060716f8 + 0x130);
  if ((bVar1 < bVar2) ||
     (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_060716f8)) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06072288 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06072288)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
      if (bVar1 < bVar2) {
        return 0;
      }
      if (*(long *)(*(long *)(lVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071700) {
        return 0;
      }
      plVar5 = *(long **)(param_1 + 0x80);
      if (plVar5 != (long *)0x0) {
        iVar3 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
        if (iVar3 == 0) {
          if ((int)param_2[3] != 1) {
            return 1;
          }
          return 0;
        }
        if (iVar3 != 3) {
          return 1;
        }
        if ((int)param_2[3] == 0) {
          return 0;
        }
        return 1;
      }
      goto LAB_02a80a60;
    }
  }
  plVar5 = *(long **)(param_1 + 0x80);
  if (plVar5 != (long *)0x0) {
    iVar3 = (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
    if (iVar3 != 3) {
      return 1;
    }
    return 0;
  }
LAB_02a80a60:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


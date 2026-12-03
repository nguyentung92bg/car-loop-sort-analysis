/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$CompleteCoveredUnits
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CompleteCoveredUnits (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, System_Collections_Generic_List_GameUnit__o* units, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$CompleteCoveredUnits
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CompleteCoveredUnits
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   System_Collections_Generic_List_GameUnit__o* units, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__CompleteCoveredUnits_28d2908
               (long param_1,long param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 uStack_44;
  
  if ((bRam000000000646d609 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060718b0);
    FUN_028c25b8(PTR_DAT_060718b8);
    FUN_028c25b8(PTR_DAT_060718c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646d609 = 1;
  }
  puVar4 = PTR_DAT_060718c0;
  puVar3 = PTR_DAT_060718b0;
  puVar2 = PTR_DAT_0606d8f8;
  if (param_2 == 0) goto LAB_029d2abc;
  if (0 < *(int *)(param_2 + 0x18)) {
    iVar9 = 0;
    bVar1 = false;
    do {
      lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar9,*(undefined8 *)puVar4);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar6 & 1) != 0) {
        if (lVar5 == 0) goto LAB_029d2abc;
        if ((*(char *)(lVar5 + 0x24) == '\0') &&
           (plVar7 = (long *)_Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                       (lVar5,*(undefined8 *)puVar3), plVar7 != (long *)0x0)) {
          (**(code **)(*plVar7 + 0x1c8))(plVar7,*(undefined8 *)(*plVar7 + 0x1d0));
          bVar1 = true;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_2 + 0x18));
    if (bVar1) {
      if (*(long *)(param_1 + 0x30) == 0) {
LAB_029d2abc:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_44 = *(undefined4 *)(*(long *)(param_1 + 0x30) + 0x50);
      uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_44);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                        (uVar8,8,*(undefined8 *)PTR_DAT_060718a8);
      if ((uVar6 & 1) == 0) {
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_029d2abc;
        _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine_2b6d9b8
                  (*(long *)(param_1 + 0x30),0);
      }
    }
  }
  return;
}


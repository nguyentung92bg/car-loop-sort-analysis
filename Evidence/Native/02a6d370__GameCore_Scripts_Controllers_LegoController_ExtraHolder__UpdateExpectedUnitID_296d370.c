/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$UpdateExpectedUnitID
void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__UpdateExpectedUnitID (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$UpdateExpectedUnitID
   void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__UpdateExpectedUnitID
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder__UpdateExpectedUnitID_296d370
               (long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  undefined8 uStack_30;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06070f10;
  if (*(int *)((long)param_1 + 0x24) < 4) {
    return;
  }
  if ((bRam000000000646ed30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080010,0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06080018);
    bRam000000000646ed30 = 1;
  }
  uStack_30 = 0;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if ((uVar2 & 1) == 0) {
      if (param_1[0x1e] == 0) goto LAB_02c73cd4;
      System_Collections_Generic_HashSet_Int32Enum___Clear_4ad13e8
                (param_1[0x1e],*(undefined8 *)PTR_DAT_06080010);
      uStack_24 = 0;
      uStack_30 = 0;
      uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_1);
      if ((uVar2 & 1) == 0) {
        _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromHolderStates_2b73cd8
                  (param_1,&uStack_30,&uStack_24);
      }
      uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied_2b6c24c(param_1);
      if ((uVar2 & 1) == 0) {
        uVar2 = (**(code **)(*param_1 + 600))(param_1,*(undefined8 *)(*param_1 + 0x260));
        if ((uVar2 & 1) != 0) {
          _Project_Scripts_Gameplay_Items_Holder_Holder__TryAccumulateSingleUnitIDPriority_2b73ddc
                    (param_1,&uStack_30,&uStack_24);
        }
      }
      lStack_48 = 0;
      lStack_40 = 0;
      lStack_38 = 0;
      System_ValueTuple_object__int__object____ctor_3e2a8a4
                (&lStack_48,uStack_30,uStack_24,param_1[0x1e],*(undefined8 *)PTR_DAT_06080018);
      param_1[0x1d] = lStack_38;
      param_1[0x1c] = lStack_40;
      param_1[0x1b] = lStack_48;
      thunk_FUN_028d9024(param_1 + 0x1b,0);
      lVar3 = param_1[7];
      if (lVar3 != 0) {
        (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(lVar3 + 0x28));
      }
    }
    return;
  }
LAB_02c73cd4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


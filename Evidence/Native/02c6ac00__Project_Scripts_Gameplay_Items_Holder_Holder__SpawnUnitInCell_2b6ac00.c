/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SpawnUnitInCell
_Project_Scripts_Gameplay_Items_GameUnit_o* _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnUnitInCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_GameUnitData_o* unitData, System_Nullable_int__o cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SpawnUnitInCell
   _Project_Scripts_Gameplay_Items_GameUnit_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnUnitInCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_GameUnitData_o*
   unitData, System_Nullable_int__o cellIndex, const MethodInfo* method); */

long * _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnUnitInCell_2b6ac00
                 (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646ecde & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646ecde = 1;
  }
  uStack_38 = 0;
  uStack_40 = param_1;
  thunk_FUN_028d9024(&uStack_40,param_1);
  uStack_38 = param_3;
  plVar3 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder___SpawnUnitInCell_g__SpawnGameUnit_24_0_2b6ad00
                             (param_1,param_2,&uStack_40);
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
     (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar4 != 0)) {
    lVar4 = *(long *)(lVar4 + 0x40);
    if (lVar4 != 0) {
      if (plVar3 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
        if ((*(byte *)(*plVar3 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071718
           )) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar3);
        }
      }
      _GameCore_Scripts_Controllers_LevelController__AddNewVehicleUnit_2962f10(lVar4,plVar3,0);
    }
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


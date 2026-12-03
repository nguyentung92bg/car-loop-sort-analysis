/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<SpawnUnitInCell>g__SpawnGameUnit|24_0
_Project_Scripts_Gameplay_Items_Vehicle_o* _Project_Scripts_Gameplay_Items_Holder_Holder___SpawnUnitInCell_g__SpawnGameUnit_24_0 (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_GameUnitData_o* gameUnitData, _Project_Scripts_Gameplay_Items_Holder_Holder___c__DisplayClass24_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$<SpawnUnitInCell>g__SpawnGameUnit|24_0
   _Project_Scripts_Gameplay_Items_Vehicle_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder___SpawnUnitInCell_g__SpawnGameUnit_24_0
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_GameUnitData_o*
   gameUnitData, _Project_Scripts_Gameplay_Items_Holder_Holder___c__DisplayClass24_0_o* , const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder___SpawnUnitInCell_g__SpawnGameUnit_24_0_2b6ad00
               (long param_1,long *param_2,long param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06071360;
  if ((bRam000000000646ed38 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe50);
    FUN_028c25b8(PTR_DAT_06071360);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ed38 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (param_2 != (long *)0x0) {
    uVar4 = (**(code **)(*param_2 + 0x178))(param_2,*(undefined8 *)(*param_2 + 0x180));
    if (lVar3 != 0) {
      lVar3 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(lVar3,uVar4);
      lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar1);
      uVar4 = (**(code **)(*param_2 + 0x178))(param_2,*(undefined8 *)(*param_2 + 0x180));
      if ((lVar5 != 0) &&
         (plVar6 = (long *)_Project_Scripts_Gameplay_Items_GameUnitHelper__GetInitializer_2b65900
                                     (lVar5,uVar4), lVar3 != 0)) {
        lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
        uVar2 = _Project_Scripts_Gameplay_Items_GameUnitInfo__get_PoolObjectType_2b666b4(lVar3);
        if (lVar5 != 0) {
          lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar5,uVar2,*(undefined8 *)(param_1 + 0x28),0,0,0,0,
                             *(undefined8 *)PTR_DAT_0607fe50);
          _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells_2b6a39c
                    (param_1,lVar3,*(undefined8 *)(param_3 + 8),0);
          if (lVar3 != 0) {
            lVar5 = UnityEngine_Component__get_transform_58657bc(lVar3,0);
            _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218
                      (*(undefined8 *)(lVar3 + 0x58),0);
            if ((lVar5 != 0) &&
               (UnityEngine_Transform__set_localPosition_5873194(lVar5,0), plVar6 != (long *)0x0)) {
              (**(code **)(*plVar6 + 0x178))(plVar6,lVar3,param_2,*(undefined8 *)(*plVar6 + 0x180));
              uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
              uVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineComputer_2b6c9b8();
              _Project_Scripts_Gameplay_Items_Vehicle__Initialize_2b66b24(lVar3,uVar4,uVar7);
              return lVar3;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


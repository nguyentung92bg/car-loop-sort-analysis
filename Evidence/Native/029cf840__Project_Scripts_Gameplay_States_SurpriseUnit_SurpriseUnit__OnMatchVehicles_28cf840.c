/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnMatchVehicles (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__OnMatchVehicles_28cf840
               (long *param_1,long *param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  
  if ((bRam000000000646d5da & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071710);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d5da = 1;
  }
  if (param_2 != (long *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0x138))(param_2,param_1[8],*(undefined8 *)(*param_2 + 0x140));
    puVar2 = PTR_DAT_0606d8f8;
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar3 & 1) == 0) {
      lVar4 = param_1[6];
    }
    else {
      if (param_3 == 0) goto LAB_029cfa10;
      lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetUnit_2b6b4e8
                        (param_3,(int)param_1[9],0);
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar3 & 1) != 0) {
      if (param_3 == 0) goto LAB_029cfa10;
      _Project_Scripts_Gameplay_Items_Holder_Holder__SwapGameUnits_2b6c520
                (param_3,param_1[6],lVar4,0);
    }
    plVar6 = (long *)param_1[6];
    if (plVar6 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
         (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718))
      {
        lVar4 = *param_1;
        lVar7 = *(long *)PTR_DAT_06071710;
        uVar3 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar3 != 0) {
          piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == *(long *)(lVar7 + 0x20)) {
              lVar4 = lVar4 + (long)(int)(*piVar5 + (uint)*(ushort *)(lVar7 + 0x50)) * 0x10 + 0x138;
              goto LAB_029cf9d4;
            }
            uVar3 = uVar3 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar3 != 0);
        }
        lVar4 = FUN_028afe54(param_1);
LAB_029cf9d4:
        lVar4 = thunk_FUN_02863270(*(undefined8 *)(lVar4 + 8),lVar7);
        (**(code **)(lVar4 + 8))(param_1,plVar6,lVar4);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x029cfa0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    return;
  }
LAB_029cfa10:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


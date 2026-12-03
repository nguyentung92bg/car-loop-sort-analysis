/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.CarInitializer$$Initialize
void _Project_Scripts_Gameplay_Items_Car_CarInitializer__Initialize (_Project_Scripts_Gameplay_Items_Car_CarInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Data_GameUnitData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331b9c0) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.CarInitializer$$Initialize
   void _Project_Scripts_Gameplay_Items_Car_CarInitializer__Initialize
   (_Project_Scripts_Gameplay_Items_Car_CarInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Data_GameUnitData_o* data,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Car_CarInitializer__Initialize_2c8176c
          (undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646f6c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075da8);
                    /* try { // try from 02d817a0 to 02e817a3 has its CatchHandler @ 02d81eac */
    FUN_028c25b8(PTR_DAT_06071218);
    param_1 = FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646f6c0 = 1;
  }
  if (param_2 == (long *)0x0) {
                    /* try { // try from 02d817f8 to 02e817fb has its CatchHandler @ 02d81e58 */
                    /* try { // try from 02d817fc to 02e8181b has its CatchHandler @ 02d81e80 */
    return param_1;
  }
                    /* try { // try from 02d817d0 to 02e817e7 has its CatchHandler @ 02d81ec4 */
  bVar2 = *(byte *)(*(long *)PTR_DAT_06075da8 + 0x130);
  if (*(byte *)(*param_2 + 0x130) < bVar2) {
    return param_1;
  }
  if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06075da8) {
    return param_1;
  }
  if (param_3 == (long *)0x0) {
    return param_1;
  }
  lVar8 = *param_3;
                    /* try { // try from 02d81820 to 02e8182b has its CatchHandler @ 02d81e7c */
  bVar2 = *(byte *)(*(long *)PTR_DAT_06071218 + 0x130);
  if (*(byte *)(lVar8 + 0x130) < bVar2) {
    return param_1;
  }
                    /* try { // try from 02d81840 to 02e818f3 has its CatchHandler @ 02d81eb0 */
  if (*(long *)(*(long *)(lVar8 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06071218) {
    return param_1;
  }
  plVar6 = (long *)(**(code **)(lVar8 + 0x178))(param_3,*(undefined8 *)(lVar8 + 0x180));
  puVar3 = PTR_DAT_06071700;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071700);
  if (plVar6 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)puVar3 + 0x130);
    if (bVar2 <= *(byte *)(*plVar6 + 0x130)) {
      if (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)puVar3) {
        plVar6 = (long *)0x0;
      }
      goto LAB_02d818a4;
    }
  }
  plVar6 = (long *)0x0;
LAB_02d818a4:
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c818f8(lVar8,plVar6);
  param_2[0xc] = lVar8;
  thunk_FUN_028d9024(param_2 + 0xc,lVar8);
  (**(code **)(*param_2 + 0x288))(param_2,param_3,*(undefined8 *)(*param_2 + 0x290));
  puVar3 = PTR_DAT_06071360;
  if ((bRam000000000646d593 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071360,param_2,param_3,0);
    bRam000000000646d593 = 1;
  }
  lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  if (((param_3 == (long *)0x0) ||
      (uVar4 = (**(code **)(*param_3 + 0x178))(param_3,*(undefined8 *)(*param_3 + 0x180)),
      lVar8 == 0)) ||
     (uVar4 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(lVar8,uVar4,0),
     param_2 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*param_2 + 0x278))(param_2,uVar4,*(undefined8 *)(*param_2 + 0x280));
  lVar8 = param_3[3];
  if ((bRam000000000646eca8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072258,lVar8,0);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_0607fc80);
    FUN_028c25b8(PTR_DAT_0607fc88);
    bRam000000000646eca8 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2);
  puVar3 = PTR_DAT_06071420;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
    }
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    if (lVar5 != 0) {
      _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object__321a6ac
                (lVar5,param_2,lVar8,*(undefined8 *)PTR_DAT_0607fc80);
      lVar8 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar3);
      if (lVar8 != 0) {
        lVar8 = *(long *)PTR_DAT_0607fc88;
        if (*(long *)(lVar8 + 0x38) == 0) {
          FUN_028c25b8(PTR_DAT_06073898);
          FUN_028c25b8(PTR_DAT_0606d978);
          FUN_028c25b8(PTR_DAT_0606da48);
          if (*(long *)(lVar8 + 0x38) == 0) {
            FUN_028afdac(lVar8);
          }
        }
        uStack_50 = 0;
        uStack_48 = 0;
        if (param_2 == (long *)0x0) {
          uVar4 = 0;
        }
        else {
          lVar5 = **(long **)(lVar8 + 0x38);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_028afd50(lVar5);
          }
          lVar9 = *param_2;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar5) {
                puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_0331b87c;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331b87c:
          lVar5 = (*(code *)*puVar7)(param_2,puVar7[1]);
          uVar4 = 0;
          if (lVar5 != 0) {
            uStack_68 = 0;
            System_Nullable_int____ctor_37d569c
                      (&uStack_68,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
            uVar4 = 0;
            if (((char)uStack_68 != '\0') && (0 < uStack_68._4_4_)) {
              lVar5 = **(long **)(lVar8 + 0x38);
              if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                lVar5 = FUN_028afd50(lVar5);
              }
              lVar9 = *param_2;
              uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == lVar5) {
                    puVar7 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                    goto LAB_0331b924;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331b924:
              lVar5 = (*(code *)*puVar7)(param_2,puVar7[1]);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_68,lVar5,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x20));
              uStack_48 = uStack_60;
              uStack_50 = uStack_68;
              while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                        (&uStack_50,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x48))
                    , (uVar10 & 1) != 0) {
                if (lStack_58 != 0) {
                  _Project_Scripts_Gameplay_States_BaseState__StartListeningIfNeeded_28cab08
                            (lStack_58,0);
                }
              }
              uVar4 = System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                                (&uStack_50,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x50));
              _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object__321b240
                        (uVar4,param_2,*(undefined8 *)(*(long *)(lVar8 + 0x38) + 0x58));
              uVar4 = 1;
            }
          }
        }
        return uVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


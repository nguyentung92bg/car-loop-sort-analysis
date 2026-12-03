/* IL2CPP: _Project.Scripts.Gameplay.GameUnitInitializer$$Initialize
void _Project_Scripts_Gameplay_GameUnitInitializer__Initialize (_Project_Scripts_Gameplay_GameUnitInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Data_GameUnitData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0331b9c0) */
/* IL2CPP: _Project.Scripts.Gameplay.GameUnitInitializer$$Initialize
   void _Project_Scripts_Gameplay_GameUnitInitializer__Initialize
   (_Project_Scripts_Gameplay_GameUnitInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Data_GameUnitData_o* data,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_GameUnitInitializer__Initialize_28c9ac4
          (undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  puVar2 = PTR_DAT_06071360;
                    /* try { // try from 029c9adc to 02ac9aef has its CatchHandler @ 029c9f10 */
  if ((bRam000000000646d593 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071360);
    bRam000000000646d593 = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar2);
                    /* try { // try from 029c9b28 to 02ac9b2f has its CatchHandler @ 029c9f0c */
                    /* try { // try from 029c9b30 to 02ac9c77 has its CatchHandler @ 029c97fc */
  if (((param_3 == (long *)0x0) ||
      (uVar4 = (**(code **)(*param_3 + 0x178))(param_3,*(undefined8 *)(*param_3 + 0x180)),
      lVar3 == 0)) ||
     (uVar4 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(lVar3,uVar4,0),
     param_2 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*param_2 + 0x278))(param_2,uVar4,*(undefined8 *)(*param_2 + 0x280));
  lVar3 = param_3[3];
  if ((bRam000000000646eca8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072258,lVar3,0);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_0607fc80);
    FUN_028c25b8(PTR_DAT_0607fc88);
    bRam000000000646eca8 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2);
  puVar2 = PTR_DAT_06071420;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar1,0);
    }
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    if (lVar5 != 0) {
      _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object__321a6ac
                (lVar5,param_2,lVar3,*(undefined8 *)PTR_DAT_0607fc80);
      lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar2);
      if (lVar3 != 0) {
        lVar3 = *(long *)PTR_DAT_0607fc88;
        if (*(long *)(lVar3 + 0x38) == 0) {
          FUN_028c25b8(PTR_DAT_06073898);
          FUN_028c25b8(PTR_DAT_0606d978);
          FUN_028c25b8(PTR_DAT_0606da48);
          if (*(long *)(lVar3 + 0x38) == 0) {
            FUN_028afdac(lVar3);
          }
        }
        uStack_50 = 0;
        uStack_48 = 0;
        lStack_40 = 0;
        if (param_2 == (long *)0x0) {
          uVar4 = 0;
        }
        else {
          lVar5 = **(long **)(lVar3 + 0x38);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_028afd50(lVar5);
          }
          lVar7 = *param_2;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar5) {
                puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                goto LAB_0331b87c;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331b87c:
          lVar5 = (*(code *)*puVar6)(param_2,puVar6[1]);
          uVar4 = 0;
          if (lVar5 != 0) {
            uStack_68 = 0;
            System_Nullable_int____ctor_37d569c
                      (&uStack_68,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
            uVar4 = 0;
            if (((char)uStack_68 != '\0') && (0 < uStack_68._4_4_)) {
              lVar5 = **(long **)(lVar3 + 0x38);
              if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                lVar5 = FUN_028afd50(lVar5);
              }
              lVar7 = *param_2;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == lVar5) {
                    puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                    goto LAB_0331b924;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar6 = (undefined8 *)FUN_028afe54(param_2,lVar5,0);
LAB_0331b924:
              lVar5 = (*(code *)*puVar6)(param_2,puVar6[1]);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_68,lVar5,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x20));
              uStack_48 = uStack_60;
              uStack_50 = uStack_68;
              lStack_40 = lStack_58;
              while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                       (&uStack_50,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x48)),
                    (uVar8 & 1) != 0) {
                if (lStack_40 != 0) {
                  _Project_Scripts_Gameplay_States_BaseState__StartListeningIfNeeded_28cab08
                            (lStack_40,0);
                }
              }
              uVar4 = System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                                (&uStack_50,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x50));
              _Project_Scripts_Gameplay_States_StatesHelper__RefreshVisualCoverDependents_object__321b240
                        (uVar4,param_2,*(undefined8 *)(*(long *)(lVar3 + 0x38) + 0x58));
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


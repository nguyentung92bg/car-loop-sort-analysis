/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$FindNearestDispatchCell
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__FindNearestDispatchCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t fromCell, int32_t direction, int32_t cellCount, System_Collections_Generic_List_Holder__o* otherHolders, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$FindNearestDispatchCell
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__FindNearestDispatchCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t fromCell, int32_t direction,
   int32_t cellCount, System_Collections_Generic_List_Holder__o* otherHolders, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_Items_Holder_Holder__FindNearestDispatchCell_2b71aa0
              (undefined8 param_1,int param_2,int param_3,uint param_4,long param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646ed1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_060736d0);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ed1b = 1;
  }
  puVar5 = PTR_DAT_06075e28;
  puVar4 = PTR_DAT_060736d0;
  puVar3 = PTR_DAT_0606d8f8;
  uVar9 = (uint)(param_3 < 1);
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if ((int)(uint)(param_3 < 1) < (int)param_4) {
    do {
      lVar7 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar1 = param_2 + uVar9 * param_3;
      iVar2 = 0;
      if (param_4 != 0) {
        iVar2 = iVar1 / (int)param_4;
      }
      iVar1 = (iVar1 - iVar2 * param_4) + param_4;
      iVar2 = 0;
      if (param_4 != 0) {
        iVar2 = iVar1 / (int)param_4;
      }
      iVar1 = iVar1 - iVar2 * param_4;
      lVar7 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                        (lVar7,iVar1,0);
      if (((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x28), lVar7 != 0)) &&
         (*(int *)(lVar7 + 0x18) != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,lVar7,*(undefined8 *)PTR_DAT_06075e38);
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        uStack_70 = uStack_88;
        while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_80,*(undefined8 *)puVar5), uVar6 = uStack_70,
              (uVar8 & 1) != 0) {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar8 = UnityEngine_Object__op_Inequality_58688bc(uVar6,param_1,0);
          if ((uVar8 & 1) != 0) {
            if (param_5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar8 = System_Collections_Generic_List_object___Contains_35b3b80
                              (param_5,uVar6,*(undefined8 *)puVar4);
            if ((uVar8 & 1) != 0) {
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_80,*(undefined8 *)PTR_DAT_06075e20);
              return iVar1;
            }
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_06075e20);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_4);
  }
  return -1;
}


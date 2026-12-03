/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetSingleRegisteredUnitID
bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryGetSingleRegisteredUnitID
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID_2b6bd64
               (long param_1,long *param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646ecf4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ecf4 = 1;
  }
  *param_2 = 0;
  thunk_FUN_028d9024(param_2,0);
  puVar2 = PTR_DAT_060721a8;
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x30);
  if (lVar3 != 0) {
    plVar7 = (long *)0x0;
    iVar6 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar6) {
LAB_02c6befc:
        *param_2 = (long)plVar7;
        thunk_FUN_028d9024(param_2,plVar7);
        return *param_2 != 0;
      }
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar6,*(undefined8 *)puVar2);
      if (lVar3 == 0) break;
      uVar8 = *(undefined8 *)(lVar3 + 0x20);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
      if ((uVar4 & 1) == 0) goto LAB_02c6befc;
      if (param_3 != 0) {
        if ((*(long *)(param_1 + 0x30) == 0) ||
           (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x30),iVar6,*(undefined8 *)puVar2), lVar3 == 0))
        break;
        uVar4 = (**(code **)(param_3 + 0x18))
                          (*(undefined8 *)(param_3 + 0x40),*(undefined8 *)(lVar3 + 0x20),
                           *(undefined8 *)(param_3 + 0x28));
        if ((uVar4 & 1) == 0) {
          return false;
        }
      }
      if (plVar7 == (long *)0x0) {
        if (((*(long *)(param_1 + 0x30) == 0) ||
            (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x30),iVar6,*(undefined8 *)puVar2), lVar3 == 0))
           || (plVar7 = *(long **)(lVar3 + 0x20), plVar7 == (long *)0x0)) break;
        plVar7 = (long *)(**(code **)(*plVar7 + 0x238))(plVar7,*(undefined8 *)(*plVar7 + 0x240));
      }
      if (((*(long *)(param_1 + 0x30) == 0) ||
          (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(param_1 + 0x30),iVar6,*(undefined8 *)puVar2), lVar3 == 0))
         || ((plVar5 = *(long **)(lVar3 + 0x20), plVar5 == (long *)0x0 ||
             (uVar8 = (**(code **)(*plVar5 + 0x238))(plVar5,*(undefined8 *)(*plVar5 + 0x240)),
             plVar7 == (long *)0x0)))) break;
      uVar4 = (**(code **)(*plVar7 + 0x138))(plVar7,uVar8,*(undefined8 *)(*plVar7 + 0x140));
      if ((uVar4 & 1) == 0) {
        return false;
      }
      lVar3 = *(long *)(param_1 + 0x30);
      iVar6 = iVar6 + 1;
      if (lVar3 == 0) break;
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


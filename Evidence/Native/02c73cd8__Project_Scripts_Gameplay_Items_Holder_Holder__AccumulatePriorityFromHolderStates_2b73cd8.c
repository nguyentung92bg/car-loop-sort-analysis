/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromHolderStates
void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromHolderStates (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromHolderStates
   void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromHolderStates
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromHolderStates_2b73cd8
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  if ((bRam000000000646ed31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076130);
    FUN_028c25b8(PTR_DAT_06071628);
    FUN_028c25b8(PTR_DAT_0607fff8);
    bRam000000000646ed31 = 1;
  }
  lVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  puVar2 = PTR_DAT_0607fff8;
  puVar1 = PTR_DAT_06076130;
  if (lVar3 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar5) {
        return;
      }
      lVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
      if (lVar3 == 0) break;
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar2);
      lVar3 = thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar1);
      if (lVar3 != 0) {
        _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromState_2b73fdc
                  (param_1,lVar3,param_2,param_3);
      }
      iVar5 = iVar5 + 1;
      lVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


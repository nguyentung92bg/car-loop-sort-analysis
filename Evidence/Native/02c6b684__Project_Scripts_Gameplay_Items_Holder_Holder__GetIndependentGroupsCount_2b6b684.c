/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetIndependentGroupsCount
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroupsCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetIndependentGroupsCount
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroupsCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroupsCount_2b6b684
          (undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  
  if ((bRam000000000646ecee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe78);
    bRam000000000646ecee = 1;
  }
  lVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetIndependentGroups_2b6b6d8
                    (param_1,param_2);
  if (lVar1 != 0) {
    return *(undefined4 *)(lVar1 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


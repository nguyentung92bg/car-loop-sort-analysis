/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$GetGroupID
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetGroupID (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_LineGroup_o group, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$GetGroupID
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetGroupID
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_LineGroup_o group, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetGroupID_2a20d28
          (undefined8 param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646e229 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    bRam000000000646e229 = 1;
  }
  if ((param_3 != 0) && (*(int *)(param_3 + 0x18) != 0)) {
    plVar1 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                               (param_3,0,*(undefined8 *)PTR_DAT_060734b8);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b20d9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*plVar1 + 0x238))(plVar1,*(undefined8 *)(*plVar1 + 0x240));
      return uVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}


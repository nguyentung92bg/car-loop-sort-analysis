/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckForCompletion
void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckForCompletion (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CheckForCompletion
   void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckForCompletion
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__CheckForCompletion_2b6f82c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
                    /* try { // try from 02c6f838 to 02d6f83b has its CatchHandler @ 02c6fcb4 */
                    /* try { // try from 02c6f850 to 02d6f853 has its CatchHandler @ 02c6fc74 */
  if ((bRam000000000646ed0e & 1) == 0) {
                    /* try { // try from 02c6f858 to 02d6f863 has its CatchHandler @ 02c6fca8 */
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c6f874 to 02d6f91b has its CatchHandler @ 02c6fcc8 */
    FUN_028c25b8(PTR_DAT_0607ffa8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ed0e = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_24 = (undefined4)param_1[10];
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,4,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    uVar5 = (**(code **)(*param_1 + 0x308))(param_1,*(undefined8 *)(*param_1 + 0x310));
    if ((uVar5 & 1) != 0) {
      lVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6a758(param_1,0);
      if ((lVar6 == 0) || (plVar7 = *(long **)(lVar6 + 0x20), plVar7 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                        (plVar7,*(undefined8 *)PTR_DAT_0607ffa8);
      if ((uVar5 & 1) == 0) {
        _Project_Scripts_Gameplay_Items_Holder_Holder__CompleteHolder_2b6f95c(param_1);
      }
                    /* try { // try from 02c6f928 to 02d6f9a7 has its CatchHandler @ 02c70dbc */
      uVar4 = (**(code **)(*plVar7 + 0x238))(plVar7,*(undefined8 *)(*plVar7 + 0x240));
      _Project_Scripts_Gameplay_Items_Holder_Holder__MatchVehicles_2b6fa4c(param_1,uVar4);
    }
  }
  return;
}


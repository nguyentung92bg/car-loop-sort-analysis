/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$BindToSpline
void _Project_Scripts_Gameplay_Items_Holder_Holder__BindToSpline (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$BindToSpline
   void _Project_Scripts_Gameplay_Items_Holder_Holder__BindToSpline
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__BindToSpline_2b6d768(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uStack_34;
  
                    /* try { // try from 02c6d780 to 02d6d833 has its CatchHandler @ 02c6e240 */
  if ((bRam000000000646ed03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_0607fef8);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed03 = 1;
  }
  uStack_34 = 0;
  lVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  puVar1 = PTR_DAT_0607fe18;
  if (lVar2 != 0) {
    lVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    lVar5 = *(long *)puVar1;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
      lVar5 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x28);
    if (lVar6 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c(lVar5);
        lVar5 = *(long *)puVar1;
      }
      uVar7 = **(undefined8 **)(lVar5 + 0xb8);
                    /* try { // try from 02c6d844 to 02d6d8cb has its CatchHandler @ 02c6e25c */
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
      System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607fef8,0);
      plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
      *plVar3 = lVar6;
      thunk_FUN_028d9024(plVar3,lVar6);
    }
    if (lVar2 == 0) goto LAB_02c6d8fc;
    uVar4 = System_Collections_Generic_List_object___Exists_35b3e1c
                      (lVar2,lVar6,*(undefined8 *)PTR_DAT_06071678);
    if ((uVar4 & 1) != 0) {
      return;
    }
  }
  lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_SplineGrid_2b6c98c();
  if ((param_1[0xd] != 0) &&
     (UnityEngine_Transform__get_position_5873c08(param_1[0xd],0), lVar2 != 0)) {
    uVar4 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld_2926004
                      (lVar2,&uStack_34,0);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 02c6d8d8 to 02d6d8df has its CatchHandler @ 02c6e22c */
      *(undefined4 *)(param_1 + 0x11) = uStack_34;
      _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell_2925c34
                (lVar2,uStack_34,param_1,0);
    }
    return;
  }
LAB_02c6d8fc:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c6d8fc to 02d6d8ff has its CatchHandler @ 02c6e1f0 */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RecalculateSplineOutIndex
void _Project_Scripts_Gameplay_Items_Holder_Holder__RecalculateSplineOutIndex (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* grid, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RecalculateSplineOutIndex
   void _Project_Scripts_Gameplay_Items_Holder_Holder__RecalculateSplineOutIndex
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* grid, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__RecalculateSplineOutIndex_2b73080
               (long param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x68),0), param_2 != 0)) {
                    /* try { // try from 02c730b4 to 02d730bb has its CatchHandler @ 02c7354c */
    uVar1 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__TryGetCellFromWorld_2926004
                      (param_2,&uStack_14,0);
    if ((uVar1 & 1) != 0) {
                    /* try { // try from 02c730c0 to 02d730c7 has its CatchHandler @ 02c73540 */
                    /* try { // try from 02c730c8 to 02d730d3 has its CatchHandler @ 02c7353c */
      *(undefined4 *)(param_1 + 0x88) = uStack_14;
      _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__BindBoxToCell_2925c34
                (param_2,uStack_14,param_1,0);
                    /* try { // try from 02c730d4 to 02d730f7 has its CatchHandler @ 02c73544 */
      uVar2 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                        (param_2,*(undefined4 *)(param_1 + 0x88),0);
      *(undefined8 *)(param_1 + 0x90) = uVar2;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90),uVar2);
    }
                    /* try { // try from 02c730f8 to 02d730ff has its CatchHandler @ 02c73538 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowGameUnitInto
bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitInto (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowGameUnitInto
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitInto
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitInto_2b6ecd0
          (long *param_1,long *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
                    /* try { // try from 02c6ece0 to 02d6ece7 has its CatchHandler @ 02c6f0c8 */
  uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied_2b6c24c();
  if (((uVar3 & 1) == 0) &&
     (uVar3 = (**(code **)(*param_1 + 600))(param_1,*(undefined8 *)(*param_1 + 0x260)),
     (uVar3 & 1) != 0)) {
    if (param_2 == (long *)0x0) {
LAB_02c6edf8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02c6ed08 to 02d6ed0f has its CatchHandler @ 02c6f0c0 */
    uVar4 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
    uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__AllowItemTypeInto_2b6edfc(param_1,uVar4);
    if ((uVar3 & 1) != 0) {
                    /* try { // try from 02c6ed34 to 02d6ed3f has its CatchHandler @ 02c6f0fc */
      uVar4 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
                    /* try { // try from 02c6ed4c to 02d6ed53 has its CatchHandler @ 02c6f0c4 */
      uVar3 = (**(code **)(*param_1 + 0x2d8))
                        (param_1,uVar4,param_3,*(undefined8 *)(*param_1 + 0x2e0));
      if ((uVar3 & 1) != 0) {
                    /* try { // try from 02c6ed6c to 02d6ed77 has its CatchHandler @ 02c6f0d8 */
        uVar1 = (**(code **)(*param_2 + 0x248))(param_2,*(undefined8 *)(*param_2 + 0x250));
                    /* try { // try from 02c6ed84 to 02d6ed8f has its CatchHandler @ 02c6f0dc */
        uVar2 = (**(code **)(*param_2 + 600))(param_2,*(undefined8 *)(*param_2 + 0x260));
                    /* try { // try from 02c6ed98 to 02d6eda3 has its CatchHandler @ 02c6f0e0 */
        uVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsThereEnoughSpace_2b6c3f0
                          (param_1,uVar1,uVar2);
        if ((uVar3 & 1) != 0) {
          lVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupID_2b6eedc(param_1);
          if (lVar5 == 0) {
            return 1;
                    /* try { // try from 02c6edf4 to 02d6edff has its CatchHandler @ 02c6f094 */
          }
                    /* try { // try from 02c6edb0 to 02d6edb3 has its CatchHandler @ 02c6f114 */
                    /* try { // try from 02c6edc0 to 02d6edcf has its CatchHandler @ 02c6f098 */
          plVar6 = (long *)(**(code **)(*param_2 + 0x238))
                                     (param_2,*(undefined8 *)(*param_2 + 0x240));
          if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02c6eddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (**(code **)(*plVar6 + 0x138))(plVar6,lVar5,*(undefined8 *)(*plVar6 + 0x140));
            return uVar4;
          }
          goto LAB_02c6edf8;
        }
      }
    }
  }
                    /* try { // try from 02c6edec to 02d6edef has its CatchHandler @ 02c6f090 */
  return 0;
}


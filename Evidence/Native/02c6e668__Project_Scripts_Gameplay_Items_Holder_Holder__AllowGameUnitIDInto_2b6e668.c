/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowGameUnitIDInto
bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitIDInto (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowGameUnitIDInto
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitIDInto
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__AllowGameUnitIDInto_2b6e668
               (long param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  if (*(long *)(param_1 + 0xd8) == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = *(undefined4 *)(param_1 + 0xe0);
    uVar2 = (**(code **)(*param_2 + 0x138))
                      (param_2,*(long *)(param_1 + 0xd8),*(undefined8 *)(*param_2 + 0x140));
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
      goto LAB_02c6e6cc;
    }
  }
  uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__HasHolderWithHigherPriority_2b6e6e4
                    (param_1,param_2,uVar3,param_3);
  uVar1 = uVar1 ^ 1;
LAB_02c6e6cc:
                    /* try { // try from 02c6e6d8 to 02d6e75f has its CatchHandler @ 02c6e890 */
  return uVar1 & 1;
}


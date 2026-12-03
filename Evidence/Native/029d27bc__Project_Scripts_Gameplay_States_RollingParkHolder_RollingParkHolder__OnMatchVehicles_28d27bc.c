/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__OnMatchVehicles (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolder$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__OnMatchVehicles_28d27bc
               (long param_1)

{
  uint uVar1;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646d607 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071898);
    bRam000000000646d607 = 1;
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    uVar1 = *(int *)(param_1 + 0x3c) - 1;
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    *(uint *)(param_1 + 0x3c) = uVar1;
    if (*(long *)(param_1 + 0x40) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Queue_bool___Enqueue_388a0cc
              (*(long *)(param_1 + 0x40),(int)uVar1 < 1,*(undefined8 *)PTR_DAT_06071898);
    auStack_28[0] =
         _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder__PlayRevealQueueAsync_28d285c
                   (param_1);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  return;
}


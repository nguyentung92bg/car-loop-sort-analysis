/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$RemovePendingRevealAt
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RemovePendingRevealAt (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$RemovePendingRevealAt
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RemovePendingRevealAt
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   int32_t index, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RemovePendingRevealAt_28d5b94
               (long param_1,uint param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar3;
  long lVar4;
  undefined8 unaff_x30;
  
  if ((bRam000000000646d61e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a58);
    bRam000000000646d61e = 1;
  }
  lVar1 = *(long *)(param_1 + 0x78);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = *(uint *)(lVar1 + 0x18);
  if (uVar3 <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_06071a58);
    uVar3 = *(uint *)(lVar1 + 0x18);
  }
  uVar3 = uVar3 - 1;
  *(uint *)(lVar1 + 0x18) = uVar3;
  if (uVar3 - param_2 != 0 && (int)param_2 <= (int)uVar3) {
    System_Array__Copy_4ed5c64
              (*(undefined8 *)(lVar1 + 0x10),param_2 + 1,*(undefined8 *)(lVar1 + 0x10),param_2,
               uVar3 - param_2,0,in_x6,in_x7,unaff_x30);
    uVar3 = *(uint *)(lVar1 + 0x18);
  }
  lVar4 = *(long *)(lVar1 + 0x10);
  if (lVar4 != 0) {
    if (uVar3 < *(uint *)(lVar4 + 0x18)) {
      lVar4 = lVar4 + (long)(int)uVar3 * 0x10;
      puVar2 = (undefined8 *)(lVar4 + 0x20);
      *puVar2 = 0;
      *(undefined8 *)(lVar4 + 0x28) = 0;
      thunk_FUN_028d9024(puVar2,0);
      *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


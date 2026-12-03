/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$StartListening
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__StartListening (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolder$$StartListening
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__StartListening
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder__StartListening_28d6954
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646d627 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717c0);
    FUN_028c25b8(PTR_DAT_06071708);
    FUN_028c25b8(PTR_DAT_06071aa8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d627 = 1;
  }
  puVar3 = PTR_DAT_06071aa8;
  puVar2 = PTR_DAT_060717c0;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xa8);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Combine_4ef94a4(uVar10,uVar5,0);
  if (lVar4 == 0) {
    lVar6 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar11 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0xa8);
    *plVar11 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  puVar1 = PTR_DAT_06071708;
  thunk_FUN_028d9024(plVar11,lVar6);
  lVar4 = *param_1;
  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar4 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_029d6ab8;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_029d6ab8:
                    /* WARNING: Could not recover jumptable at 0x029d6acc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(param_1,puVar7[1]);
  return;
}


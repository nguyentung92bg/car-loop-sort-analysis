/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$SetMoveStatus
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__SetMoveStatus (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, bool status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$SetMoveStatus
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__SetMoveStatus
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, bool status, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__SetMoveStatus_2a15768
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06072248;
  if ((bRam000000000646e1cf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1cf = 1;
  }
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xd) * 0x10 + 0x138);
        goto LAB_02b157f4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0xd);
LAB_02b157f4:
  (*(code *)*puVar2)(param_1,param_2 & 1,puVar2[1]);
  lVar4 = *param_1;
  lVar3 = *(long *)puVar1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar3) {
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02b15850;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar3,0);
LAB_02b15850:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    if (pcRam00000000064805c8 == (code *)0x0) {
      pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
    }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805c8)(lVar3,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


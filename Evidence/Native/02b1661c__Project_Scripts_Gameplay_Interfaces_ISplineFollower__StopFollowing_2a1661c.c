/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$StopFollowing
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StopFollowing (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$StopFollowing
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StopFollowing
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StopFollowing_2a1661c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  undefined1 auStack_28 [8];
  
  puVar2 = PTR_DAT_06072248;
  if ((bRam000000000646e1d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e1d3 = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x15) * 0x10 + 0x138);
        goto LAB_02b166b4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0x15);
LAB_02b166b4:
  (*(code *)*puVar4)(param_1,puVar4[1]);
  puVar2 = PTR_DAT_060736b8;
  if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
       (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 == 0)) ||
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
     (lVar5 = *(long *)(lVar5 + 0x20), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d909 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736b8,param_1,0);
    bRam000000000646d909 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    plVar8 = (long *)(lVar3 + 0x10);
    *plVar8 = (long)param_1;
    thunk_FUN_028d9024(plVar8,param_1);
    *(long *)(lVar3 + 0x18) = lVar5;
    thunk_FUN_028d9024((long *)(lVar3 + 0x18),lVar5);
    if (*plVar8 != 0) {
      auStack_28[0] =
           _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager___c__DisplayClass81_0___RemoveGameUnitFromConveyor_g__RemoveAsync_0_2921c10
                     (lVar3);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


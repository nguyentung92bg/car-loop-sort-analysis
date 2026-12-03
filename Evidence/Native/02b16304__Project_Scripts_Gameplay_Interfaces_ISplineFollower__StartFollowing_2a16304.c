/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$StartFollowing
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StartFollowing (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, double entryPercent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$StartFollowing
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StartFollowing
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, double entryPercent, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__StartFollowing_2a16304
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  puVar1 = PTR_DAT_06072248;
  if ((bRam000000000646e1d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733e0);
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1d2 = 1;
  }
  lVar5 = *param_2;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar8 + 5) * 0x10 + 0x138);
        goto LAB_02b163ac;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,5);
LAB_02b163ac:
  (*(code *)*puVar3)(param_2,1,puVar3[1]);
  lVar5 = *param_2;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02b16408;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b16408:
  lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 0x250) = 0;
    puVar2 = PTR_DAT_060733e0;
    lVar5 = *param_2;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02b16470;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b16470:
    lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    if (lVar5 != 0) {
      Dreamteck_Splines_SplineFollower__set_followSpeed_2d9750c
                (**(undefined4 **)(*(long *)puVar2 + 0xb8),lVar5,0);
      lVar5 = *param_2;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02b164fc;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b164fc:
      lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
      puVar2 = PTR_DAT_06073460;
      if (lVar5 != 0) {
        *(undefined4 *)(lVar5 + 0x24c) = 1;
        plVar4 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)puVar2);
        if (plVar4 != (long *)0x0) {
          lVar6 = *plVar4;
          lVar5 = *(long *)puVar2;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar5) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
                goto LAB_02b16580;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar3 = (undefined8 *)FUN_028afe54(plVar4,lVar5,0xd);
LAB_02b16580:
          (*(code *)*puVar3)(plVar4,0,puVar3[1]);
        }
        lVar5 = *param_2;
        uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02b165dc;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,0);
LAB_02b165dc:
        plVar4 = (long *)(*(code *)*puVar3)(param_2,puVar3[1]);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b16614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x2e8))(param_1,plVar4,0,0,*(undefined8 *)(*plVar4 + 0x2f0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


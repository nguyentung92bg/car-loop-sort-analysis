/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$MoveToNextEdge
void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__MoveToNextEdge (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, double startPercent, double endPercent, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISplineFollower$$MoveToNextEdge
   void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__MoveToNextEdge
   (_Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* __this, double startPercent, double
   endPercent, float duration, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Interfaces_ISplineFollower__MoveToNextEdge_2a1587c
               (double param_1,double param_2,float param_3,long *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  puVar1 = PTR_DAT_06072248;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b156f8 with catch @ 02b15898
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b156e8 with catch @ 02b1589c
                        */
  if ((bRam000000000646e1d0 & 1) == 0) {
                    /* try { // try from 02b158b4 to 02c158b7 has its CatchHandler @ 02b158e0 */
                    /* try { // try from 02b158b8 to 02c158ef has its CatchHandler @ 02b15500 */
    FUN_028c25b8(PTR_DAT_06072248);
    bRam000000000646e1d0 = 1;
  }
  lVar4 = *param_4;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b158b4 with catch @ 02b158e0 */
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b15904 to 02c1590b has its CatchHandler @ 02b1590c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b158f0 with catch @ 02b1590c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b15904 with catch @ 02b1590c
                        */
        puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02b15910;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
                    /* try { // try from 02b158f0 to 02c158f7 has its CatchHandler @ 02b1590c */
    } while (uVar5 != 0);
  }
                    /* try { // try from 02b158f8 to 02c15903 has its CatchHandler @ 02b15500 */
  puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15910:
  lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
  if ((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)) {
    if (param_1 <= param_2) {
      fVar7 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                               (param_1,param_2,lVar4,0);
    }
    else {
      fVar7 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                               (param_1,0x3ff0000000000000,lVar4,0);
      lVar4 = *param_4;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02b159a8;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b159a8:
      lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
      if ((lVar4 == 0) || (*(long *)(lVar4 + 0x28) == 0)) goto LAB_02b15c68;
      fVar8 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                               (0,param_2,*(long *)(lVar4 + 0x28),0);
      fVar7 = fVar7 + fVar8;
    }
    lVar4 = *param_4;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (param_3 <= 0.0) {
      param_3 = _UNK_012b59e8;
    }
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
          goto LAB_02b15a30;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15a30:
    lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x250) = 0;
      lVar4 = *param_4;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02b15a90;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15a90:
      lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
      if (lVar4 != 0) {
        *(undefined4 *)(lVar4 + 0x24c) = 1;
        lVar4 = *param_4;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
              puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
              goto LAB_02b15af4;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15af4:
        lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
        if (lVar4 != 0) {
          Dreamteck_Splines_SplineFollower__set_followSpeed_2d9750c(fVar7 / param_3,lVar4,0);
          lVar4 = *param_4;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
                goto LAB_02b15b5c;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15b5c:
          plVar3 = (long *)(*(code *)*puVar2)(param_4,puVar2[1]);
          lVar4 = *param_4;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
                goto LAB_02b15bbc;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0xe);
LAB_02b15bbc:
          fVar7 = (float)(*(code *)*puVar2)(param_4,puVar2[1]);
          if (plVar3 != (long *)0x0) {
            (**(code **)(*plVar3 + 0x2e8))
                      ((double)fVar7 + param_1,plVar3,0,0,*(undefined8 *)(*plVar3 + 0x2f0));
            lVar4 = *param_4;
            uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
            if (uVar5 != 0) {
              piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
              do {
                if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
                  puVar2 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
                  goto LAB_02b15c3c;
                }
                uVar5 = uVar5 - 1;
                piVar6 = piVar6 + 4;
              } while (uVar5 != 0);
            }
            puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b15c3c:
            plVar3 = (long *)(*(code *)*puVar2)(param_4,puVar2[1]);
            if (plVar3 != (long *)0x0) {
              if (*(char *)((long)plVar3 + 0x255) != '\x01') {
                if (*(char *)((long)plVar3 + 0x254) != '\0') {
                  lVar4 = (**(code **)(*plVar3 + 0x328))(plVar3,*(undefined8 *)(*plVar3 + 0x330),0);
                  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  UnityEngine_Transform__get_position_5873c08(lVar4,0);
                  (**(code **)(*plVar3 + 0x288))
                            (plVar3,plVar3 + 0x2c,*(undefined8 *)(*plVar3 + 0x290));
                  (**(code **)(*plVar3 + 0x2e8))
                            (plVar3[0x33],plVar3,0,0,*(undefined8 *)(*plVar3 + 0x2f0));
                }
                *(undefined1 *)((long)plVar3 + 0x255) = 1;
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_02b15c68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


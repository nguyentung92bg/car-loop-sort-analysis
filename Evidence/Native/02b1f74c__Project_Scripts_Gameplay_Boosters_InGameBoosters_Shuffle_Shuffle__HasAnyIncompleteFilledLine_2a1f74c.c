/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$HasAnyIncompleteFilledLine
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasAnyIncompleteFilledLine (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c6c194) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$HasAnyIncompleteFilledLine
   bool 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasAnyIncompleteFilledLine
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasAnyIncompleteFilledLine_2a1f74c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  
                    /* try { // try from 02b1f74c to 02c1f82f has its CatchHandler @ 02b1f500 */
  puVar1 = PTR_DAT_06079e00;
  if ((bRam000000000646e225 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06079e08);
    FUN_028c25b8(PTR_DAT_06079e00);
    bRam000000000646e225 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar2 = PTR_DAT_06079e08;
  puVar1 = PTR_DAT_06071870;
  if (lVar5 != 0) {
    plVar12 = (long *)(lVar5 + 0x10);
    *plVar12 = param_2;
    thunk_FUN_028d9024(plVar12,param_2);
    lVar11 = *plVar12;
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(lVar6,lVar5,*(undefined8 *)puVar2,0);
    if (lVar11 != 0) {
      if ((bRam000000000646ecf5 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606da20,lVar6,0);
        FUN_028c25b8(PTR_DAT_060716a0);
        FUN_028c25b8(PTR_DAT_060716a8);
        FUN_028c25b8(PTR_DAT_0606e130);
        bRam000000000646ecf5 = 1;
      }
      plVar12 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                  (lVar11,0);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *plVar12;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar7 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02c6bffc;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_060716a0,0);
LAB_02c6bffc:
      puVar1 = PTR_DAT_0606da20;
      plVar12 = (long *)(*(code *)*puVar7)(plVar12,puVar7[1]);
      puVar3 = PTR_DAT_060716a8;
      puVar2 = PTR_DAT_0606e130;
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar5 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02c6c074;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar2,0);
LAB_02c6c074:
        uVar4 = (*(code *)*puVar7)(plVar12,puVar7[1]);
        if ((uVar4 & 1) == 0) {
          uVar4 = 0;
          break;
        }
        lVar5 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02c6c0d4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar3,0);
LAB_02c6c0d4:
        uVar8 = (*(code *)*puVar7)(plVar12,puVar7[1]);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar8,uVar8);
        }
        uVar9 = (**(code **)(lVar6 + 0x18))
                          (*(undefined8 *)(lVar6 + 0x40),uVar8,*(undefined8 *)(lVar6 + 0x28));
      } while ((uVar9 & 1) == 0);
      if (plVar12 != (long *)0x0) {
        lVar5 = *plVar12;
        uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
              puVar7 = (undefined8 *)(lVar5 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_02c6c160;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar1,0);
LAB_02c6c160:
        (*(code *)*puVar7)(plVar12,puVar7[1]);
      }
      return uVar4 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


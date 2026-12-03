/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetAvailableHolders
System_Collections_Generic_List_Holder__o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetAvailableHolders (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2b4b0) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetAvailableHolders
   System_Collections_Generic_List_Holder__o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetAvailableHolders
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetAvailableHolders_2a2b168
          (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  
  if ((bRam000000000646e25f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_060733f0);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_0607a0e8);
    bRam000000000646e25f = 1;
  }
  puVar4 = PTR_DAT_0607a0e8;
  puVar3 = PTR_DAT_06071610;
  lVar10 = *(long *)(param_1 + 0x30);
  if (lVar10 != 0) {
    iVar1 = *(int *)(lVar10 + 0x18);
    *(undefined4 *)(lVar10 + 0x18) = 0;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar10 + 0x10),0,iVar1,0);
    }
    lVar10 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                       ();
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_object____ctor_3873ed0(uVar7,param_1,*(undefined8 *)puVar4,0);
    if ((lVar10 != 0) &&
       (plVar8 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar10,uVar7,*(undefined8 *)PTR_DAT_060715f0),
       plVar8 != (long *)0x0)) {
      lVar10 = *plVar8;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071600) {
            puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02b2b2d8;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06071600,0);
LAB_02b2b2d8:
      puVar3 = PTR_DAT_0606da20;
      plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
      puVar6 = PTR_DAT_060736c8;
      puVar5 = PTR_DAT_06071608;
      puVar4 = PTR_DAT_0606e130;
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar10 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
              puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b2b358;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar4,0);
LAB_02b2b358:
        uVar12 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar12 & 1) == 0) {
          if (plVar8 == (long *)0x0) goto LAB_02b2b484;
          lVar10 = *plVar8;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 == 0) goto LAB_02b2b45c;
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          goto LAB_02b2b444;
        }
        lVar10 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
              puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02b2b3b4;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar5,0);
LAB_02b2b3b4:
        uVar7 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        lVar10 = *(long *)(param_1 + 0x30);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar11 = *(long *)(lVar10 + 0x10);
        lVar13 = *(long *)puVar6;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar10 + 0x18);
        if (uVar2 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar2 + 1;
          puVar9 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *puVar9 = uVar7;
          thunk_FUN_028d9024(puVar9);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,uVar7,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70)
                    );
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar14 = piVar14 + 4;
    if (uVar12 == 0) break;
LAB_02b2b444:
    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
      puVar9 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_02b2b478;
    }
  }
LAB_02b2b45c:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,0);
LAB_02b2b478:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
LAB_02b2b484:
  return *(undefined8 *)(param_1 + 0x30);
}


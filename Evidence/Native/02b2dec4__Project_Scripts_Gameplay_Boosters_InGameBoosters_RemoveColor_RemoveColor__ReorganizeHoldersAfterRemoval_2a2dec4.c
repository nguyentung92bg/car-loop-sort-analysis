/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$ReorganizeHoldersAfterRemoval
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ReorganizeHoldersAfterRemoval (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Holder__o* affectedHolders, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b2e3e0) */
/* WARNING: Removing unreachable block (ram,0x02b2e1f8) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$ReorganizeHoldersAfterRemoval
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ReorganizeHoldersAfterRemoval
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Holder__o* affectedHolders, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__ReorganizeHoldersAfterRemoval_2a2dec4
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  int *piVar13;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  if ((bRam000000000646e26f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a200);
    FUN_028c25b8(PTR_DAT_0607a208);
    FUN_028c25b8(PTR_DAT_0607a210);
    FUN_028c25b8(PTR_DAT_0607a218);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e26f = 1;
  }
  puVar6 = PTR_DAT_0607a208;
  puVar5 = PTR_DAT_0607a200;
  puVar4 = PTR_DAT_06071600;
  puVar3 = PTR_DAT_060715f0;
  puVar2 = PTR_DAT_0606da20;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  if (param_2 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_78,param_2,*(undefined8 *)PTR_DAT_0607a218);
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    plStack_50 = plStack_68;
    while (uVar7 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                             (&uStack_60,*(undefined8 *)puVar6), plVar9 = plStack_50,
          (uVar7 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Object__op_Equality_58695f4(plVar9,0,0);
      if ((uVar7 & 1) == 0) {
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(*plVar9 + 0x378))(plVar9,*(undefined8 *)(*plVar9 + 0x380));
        _Project_Scripts_Gameplay_Items_Holder_Holder__MoveToForegroundFrontLine_2b6d9b8(plVar9,0);
      }
    }
    System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
              (&uStack_60,*(undefined8 *)puVar5);
    lVar8 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                      ();
    if ((lVar8 != 0) &&
       (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar8,0,*(undefined8 *)puVar3), plVar9 != (long *)0x0)) {
      lVar12 = *plVar9;
      lVar8 = *(long *)puVar4;
      uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar7 != 0) {
        piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar8) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02b2e0a0;
          }
          uVar7 = uVar7 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar7 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02b2e0a0:
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar5 = PTR_DAT_06071608;
      puVar1 = PTR_DAT_0606e130;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar8 = *plVar9;
        uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar7 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02b2e110;
            }
            uVar7 = uVar7 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar7 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_02b2e110:
        uVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar7 & 1) == 0) {
          if (plVar9 == (long *)0x0) goto LAB_02b2e1ec;
          lVar12 = *plVar9;
          lVar8 = *(long *)puVar2;
          uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar7 == 0) goto LAB_02b2e1c4;
          piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          goto LAB_02b2e1ac;
        }
        lVar8 = *plVar9;
        uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar7 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_02b2e16c;
            }
            uVar7 = uVar7 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar7 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02b2e16c:
        lVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _Project_Scripts_Gameplay_Items_Holder_Holder__ResetExpectedUnitID_2b744e0(lVar8,0);
      } while( true );
    }
  }
  goto LAB_02b2e3dc;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar13 = piVar13 + 4;
    if (uVar7 == 0) break;
LAB_02b2e374:
    if (*(long *)(piVar13 + -2) == lVar8) {
      puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02b2e3a8;
    }
  }
LAB_02b2e38c:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02b2e3a8:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
  return;
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar13 = piVar13 + 4;
    if (uVar7 == 0) break;
LAB_02b2e1ac:
    if (*(long *)(piVar13 + -2) == lVar8) {
      puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02b2e1e0;
    }
  }
LAB_02b2e1c4:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02b2e1e0:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02b2e1ec:
  lVar8 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                    ();
  if ((lVar8 != 0) &&
     (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                 (lVar8,0,*(undefined8 *)puVar3), plVar9 != (long *)0x0)) {
    lVar12 = *plVar9;
    lVar8 = *(long *)puVar4;
    uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar7 != 0) {
      piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar8) {
          puVar10 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b2e264;
        }
        uVar7 = uVar7 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar7 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02b2e264:
    plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
    puVar3 = PTR_DAT_06071608;
    puVar1 = PTR_DAT_0606e130;
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar8 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar7 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02b2e2d4;
          }
          uVar7 = uVar7 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar7 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_02b2e2d4:
      uVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if ((uVar7 & 1) == 0) {
        if (plVar9 == (long *)0x0) {
          return;
        }
        lVar12 = *plVar9;
        lVar8 = *(long *)puVar2;
        uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar7 == 0) goto LAB_02b2e38c;
        piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        goto LAB_02b2e374;
      }
      lVar8 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar7 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02b2e330;
          }
          uVar7 = uVar7 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar7 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02b2e330:
      plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plVar11 + 0x3c8))(plVar11,*(undefined8 *)(*plVar11 + 0x3d0));
    } while( true );
  }
LAB_02b2e3dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


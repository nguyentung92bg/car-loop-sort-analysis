/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInitializer$$RegisterLockedHolders
void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__RegisterLockedHolders (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* unlockerHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029dd410) */
/* WARNING: Removing unreachable block (ram,0x029dd314) */
/* WARNING: Removing unreachable block (ram,0x029dd3f8) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateInitializer$$RegisterLockedHolders
   void 
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__RegisterLockedHolders
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o*
   unlockerHolder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateInitializer__RegisterLockedHolders_28dcf4c
               (undefined8 param_1,long param_2)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646d66d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70);
    FUN_028c25b8(PTR_DAT_06071c78);
    FUN_028c25b8(PTR_DAT_06071c80);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071c88);
    FUN_028c25b8(PTR_DAT_06071c90);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071c98);
    FUN_028c25b8(PTR_DAT_06071ca0);
    bRam000000000646d66d = 1;
  }
  puVar3 = PTR_DAT_06071ca0;
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar12 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar12 != 0)) &&
     (lVar12 = *(long *)(lVar12 + 0x40), lVar12 != 0)) {
    lVar15 = *(long *)(lVar12 + 0x30);
    lVar12 = *(long *)PTR_DAT_06071ca0;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar3;
    }
    lVar16 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
    if (lVar16 == 0) {
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar3;
      }
      uVar17 = **(undefined8 **)(lVar12 + 0xb8);
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
      System_Predicate_object____ctor_3873ed0(lVar16,uVar17,*(undefined8 *)PTR_DAT_06071c98,0);
      plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
      *plVar9 = lVar16;
      thunk_FUN_028d9024(plVar9,lVar16);
    }
    if ((lVar15 != 0) &&
       (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar15,lVar16,*(undefined8 *)PTR_DAT_060715f0),
       plVar9 != (long *)0x0)) {
      lVar12 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06071600) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_029dd154;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06071600,0);
LAB_029dd154:
      puVar2 = PTR_DAT_0606da20;
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar8 = PTR_DAT_06071c90;
      puVar7 = PTR_DAT_06071c88;
      puVar6 = PTR_DAT_06071c78;
      puVar5 = PTR_DAT_06071c70;
      puVar4 = PTR_DAT_06071608;
      puVar3 = PTR_DAT_0606e130;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar12 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_029dd1ec;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_029dd1ec:
        uVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar13 & 1) == 0) {
          if (plVar9 == (long *)0x0) {
            return;
          }
          lVar12 = *plVar9;
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar13 == 0) goto LAB_029dd380;
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          goto LAB_029dd368;
        }
        lVar12 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
              puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_029dd248;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_029dd248:
        plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar12 = (**(code **)(*plVar11 + 0x238))(plVar11,*(undefined8 *)(*plVar11 + 0x240));
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,lVar12,*(undefined8 *)puVar8);
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        plStack_70 = plStack_88;
        while (uVar13 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_80,*(undefined8 *)puVar6), plVar11 = plStack_70,
              (uVar13 & 1) != 0) {
          if (plStack_70 != (long *)0x0) {
            bVar1 = *(byte *)(*(long *)puVar7 + 0x130);
            if ((bVar1 <= *(byte *)(*plStack_70 + 0x130)) &&
               (*(long *)(*(long *)(*plStack_70 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar7))
            {
              if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar13 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__IsLinkedTo_28dd4e0
                                 (plStack_70,*(undefined4 *)(param_2 + 0x38));
              if ((uVar13 & 1) != 0) {
                _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RegisterLinkedUnlocker_28dd540
                          (plVar11,param_2);
              }
            }
          }
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)puVar5);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
LAB_029dd368:
    if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
      puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_029dd39c;
    }
  }
LAB_029dd380:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_029dd39c:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
  return;
}


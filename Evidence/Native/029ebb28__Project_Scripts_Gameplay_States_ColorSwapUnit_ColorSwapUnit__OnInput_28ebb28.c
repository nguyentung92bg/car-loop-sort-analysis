/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$OnInput
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnInput (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* selectedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ec2f8) */
/* WARNING: Removing unreachable block (ram,0x029ec308) */
/* WARNING: Removing unreachable block (ram,0x029ec358) */
/* WARNING: Removing unreachable block (ram,0x029ec458) */
/* WARNING: Removing unreachable block (ram,0x029ec344) */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$OnInput
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnInput
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* selectedHolder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__OnInput_28ebb28
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646d714 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098);
                    /* try { // try from 029ebb58 to 02aebb77 has its CatchHandler @ 029ebbc0 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
                    /* try { // try from 029ebb78 to 02aebbd3 has its CatchHandler @ 029ebb14 */
    bRam000000000646d714 = 1;
  }
  if (*(char *)(param_1 + 0x28) != '\0') {
    uVar8 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__CheckHolder_22_1_28ebcc4
                      (param_1,param_2);
    puVar1 = PTR_DAT_06070f10;
    if ((uVar8 & 1) != 0) {
      if ((bRam000000000646d718 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071950);
        FUN_028c25b8(PTR_DAT_06071958);
        FUN_028c25b8(PTR_DAT_06071960);
        FUN_028c25b8(PTR_DAT_06071900);
        FUN_028c25b8(PTR_DAT_06071970);
        FUN_028c25b8(PTR_DAT_060715f0);
        FUN_028c25b8(PTR_DAT_0606da20);
        FUN_028c25b8(PTR_DAT_06071600);
        FUN_028c25b8(PTR_DAT_06071608);
        FUN_028c25b8(PTR_DAT_0606e130);
        FUN_028c25b8(PTR_DAT_06070f10);
        bRam000000000646d718 = 1;
      }
      uStack_80 = 0;
      uStack_78 = 0;
      lStack_70 = 0;
      plStack_88 = (long *)0x0;
      if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
           (lVar12 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar12 == 0)) ||
          (lVar12 = *(long *)(lVar12 + 0x40), lVar12 == 0)) ||
         ((lVar12 = *(long *)(lVar12 + 0x30), lVar12 == 0 ||
          (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                       (lVar12,0,*(undefined8 *)PTR_DAT_060715f0),
          plVar10 == (long *)0x0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar8 != 0) {
        piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071600) {
            puVar11 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_029ec174;
          }
          uVar8 = uVar8 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar8 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_029ec174:
      puVar1 = PTR_DAT_0606da20;
      plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
      puVar7 = PTR_DAT_06071970;
      puVar6 = PTR_DAT_06071958;
      puVar5 = PTR_DAT_06071950;
      puVar4 = PTR_DAT_06071900;
      puVar3 = PTR_DAT_06071608;
      puVar2 = PTR_DAT_0606e130;
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar12 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar8 != 0) {
          piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar11 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_029ec210;
            }
            uVar8 = uVar8 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar8 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_029ec210:
        uVar8 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if ((uVar8 & 1) == 0) {
          if (plVar10 == (long *)0x0) {
            return;
          }
          lVar12 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar8 == 0) goto LAB_029ec3c8;
          piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          goto LAB_029ec3b0;
        }
        lVar12 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar8 != 0) {
          piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
              puVar11 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_029ec26c;
            }
            uVar8 = uVar8 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar8 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_029ec26c:
        lVar12 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar12 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnitsSet_2b6b520
                           (lVar12,0,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                  (&uStack_a0,lVar12,*(undefined8 *)puVar7);
        uStack_78 = uStack_98;
        uStack_80 = uStack_a0;
        lStack_70 = lStack_90;
        while (uVar8 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                                 (&uStack_80,*(undefined8 *)puVar6), (uVar8 & 1) != 0) {
          if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar8 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                            (lStack_70,&plStack_88,*(undefined8 *)puVar4);
          if ((uVar8 & 1) != 0) {
            if (plStack_88 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(int *)((long)plStack_88 + 0x3c) == *(int *)(param_1 + 0x3c)) {
              (**(code **)(*plStack_88 + 0x1c8))(plStack_88,*(undefined8 *)(*plStack_88 + 0x1d0));
            }
          }
        }
        System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                  (&uStack_80,*(undefined8 *)puVar5);
      } while( true );
    }
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ 1;
                    /* catch() { ... } // from try @ 029ebb58 with catch @ 029ebbc0 */
    _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__ApplyColor_28ec528(param_1);
    if (*(long *)(param_1 + 0x30) == 0) {
LAB_029ebcc0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 029ebbd4 to 02aebc87 has its CatchHandler @ 029ebbd4
                       catch(type#1 @ 00000000) { ... } // from try @ 029ebbd4 with catch @ 029ebbd4
                       catch(type#1 @ 00000000) { ... } // from try @ 029ebd04 with catch @ 029ebbd4
                        */
    plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                                (*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x58),0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar8 = UnityEngine_Object__op_Implicit_586c418(plVar10,0);
    if ((uVar8 & 1) != 0) {
      if (plVar10 == (long *)0x0) goto LAB_029ebcc0;
      (**(code **)(*plVar10 + 0x3a8))(plVar10,*(undefined8 *)(*plVar10 + 0x3b0));
      (**(code **)(*plVar10 + 0x3c8))(plVar10,*(undefined8 *)(*plVar10 + 0x3d0));
      uVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&stack0xffffffffffffffdc);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                        (uVar9,0x18,*(undefined8 *)PTR_DAT_06072098);
                    /* try { // try from 029ebc88 to 02aebc8b has its CatchHandler @ 029ebd7c */
      if (((uVar8 & 1) == 0) &&
         (uVar8 = _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__HasUnsyncedColorSwap_22_0_28ec618
                            (param_1,plVar10), (uVar8 & 1) == 0)) {
        (**(code **)(*plVar10 + 0x318))(plVar10,*(undefined8 *)(*plVar10 + 800));
      }
    }
  }
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar13 = piVar13 + 4;
    if (uVar8 == 0) break;
LAB_029ec3b0:
    if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
      puVar11 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_029ec3e4;
    }
  }
LAB_029ec3c8:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_029ec3e4:
  (*(code *)*puVar11)(plVar10,puVar11[1]);
  return;
}


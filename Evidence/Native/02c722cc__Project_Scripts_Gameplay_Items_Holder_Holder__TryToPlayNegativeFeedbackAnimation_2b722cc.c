/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToPlayNegativeFeedbackAnimation
void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToPlayNegativeFeedbackAnimation (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c727a4) */
/* WARNING: Removing unreachable block (ram,0x02c726e4) */
/* WARNING: Removing unreachable block (ram,0x02c72854) */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$TryToPlayNegativeFeedbackAnimation
   void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToPlayNegativeFeedbackAnimation
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__TryToPlayNegativeFeedbackAnimation_2b722cc
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646ed21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071468);
    FUN_028c25b8(PTR_DAT_06071470);
    FUN_028c25b8(PTR_DAT_06071478);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0607fed8);
    FUN_028c25b8(PTR_DAT_06071fa8);
    FUN_028c25b8(PTR_DAT_06071e90);
    FUN_028c25b8(PTR_DAT_06071488);
    FUN_028c25b8(PTR_DAT_06071628);
    FUN_028c25b8(PTR_DAT_0607fff8);
    bRam000000000646ed21 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_1);
  if ((uVar9 & 1) == 0) {
    lVar14 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    puVar4 = PTR_DAT_0607fff8;
    puVar3 = PTR_DAT_0607fed8;
    puVar2 = PTR_DAT_06071fa8;
    puVar1 = PTR_DAT_06071e90;
    if (lVar14 != 0) {
      iVar16 = 0;
      do {
        if (*(int *)(lVar14 + 0x18) <= iVar16) goto LAB_02c723b0;
        lVar14 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
        if (lVar14 == 0) break;
        lVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar14,iVar16,*(undefined8 *)puVar4);
        lVar12 = thunk_FUN_0287a254(lVar14,*(undefined8 *)puVar3);
        if (((lVar12 != 0) ||
            (lVar12 = thunk_FUN_0287a254(lVar14,*(undefined8 *)puVar2), lVar12 != 0)) &&
           (plVar10 = (long *)thunk_FUN_0287a254(lVar14,*(undefined8 *)puVar1),
           plVar10 != (long *)0x0)) {
          if (lVar14 != 0) {
            if (*(long *)(lVar14 + 0x20) == 0) {
              uVar17 = 0;
            }
            else {
                    /* try { // try from 02c7277c to 02d72833 has its CatchHandler @ 02c7277c
                       catch() { ... } // from try @ 02c7277c with catch @ 02c7277c
                       catch() { ... } // from try @ 02c72d58 with catch @ 02c7277c
                       catch() { ... } // from try @ 02c72e58 with catch @ 02c7277c
                       catch() { ... } // from try @ 02c72f30 with catch @ 02c7277c
                       catch() { ... } // from try @ 02c73014 with catch @ 02c7277c */
              uVar17 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar14 + 0x20),0);
            }
            lVar12 = *plVar10;
            lVar14 = *(long *)puVar1;
            uVar9 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar9 == 0) goto LAB_02c727e0;
            piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            goto LAB_02c727c8;
          }
          break;
        }
        iVar16 = iVar16 + 1;
        lVar14 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
      } while (lVar14 != 0);
    }
  }
  else {
LAB_02c723b0:
    plVar10 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0(param_1);
    if (plVar10 != (long *)0x0) {
      lVar14 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar9 != 0) {
        piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060716a0) {
            puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02c724d0;
          }
          uVar9 = uVar9 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060716a0,0);
LAB_02c724d0:
      plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
      puVar8 = PTR_DAT_0607fed8;
      puVar7 = PTR_DAT_06071fa8;
      puVar6 = PTR_DAT_06071e90;
      puVar5 = PTR_DAT_060716a8;
      puVar4 = PTR_DAT_06071488;
      puVar3 = PTR_DAT_06071470;
      puVar2 = PTR_DAT_06071468;
      puVar1 = PTR_DAT_0606e130;
      if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c72860 to 02d7286b has its CatchHandler @ 02c72e70 */
        FUN_028c284c();
      }
      do {
        lVar14 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar9 != 0) {
          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
              puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c72570;
            }
            uVar9 = uVar9 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_02c72570:
        uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if ((uVar9 & 1) == 0) {
LAB_02c72718:
          if (plVar10 == (long *)0x0) {
            return;
          }
          lVar14 = *plVar10;
          uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar9 == 0) goto LAB_02c72758;
          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          goto LAB_02c72740;
        }
        lVar14 = *plVar10;
        uVar9 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar9 != 0) {
          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
              puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_02c725cc;
            }
            uVar9 = uVar9 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0);
LAB_02c725cc:
        lVar14 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(lVar14);
        if ((uVar9 & 1) != 0) goto LAB_02c72718;
        lVar12 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(lVar14);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,lVar12,*(undefined8 *)puVar4);
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        uStack_70 = uStack_88;
        do {
          uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_80,*(undefined8 *)puVar3);
          uVar17 = uStack_70;
          if ((uVar9 & 1) == 0) goto LAB_02c726c0;
          lVar12 = thunk_FUN_0287a254(uStack_70,*(undefined8 *)puVar8);
        } while (((lVar12 == 0) &&
                 (lVar12 = thunk_FUN_0287a254(uVar17,*(undefined8 *)puVar7), lVar12 == 0)) ||
                (plVar13 = (long *)thunk_FUN_0287a254(uVar17,*(undefined8 *)puVar6),
                plVar13 == (long *)0x0));
        lVar12 = *plVar13;
        uVar17 = *(undefined8 *)(lVar14 + 0x38);
        lVar14 = *(long *)puVar6;
        uVar9 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar9 != 0) {
          piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == lVar14) {
              puVar11 = (undefined8 *)(lVar12 + (long)(*piVar15 + 2) * 0x10 + 0x138);
              goto LAB_02c726b0;
            }
            uVar9 = uVar9 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar13,lVar14,2);
LAB_02c726b0:
        (*(code *)*puVar11)(plVar13,uVar17,puVar11[1]);
LAB_02c726c0:
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)puVar2);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar15 = piVar15 + 4;
    if (uVar9 == 0) break;
LAB_02c727c8:
    if (*(long *)(piVar15 + -2) == lVar14) {
      puVar11 = (undefined8 *)(lVar12 + (long)(*piVar15 + 2) * 0x10 + 0x138);
      goto LAB_02c72800;
    }
  }
LAB_02c727e0:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,lVar14,2);
LAB_02c72800:
  (*(code *)*puVar11)(plVar10,uVar17,puVar11[1]);
  return;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar15 = piVar15 + 4;
    if (uVar9 == 0) break;
LAB_02c72740:
    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar11 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02c72794;
    }
  }
LAB_02c72758:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02c72794:
  (*(code *)*puVar11)(plVar10,puVar11[1]);
  return;
}


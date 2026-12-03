/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderSlots
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderSlots (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, _GameCore_Scripts_Controllers_LegoController_ExtraHolder_o** primary, _GameCore_Scripts_Controllers_LegoController_ExtraHolder_o** secondary, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a74cd4) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetExtraHolderSlots
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderSlots
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder_o** primary,
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder_o** secondary, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderSlots_29747a4
               (undefined8 param_1,long *param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar5 = PTR_DAT_06075f70;
  puVar4 = PTR_DAT_06075f68;
  puVar3 = PTR_DAT_06075f00;
  if ((bRam000000000646dc09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f78);
    FUN_028c25b8(PTR_DAT_06075f80);
    FUN_028c25b8(PTR_DAT_06075f88);
    FUN_028c25b8(PTR_DAT_06075f90);
    FUN_028c25b8(PTR_DAT_06075f00);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06075f08);
    FUN_028c25b8(PTR_DAT_06075f10);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06075f98);
    FUN_028c25b8(PTR_DAT_06075fa0);
    FUN_028c25b8(PTR_DAT_06075f70);
    FUN_028c25b8(PTR_DAT_06075f68);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc09 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  *param_2 = 0;
  thunk_FUN_028d9024(param_2,0);
  *param_3 = 0;
  thunk_FUN_028d9024(param_3,0);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar5);
  plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                             (param_1,0,*(undefined8 *)puVar3);
  if (plVar9 != (long *)0x0) {
    lVar11 = *plVar9;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06075f08) {
          puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02a74948;
        }
        uVar13 = uVar13 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06075f08,0);
LAB_02a74948:
    puVar3 = PTR_DAT_0606d8f8;
    plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
    puVar7 = PTR_DAT_06075f98;
    puVar6 = PTR_DAT_06075f90;
    puVar5 = PTR_DAT_06075f10;
    puVar4 = PTR_DAT_0606e130;
    if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar11 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 != 0) {
        piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
            puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02a749d0;
          }
          uVar13 = uVar13 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_02a749d0:
      uVar13 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if ((uVar13 & 1) == 0) {
        if (plVar9 == (long *)0x0) goto LAB_02a74bc8;
        lVar11 = *plVar9;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 == 0) goto LAB_02a74ba0;
        piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        goto LAB_02a74b88;
      }
      lVar11 = *plVar9;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 != 0) {
        piVar15 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
            puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_02a74a2c;
          }
          uVar13 = uVar13 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02a74a2c:
      lVar11 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar12 = *(long **)(lVar11 + 0x80);
      if (plVar12 == (long *)0x0) {
LAB_02a74a74:
        lVar16 = *param_2;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = UnityEngine_Object__op_Equality_58695f4(lVar16,0,0);
        if ((uVar13 & 1) == 0) {
LAB_02a74afc:
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar16 = *(long *)(lVar8 + 0x10);
          lVar14 = *(long *)puVar7;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar16 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar8 + 0x18);
          if (uVar2 < *(uint *)(lVar16 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar2 + 1;
            plVar12 = (long *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
            *plVar12 = lVar11;
            thunk_FUN_028d9024(plVar12,lVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,lVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
          }
        }
        else {
          *param_2 = lVar11;
          thunk_FUN_028d9024(param_2,lVar11);
        }
      }
      else {
        bVar1 = *(byte *)(*(long *)puVar6 + 0x130);
        if (((*(byte *)(*plVar12 + 0x130) < bVar1) ||
            (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar6)) ||
           (*(int *)((long)plVar12 + 0x44) == 0)) goto LAB_02a74a74;
        if (*(int *)((long)plVar12 + 0x44) != 1) goto LAB_02a74afc;
        lVar16 = *param_3;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = UnityEngine_Object__op_Equality_58695f4(lVar16,0,0);
        if ((uVar13 & 1) == 0) goto LAB_02a74afc;
        *param_3 = lVar11;
        thunk_FUN_028d9024(param_3,lVar11);
      }
    } while( true );
  }
  goto LAB_02a74ccc;
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar15 = piVar15 + 4;
    if (uVar13 == 0) break;
LAB_02a74b88:
    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar10 = (undefined8 *)(lVar11 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02a74bbc;
    }
  }
LAB_02a74ba0:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02a74bbc:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02a74bc8:
  puVar5 = PTR_DAT_06075f80;
  puVar4 = PTR_DAT_06075f78;
  if (lVar8 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,lVar8,*(undefined8 *)PTR_DAT_06075fa0);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    while (uVar13 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar5), lVar8 = lStack_70,
          (uVar13 & 1) != 0) {
      lVar11 = *param_2;
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar13 = UnityEngine_Object__op_Equality_58695f4(lVar11,0,0);
      if ((uVar13 & 1) == 0) {
        lVar11 = *param_3;
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar13 = UnityEngine_Object__op_Equality_58695f4(lVar11,0,0);
        if ((uVar13 & 1) != 0) {
          *param_3 = lVar8;
          thunk_FUN_028d9024(param_3,lVar8);
        }
      }
      else {
        *param_2 = lVar8;
        thunk_FUN_028d9024(param_2,lVar8);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)puVar4);
    return;
  }
LAB_02a74ccc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


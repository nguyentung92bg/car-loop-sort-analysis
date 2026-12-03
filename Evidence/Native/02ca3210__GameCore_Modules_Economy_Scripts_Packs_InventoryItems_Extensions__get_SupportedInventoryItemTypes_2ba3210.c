/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$get_SupportedInventoryItemTypes
System_Collections_Generic_List_InventoryItemType__o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__get_SupportedInventoryItemTypes (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ca3570) */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$get_SupportedInventoryItemTypes
   System_Collections_Generic_List_InventoryItemType__o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__get_SupportedInventoryItemTypes
   (const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__get_SupportedInventoryItemTypes_2ba3210
          (void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  undefined8 uVar17;
  
  puVar6 = PTR_DAT_06077ff0;
  if ((bRam000000000646eef3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060810d0);
    FUN_028c25b8(PTR_DAT_06073d90);
    FUN_028c25b8(PTR_DAT_060810d8);
    FUN_028c25b8(PTR_DAT_060810e0);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646eef3 = 1;
  }
  lVar8 = *(long *)puVar6;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar6;
  }
  if (**(long **)(lVar8 + 0xb8) != 0) {
    if (*(int *)(**(long **)(lVar8 + 0xb8) + 0x18) != 0) goto LAB_02ca352c;
    uVar17 = *(undefined8 *)PTR_DAT_060810d0;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar17 = System_Type__GetTypeFromHandle_4ec1964(uVar17,0);
    if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
    }
    lVar8 = System_Enum__GetValues_4ee7adc(uVar17,0);
    if (lVar8 != 0) {
      plVar9 = (long *)System_Array__GetEnumerator_4ed87b0(lVar8,0);
      puVar7 = PTR_DAT_060810d8;
      puVar5 = PTR_DAT_06073d90;
      puVar4 = PTR_DAT_0606e130;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar13 = *plVar9;
        lVar8 = *(long *)puVar4;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == lVar8) {
              puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02ca33a4;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,0);
LAB_02ca33a4:
        uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        puVar3 = PTR_DAT_0606da20;
        if ((uVar14 & 1) == 0) {
          plVar9 = (long *)thunk_FUN_0287a254(plVar9,*(undefined8 *)PTR_DAT_0606da20);
          if (plVar9 == (long *)0x0) goto LAB_02ca3524;
          lVar8 = *plVar9;
          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar14 == 0) goto LAB_02ca34fc;
          piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_02ca34e4;
        }
        lVar13 = *plVar9;
        lVar8 = *(long *)puVar4;
        uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == lVar8) {
              puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 1) * 0x10 + 0x138);
              goto LAB_02ca3404;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,1);
LAB_02ca3404:
        plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
        if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(*plVar11 + 0x40) != *(long *)(*(long *)puVar5 + 0x40)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        puVar12 = (undefined4 *)thunk_FUN_0287a4a4();
        lVar8 = *(long *)puVar6;
        uVar1 = *puVar12;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar6;
        }
        lVar8 = **(long **)(lVar8 + 0xb8);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(lVar8 + 0x10);
        lVar15 = *(long *)puVar7;
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar8 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar8 + 0x18) = uVar2 + 1;
          *(undefined4 *)(lVar13 + (long)(int)uVar2 * 4 + 0x20) = uVar1;
        }
        else {
          System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                    (lVar8,uVar1,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70))
          ;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar16 = piVar16 + 4;
    if (uVar14 == 0) break;
LAB_02ca34e4:
    if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02ca3518;
    }
  }
LAB_02ca34fc:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02ca3518:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02ca3524:
  lVar8 = *(long *)puVar6;
LAB_02ca352c:
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar6;
  }
  return **(undefined8 **)(lVar8 + 0xb8);
}


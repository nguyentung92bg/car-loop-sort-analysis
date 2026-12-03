/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CheckSavedSilentItems
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CheckSavedSilentItems (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CheckSavedSilentItems
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CheckSavedSilentItems (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CheckSavedSilentItems_2ba5f40
               (void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar9;
  undefined *puVar8;
  
  puVar8 = PTR_DAT_06072490;
  if ((bRam000000000646ef14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081258);
    FUN_028c25b8(PTR_DAT_06081260);
    bRam000000000646ef14 = 1;
  }
  if (*(int *)(*(long *)puVar8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar4 = *(long *)puVar8;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar8;
  }
  lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
  if (lVar9 != 0) {
    lVar9 = *(long *)(lVar9 + 0x20);
    if ((lVar9 != 0) && (0 < *(int *)(lVar9 + 0x18))) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      lVar4 = *(long *)puVar8;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar8;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
      if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x20), lVar4 == 0)) goto LAB_02ca6074;
      iVar1 = *(int *)(lVar4 + 0x18);
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (0 < iVar1) {
        puVar5 = *(undefined8 **)(lVar4 + 0x10);
        if (puVar5 == (undefined8 *)0x0) {
          thunk_FUN_0284d920(PTR_DAT_060852a8,0,iVar1,0);
          uVar6 = thunk_FUN_0287a350();
          uVar7 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
          System_ArgumentNullException___ctor_4e2348c(uVar6,uVar7,0);
        }
        else {
          if (iVar1 < 0) {
            thunk_FUN_0284d920(PTR_DAT_0608ae90,0,iVar1,0);
            uVar6 = thunk_FUN_0287a350();
            puVar8 = PTR_DAT_060ac7f8;
          }
          else {
            iVar2 = FUN_028b51c8(puVar5,0);
            if (iVar2 < 1) {
              iVar3 = System_Array__get_Length_4ecb62c(puVar5);
              if (-iVar2 <= iVar3 - iVar1) {
                iVar3 = il2cpp_array_element_size(*puVar5);
                (*(code *)PTR_memset_060f2448)
                          ((long)puVar5 + (long)iVar3 * (long)-iVar2 + 0x20,0,(long)(iVar3 * iVar1))
                ;
                return;
              }
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar6 = thunk_FUN_0287a350();
              puVar8 = PTR_DAT_060ac808;
            }
            else {
              thunk_FUN_0284d920(PTR_DAT_0608ae90);
              uVar6 = thunk_FUN_0287a350();
              puVar8 = PTR_DAT_060ac800;
            }
          }
          uVar7 = thunk_FUN_0284d920(puVar8);
          System_IndexOutOfRangeException___ctor_4eae268(uVar6,uVar7,0);
        }
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060ac810);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,uVar7);
      }
    }
    return;
  }
LAB_02ca6074:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$ApplyFilters
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__ApplyFilters (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, System_Collections_Generic_List_InternalProduct__o* internalProducts, System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts, _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$ApplyFilters
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__ApplyFilters
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this,
   System_Collections_Generic_List_InternalProduct__o* internalProducts,
   System_Collections_Generic_List_IExternalStoreProductHolder__o* externalProducts,
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__ApplyFilters_29c42a0
               (long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646def0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077b70);
    FUN_028c25b8(PTR_DAT_06077ac0);
    FUN_028c25b8(PTR_DAT_06077ac8);
    FUN_028c25b8(PTR_DAT_06077b78);
    FUN_028c25b8(PTR_DAT_06077b80);
    FUN_028c25b8(PTR_DAT_06077ad0);
    FUN_028c25b8(PTR_DAT_06077b88);
    FUN_028c25b8(PTR_DAT_06077b30);
    FUN_028c25b8(PTR_DAT_06077b90);
                    /* try { // try from 02ac4344 to 02bc437b has its CatchHandler @ 02ac5900 */
    FUN_028c25b8(PTR_DAT_06077ae0);
    FUN_028c25b8(PTR_DAT_06077ae8);
    FUN_028c25b8(PTR_DAT_06077b38);
    FUN_028c25b8(PTR_DAT_06077af0);
    FUN_028c25b8(PTR_DAT_06077b98);
    bRam000000000646def0 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
                    /* try { // try from 02ac438c to 02bc4393 has its CatchHandler @ 02ac5840 */
  uStack_70 = 0;
  lVar7 = *(long *)(param_1 + 0x70);
  if (lVar7 != 0) {
    iVar1 = *(int *)(lVar7 + 0x18);
                    /* try { // try from 02ac439c to 02bc439f has its CatchHandler @ 02ac5818 */
    *(undefined4 *)(lVar7 + 0x18) = 0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar1,0);
    }
                    /* try { // try from 02ac43bc to 02bc43bf has its CatchHandler @ 02ac57fc */
    lVar7 = *(long *)(param_1 + 0x58);
    if (lVar7 != 0) {
                    /* try { // try from 02ac43c4 to 02bc43cf has its CatchHandler @ 02ac5814 */
      iVar1 = *(int *)(lVar7 + 0x18);
      *(undefined4 *)(lVar7 + 0x18) = 0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (0 < iVar1) {
                    /* try { // try from 02ac43e4 to 02bc4477 has its CatchHandler @ 02ac5848 */
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar7 + 0x10),0,iVar1,0);
      }
      if ((param_4 == 0) || (*(long *)(param_4 + 0x18) == 0)) {
        if (*(long *)(param_1 + 0x70) != 0) {
          System_Collections_Generic_List_object___AddRange_35b39fc
                    (*(long *)(param_1 + 0x70),param_3,*(undefined8 *)PTR_DAT_06077b88);
          if (*(long *)(param_1 + 0x58) != 0) {
            System_Collections_Generic_List_object___AddRange_35b39fc
                      (*(long *)(param_1 + 0x58),param_2,*(undefined8 *)PTR_DAT_06077b30);
            return;
          }
        }
      }
      else if (param_3 != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,param_3,*(undefined8 *)PTR_DAT_06077af0);
        puVar4 = PTR_DAT_06077ae0;
        puVar3 = PTR_DAT_06077ac8;
        uStack_58 = uStack_90;
        uStack_60 = uStack_98;
        uStack_50 = uStack_88;
        while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_60,*(undefined8 *)puVar3), uVar5 = uStack_50,
              (uVar6 & 1) != 0) {
          uVar6 = _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__Apply_29c5234
                            (param_4,uStack_50);
          if ((uVar6 & 1) != 0) {
            lVar7 = *(long *)(param_1 + 0x70);
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar4;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                    /* try { // try from 02ac4490 to 02bc4493 has its CatchHandler @ 02ac583c */
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
              *puVar9 = uVar5;
              thunk_FUN_028d9024(puVar9,uVar5);
                    /* try { // try from 02ac44a0 to 02bc44c7 has its CatchHandler @ 02ac5878 */
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,uVar5,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
                    /* try { // try from 02ac44c8 to 02bc44eb has its CatchHandler @ 02ac5824 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_60,*(undefined8 *)PTR_DAT_06077ac0);
        if (param_2 != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_98,param_2,*(undefined8 *)PTR_DAT_06077b98);
          puVar4 = PTR_DAT_06077b90;
          puVar3 = PTR_DAT_06077b78;
          uStack_78 = uStack_90;
          uStack_80 = uStack_98;
          uStack_70 = uStack_88;
                    /* try { // try from 02ac4504 to 02bc450b has its CatchHandler @ 02ac594c */
          while( true ) {
            do {
              uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_80,*(undefined8 *)puVar3);
              uVar5 = uStack_70;
              if ((uVar6 & 1) == 0) {
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_80,*(undefined8 *)PTR_DAT_06077b70);
                    /* try { // try from 02ac4658 to 02bc46a7 has its CatchHandler @ 02ac594c */
                return;
                    /* try { // try from 02ac45ac to 02bc463f has its CatchHandler @ 02ac5844 */
              }
                    /* try { // try from 02ac4524 to 02bc4543 has its CatchHandler @ 02ac5800 */
              uVar6 = _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__Apply_29c5234
                                (param_4,uStack_70);
            } while ((uVar6 & 1) == 0);
            lVar7 = *(long *)(param_1 + 0x58);
            if (lVar7 == 0) break;
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar4;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02ac4550 to 02bc4557 has its CatchHandler @ 02ac57f4 */
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                    /* try { // try from 02ac456c to 02bc456f has its CatchHandler @ 02ac57f8 */
              puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
              *puVar9 = uVar5;
                    /* try { // try from 02ac4570 to 02bc4587 has its CatchHandler @ 02ac5810 */
              thunk_FUN_028d9024(puVar9,uVar5);
            }
            else {
                    /* try { // try from 02ac458c to 02bc4597 has its CatchHandler @ 02ac580c */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,uVar5,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


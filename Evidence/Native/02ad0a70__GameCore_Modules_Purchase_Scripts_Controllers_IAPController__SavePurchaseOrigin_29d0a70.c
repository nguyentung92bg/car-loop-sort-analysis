/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$SavePurchaseOrigin
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* platformID, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$SavePurchaseOrigin
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   platformID, int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined8 *puVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  undefined1 auStack_60 [16];
  long lStack_48;
  
  puVar3 = PTR_DAT_06078138;
  if ((bRam000000000646df98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06078140);
    FUN_028c25b8(PTR_DAT_06078148);
    FUN_028c25b8(PTR_DAT_06078150);
    FUN_028c25b8(PTR_DAT_06078158);
    FUN_028c25b8(PTR_DAT_06078160);
    FUN_028c25b8(PTR_DAT_06078168);
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_06078170);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06078178);
    FUN_028c25b8(PTR_DAT_06078180);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06078138);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06078188);
    FUN_028c25b8(PTR_DAT_06078190);
    bRam000000000646df98 = 1;
  }
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  lStack_48 = 0;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_Purchase_Scripts_Controllers_PurchaseOrigin___ctor_29da09c(lVar7,0);
  puVar3 = PTR_DAT_060713c8;
  auVar1._8_8_ = auStack_60._8_8_;
  auVar1._0_8_ = auStack_60._0_8_;
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x10) = param_3;
    puVar4 = PTR_DAT_060751e0;
    puVar2 = PTR_DAT_0606d8f8;
    auStack_60 = auVar1;
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
      uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                        (**(long **)(*(long *)puVar3 + 0xb8),param_3,0);
      *(undefined8 *)(lVar7 + 0x18) = uVar8;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_60 = System_DateTimeOffset__get_UtcNow_4e96860(0);
      uVar8 = System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(auStack_60,0);
      *(undefined8 *)(lVar7 + 0x20) = uVar8;
      lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                        (param_1,param_2);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar10 = UnityEngine_Object__op_Implicit_586c418(lVar9,0);
      if ((uVar10 & 1) != 0) {
        if ((lVar9 == 0) || (*(long *)(lVar9 + 0x28) == 0)) goto LAB_02ad0f1c;
        *(undefined8 *)(lVar7 + 0x38) = *(undefined8 *)(*(long *)(lVar9 + 0x28) + 0x10);
        thunk_FUN_028d9024();
        puVar3 = PTR_DAT_06078190;
        lVar15 = *(long *)(lVar9 + 0x40);
        if (lVar15 == 0) {
          uVar8 = 0;
        }
        else {
          lVar11 = *(long *)PTR_DAT_06078190;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar3;
          }
          lVar16 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x18);
          if (lVar16 == 0) {
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar3;
            }
            uVar8 = **(undefined8 **)(lVar11 + 0xb8);
            lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078170);
            System_Func_object__object____ctor_4a61108
                      (lVar16,uVar8,*(undefined8 *)PTR_DAT_06078188,0);
            plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x18);
            *plVar12 = lVar16;
            thunk_FUN_028d9024(plVar12,lVar16);
          }
          uVar8 = System_Linq_Enumerable__Select_object__object__3132b94
                            (lVar15,lVar16,*(undefined8 *)PTR_DAT_06078148);
          uVar8 = System_Linq_Enumerable__ToList_object__313bd34
                            (uVar8,*(undefined8 *)PTR_DAT_06078150);
          if (lVar15 == 0) goto LAB_02ad0f1c;
        }
        *(undefined8 *)(lVar7 + 0x40) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x40));
        *(undefined1 *)(lVar7 + 0x48) = *(undefined1 *)(lVar9 + 0x48);
      }
      puVar6 = PTR_DAT_06078178;
      puVar5 = PTR_DAT_06078160;
      puVar4 = PTR_DAT_06078158;
      puVar2 = PTR_DAT_06078140;
      puVar3 = PTR_DAT_06075d08;
      if (*(long *)(param_1 + 200) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_98,*(long *)(param_1 + 200),*(undefined8 *)PTR_DAT_06078180);
        uStack_78 = uStack_90;
        uStack_80 = uStack_98;
        plStack_70 = plStack_88;
        do {
          uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)puVar5);
          plVar12 = plStack_70;
          if ((uVar10 & 1) == 0) goto LAB_02ad0ec0;
          if (plStack_70 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *plStack_70;
          lVar9 = *(long *)puVar6;
          uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar10 != 0) {
            piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar9) {
                puVar13 = (undefined8 *)(lVar15 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                goto LAB_02ad0dfc;
              }
              uVar10 = uVar10 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar10 != 0);
          }
          puVar13 = (undefined8 *)FUN_028afe54(plStack_70,lVar9,1);
LAB_02ad0dfc:
          uVar10 = (*(code *)*puVar13)(plVar12,param_2,&lStack_48,puVar13[1]);
        } while ((uVar10 & 1) == 0);
        lVar15 = *plVar12;
        lVar9 = *(long *)puVar6;
        uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar10 != 0) {
          piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == lVar9) {
              puVar13 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02ad0e60;
            }
            uVar10 = uVar10 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar10 != 0);
        }
        puVar13 = (undefined8 *)FUN_028afe54(plVar12,lVar9,0);
LAB_02ad0e60:
        uVar8 = (*(code *)*puVar13)(plVar12,puVar13[1]);
        *(undefined8 *)(lVar7 + 0x28) = uVar8;
        thunk_FUN_028d9024();
        lVar9 = lStack_48;
        if (lStack_48 == 0) {
          uVar8 = 0;
        }
        else {
          if (*(int *)(*(long *)PTR_DAT_06077ff0 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02ad0e9c to 02bd0f8f has its CatchHandler @ 02ad0e9c
                       catch() { ... } // from try @ 02ad0e9c with catch @ 02ad0e9c
                       catch() { ... } // from try @ 02ad101c with catch @ 02ad0e9c
                       catch() { ... } // from try @ 02ad106c with catch @ 02ad0e9c
                       catch() { ... } // from try @ 02ad10a4 with catch @ 02ad0e9c
                       catch() { ... } // from try @ 02ad10d4 with catch @ 02ad0e9c */
          uVar8 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3d50
                            (lVar9,0);
        }
        *(undefined8 *)(lVar7 + 0x30) = uVar8;
        thunk_FUN_028d9024();
LAB_02ad0ec0:
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)puVar4);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseOrigins_29d39ac
                          ();
        if (lVar9 != 0) {
          System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                    (lVar9,param_2,lVar7,*(undefined8 *)puVar2);
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigins_29d4f48
                    (1);
          return;
        }
      }
    }
  }
LAB_02ad0f1c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


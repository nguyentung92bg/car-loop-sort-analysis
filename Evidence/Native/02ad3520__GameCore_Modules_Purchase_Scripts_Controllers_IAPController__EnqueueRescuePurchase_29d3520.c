/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$EnqueueRescuePurchase
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__EnqueueRescuePurchase (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* platformID, System_String_o* orderID, float priceCoefficient, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$EnqueueRescuePurchase
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__EnqueueRescuePurchase
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   platformID, System_String_o* orderID, float priceCoefficient, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__EnqueueRescuePurchase_29d3520
               (undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_60 [16];
  
  puVar2 = PTR_DAT_06075d08;
  if ((bRam000000000646df9c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060782e0);
    FUN_028c25b8(PTR_DAT_060782e8);
    bRam000000000646df9c = 1;
  }
  puVar3 = PTR_DAT_060782e8;
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_RescuePurchases_29d37f4
                    ();
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase___ctor_29da074(lVar5,0);
  puVar2 = PTR_DAT_060751e0;
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),param_3);
    *(undefined8 *)(lVar5 + 0x18) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x18),param_4);
    *(undefined4 *)(lVar5 + 0x20) = param_1;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_60 = System_DateTimeOffset__get_UtcNow_4e96860(0);
    uVar6 = System_DateTimeOffset__ToUnixTimeSeconds_4e984c0(auStack_60,0);
    *(undefined8 *)(lVar5 + 0x28) = uVar6;
    uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin_29d17d4
                      (uVar6,param_3);
    *(undefined8 *)(lVar5 + 0x38) = uVar6;
    thunk_FUN_028d9024();
    if (lVar4 != 0) {
      lVar9 = *(long *)(lVar4 + 0x10);
      lVar10 = *(long *)PTR_DAT_060782e0;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          plVar7 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
          *plVar7 = lVar5;
          thunk_FUN_028d9024(plVar7,lVar5);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar4,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
          ;
        }
        _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SaveRescuePurchases_29d4e10(1)
        ;
        if (*(char *)(param_2 + 0xd8) == '\0') {
          uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsInLevelStoreOpen_29d3e60
                            (param_2);
          if ((uVar8 & 1) != 0) {
            _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverAndShowRescuePurchases_29caefc
                      (param_2);
          }
        }
        else {
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TryToDeliverRescuePurchases_29cfec0
                    (param_2);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$GetCurrencyObjects
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__GetCurrencyObjects (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$GetCurrencyObjects
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__GetCurrencyObjects
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__GetCurrencyObjects_29bf41c
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  if ((bRam000000000646dedb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723f0);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646dedb = 1;
  }
  puVar4 = PTR_DAT_060723f0;
  puVar3 = PTR_DAT_0606f2f8;
  puVar2 = PTR_DAT_0606f198;
  if ((param_2 != 0) && (lVar5 = *(long *)(param_2 + 0x18), lVar5 != 0)) {
    iVar11 = 0;
    do {
      if (*(int *)(lVar5 + 0x18) <= iVar11) {
        return;
      }
      lVar12 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
      uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar5,iVar11,*(undefined8 *)PTR_DAT_060779a0);
      if (cRam000000000646d32b == '\0') {
        FUN_028c25b8(puVar3);
        cRam000000000646d32b = '\x01';
      }
      puVar7 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      uStack_80 = 0;
      if (lVar12 == 0) break;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_a0 = 0;
      uStack_c0 = 0;
      lVar5 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                        (*puVar7,puVar7[1],0,0,0x437a0000,lVar12,1,uVar6,
                         *(undefined8 *)(param_1 + 0x68),&uStack_b0,&uStack_d0,0);
      if (lVar5 == 0) break;
      lVar12 = UnityEngine_Component__get_transform_58657bc(lVar5,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(puVar2);
        cRam000000000646d326 = '\x01';
      }
      if (lVar12 == 0) break;
      puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
      UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar12,0);
      lVar12 = *(long *)(param_1 + 0x88);
      if (lVar12 == 0) break;
      lVar8 = *(long *)(lVar12 + 0x10);
      lVar10 = *(long *)puVar4;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      if (lVar8 == 0) break;
      uVar1 = *(uint *)(lVar12 + 0x18);
      if (uVar1 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar12 + 0x18) = uVar1 + 1;
        plVar9 = (long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
        *plVar9 = lVar5;
        thunk_FUN_028d9024(plVar9,lVar5);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar12,lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      lVar5 = *(long *)(param_2 + 0x18);
      iVar11 = iVar11 + 1;
    } while (lVar5 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


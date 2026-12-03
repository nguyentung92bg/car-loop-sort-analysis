/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$MoveUIObjectsToCurrencyObjectCanvas
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__MoveUIObjectsToCurrencyObjectCanvas (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, System_Collections_Generic_List_IPoolable__o* targetObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$MoveUIObjectsToCurrencyObjectCanvas
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__MoveUIObjectsToCurrencyObjectCanvas
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   System_Collections_Generic_List_IPoolable__o* targetObjects, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__MoveUIObjectsToCurrencyObjectCanvas_2bba1f8
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  
  if ((bRam000000000646f002 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_0607be38);
    FUN_028c25b8(PTR_DAT_0607be40);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646f002 = 1;
  }
  puVar3 = PTR_DAT_0607be40;
  puVar2 = PTR_DAT_06072cb0;
  puVar1 = PTR_DAT_060723e8;
  if (param_2 != 0) {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar10 = 0;
      do {
        plVar4 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                   (param_2,iVar10,*(undefined8 *)puVar3);
        if (plVar4 == (long *)0x0) goto LAB_02cba354;
        lVar7 = *plVar4;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
              goto LAB_02cba2e4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar2,4);
LAB_02cba2e4:
        lVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
        if (lVar7 == 0) goto LAB_02cba354;
        lVar7 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
        if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
           (uVar6 = UnityEngine_Component__get_transform_58657bc
                              (**(long **)(*(long *)puVar1 + 0xb8),0), lVar7 == 0))
        goto LAB_02cba354;
        UnityEngine_Transform__SetParent_58745ac(lVar7,uVar6,0);
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_2 + 0x18));
    }
    return;
  }
LAB_02cba354:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


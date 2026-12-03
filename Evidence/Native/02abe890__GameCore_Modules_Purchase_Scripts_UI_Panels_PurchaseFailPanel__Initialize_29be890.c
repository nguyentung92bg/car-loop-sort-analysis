/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseFailPanel$$Initialize
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseFailPanel__Initialize (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseFailPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseFailPanel$$Initialize
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseFailPanel__Initialize
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseFailPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseFailPanel__Initialize_29be890
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if ((bRam000000000646deca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077950);
    FUN_028c25b8(PTR_DAT_06077958);
    FUN_028c25b8(PTR_DAT_06077960);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646deca = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
  puVar2 = PTR_DAT_06077960;
  if (*(long *)(param_1 + 0x38) != 0) {
    lVar7 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
    lVar3 = *(long *)PTR_DAT_06077960;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar8 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar3 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(lVar8,uVar9,*(undefined8 *)PTR_DAT_06077950,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar4 = lVar8;
      thunk_FUN_028d9024(plVar4,lVar8);
    }
    if (lVar7 != 0) {
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,lVar8,0);
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar3 = *(long *)puVar2;
        lVar7 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
          lVar3 = *(long *)puVar2;
        }
        lVar8 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
        if (lVar8 == 0) {
          if (*(int *)(lVar3 + 0xe0) == 0) {
            FUN_028c272c();
            lVar3 = *(long *)puVar2;
          }
          uVar9 = **(undefined8 **)(lVar3 + 0xb8);
          lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (lVar8,uVar9,*(undefined8 *)PTR_DAT_06077958,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          *plVar4 = lVar8;
          thunk_FUN_028d9024(plVar4,lVar8);
        }
        if (lVar7 != 0) {
          uVar9 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(lVar8,lVar8,0);
          lVar3 = *(long *)(lVar7 + 0x10);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar9,0);
            bRam000000000648113c = 1;
          }
          lVar7 = *(long *)(lVar3 + 0x18);
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar6 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                puVar5 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                *puVar5 = uVar9;
                thunk_FUN_028d9024(puVar5,uVar9);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar7,uVar9,
                           *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar3 + 0x28) = 1;
              return;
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


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$FetchProducts
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProducts (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_array* products, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$FetchProducts
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProducts
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_array* products, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProducts_29cedb0
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auStack_38 [8];
  
  puVar3 = PTR_DAT_060740c0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646df6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078028);
    FUN_028c25b8(PTR_DAT_06078030);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646df6b = 1;
  }
  uVar9 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar9,param_1,0);
  if ((uVar4 & 1) == 0) {
    if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
      lVar5 = *(long *)(param_1 + 0x58);
      if (lVar5 == 0) goto LAB_02acef14;
      lVar6 = *(long *)(lVar5 + 0x10);
      lVar8 = *(long *)PTR_DAT_06078028;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02acef14;
      uVar1 = *(uint *)(lVar5 + 0x18);
      if (uVar1 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar1 + 1;
        plVar7 = (long *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
        *plVar7 = param_2;
        thunk_FUN_028d9024(plVar7,param_2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar5,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
    }
    if ((*(char *)(param_1 + 0x48) != '\0') && (*(char *)(param_1 + 0xa5) == '\0')) {
      if (*(long *)(param_1 + 0x58) == 0) {
LAB_02acef14:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (0 < *(int *)(*(long *)(param_1 + 0x58) + 0x18)) {
        auStack_38[0] =
             _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___FetchProducts_g__FetchAsync_75_0_29d0714
                       (param_1);
                    /* try { // try from 02aceef4 to 02bcf123 has its CatchHandler @ 02aceef4
                       catch() { ... } // from try @ 02aceef4 with catch @ 02aceef4
                       catch() { ... } // from try @ 02acf1e4 with catch @ 02aceef4
                       catch() { ... } // from try @ 02acf270 with catch @ 02aceef4
                       catch() { ... } // from try @ 02acf278 with catch @ 02aceef4
                       catch() { ... } // from try @ 02acf320 with catch @ 02aceef4 */
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
      }
    }
  }
  return;
}


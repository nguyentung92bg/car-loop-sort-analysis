/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$SetStoreProperties
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__SetStoreProperties (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, int32_t visitSource, int32_t contentType, int32_t focusIndex, _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$SetStoreProperties
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__SetStoreProperties
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, int32_t visitSource,
   int32_t contentType, int32_t focusIndex,
   _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__SetStoreProperties_29cb05c
               (long *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_060778f8;
  if ((bRam000000000646df36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646df36 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02acb0fc;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02acb0fc:
  (*(code *)*puVar2)(param_1,param_2,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 6) * 0x10 + 0x138);
        goto LAB_02acb15c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,6);
LAB_02acb15c:
  (*(code *)*puVar2)(param_1,param_3,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02acb1b0 to 02bcb32b has its CatchHandler @ 02acb1b0
                       catch() { ... } // from try @ 02acb1b0 with catch @ 02acb1b0
                       catch() { ... } // from try @ 02acb42c with catch @ 02acb1b0
                       catch() { ... } // from try @ 02acb470 with catch @ 02acb1b0
                       catch() { ... } // from try @ 02acb484 with catch @ 02acb1b0
                       catch() { ... } // from try @ 02acb4e4 with catch @ 02acb1b0
                       catch() { ... } // from try @ 02acb524 with catch @ 02acb1b0 */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 4) * 0x10 + 0x138);
        goto LAB_02acb1bc;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02acb1bc:
  (*(code *)*puVar2)(param_1,param_3,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 8) * 0x10 + 0x138);
        goto LAB_02acb21c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,8);
LAB_02acb21c:
  (*(code *)*puVar2)(param_1,param_4,puVar2[1]);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 10) * 0x10 + 0x138);
        goto LAB_02acb27c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,10);
LAB_02acb27c:
  (*(code *)*puVar2)(param_1,param_5,puVar2[1]);
  uVar6 = UnityEngine_Time__get_time_5871350(0);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xc) * 0x10 + 0x138);
        goto LAB_02acb2e8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xc);
LAB_02acb2e8:
                    /* WARNING: Could not recover jumptable at 0x02acb308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(uVar6,param_1,puVar2[1]);
  return;
}


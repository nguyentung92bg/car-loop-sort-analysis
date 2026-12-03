/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$ExpandStorePanel
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__ExpandStorePanel (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$ExpandStorePanel
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__ExpandStorePanel
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__ExpandStorePanel_29cb82c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar2 = PTR_DAT_060778f8;
                    /* try { // try from 02acb838 to 02bcb83f has its CatchHandler @ 02acb854 */
                    /* try { // try from 02acb840 to 02bcb84b has its CatchHandler @ 02acb614 */
  if ((bRam000000000646df3a & 1) == 0) {
                    /* try { // try from 02acb84c to 02bcb853 has its CatchHandler @ 02acb854 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02acb838 with catch @ 02acb854
                       catch(type#2 @ 00000000) { ... } // from try @ 02acb84c with catch @ 02acb854
                        */
    FUN_028c25b8(PTR_DAT_060778f8);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646df3a = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 6) * 0x10 + 0x138);
        goto LAB_02acb8bc;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,6);
LAB_02acb8bc:
  (*(code *)*puVar3)(param_1,1,puVar3[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 8) * 0x10 + 0x138);
        goto LAB_02acb91c;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,8);
LAB_02acb91c:
  puVar1 = PTR_DAT_060713f8;
  (*(code *)*puVar3)(param_1,0,puVar3[1]);
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 10) * 0x10 + 0x138);
        goto LAB_02acb984;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,10);
LAB_02acb984:
  (*(code *)*puVar3)(param_1,0,puVar3[1]);
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__CreateStoreData_29c394c();
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
        goto LAB_02acb9fc;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02acb9fc:
                    /* WARNING: Could not recover jumptable at 0x02acba10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,uVar4,puVar3[1]);
  return;
}


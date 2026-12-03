/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$set_CurrentStoreContentType
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__set_CurrentStoreContentType (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$set_CurrentStoreContentType
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__set_CurrentStoreContentType
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t value, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__set_CurrentStoreContentType_29c5bcc
               (long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
                    /* try { // try from 02ac5bdc to 02bc5cd3 has its CatchHandler @ 02ac5bdc
                       catch() { ... } // from try @ 02ac5bdc with catch @ 02ac5bdc
                       catch() { ... } // from try @ 02ac5ff8 with catch @ 02ac5bdc
                       catch() { ... } // from try @ 02ac60a8 with catch @ 02ac5bdc
                       catch() { ... } // from try @ 02ac6118 with catch @ 02ac5bdc
                       catch() { ... } // from try @ 02ac6180 with catch @ 02ac5bdc
                       catch() { ... } // from try @ 02ac6264 with catch @ 02ac5bdc */
  if ((bRam000000000646defb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646defb = 1;
  }
  plVar5 = *(long **)(param_1 + 0x90);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 6) * 0x10 + 0x138);
        goto LAB_02ac5c5c;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060778f8,6);
LAB_02ac5c5c:
                    /* WARNING: Could not recover jumptable at 0x02ac5c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,param_2,puVar1[1]);
  return;
}


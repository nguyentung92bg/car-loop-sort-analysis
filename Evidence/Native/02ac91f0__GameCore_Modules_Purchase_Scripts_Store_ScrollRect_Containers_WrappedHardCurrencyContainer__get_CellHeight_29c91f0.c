/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$get_CellHeight
float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.WrappedHardCurrencyContainer$$get_CellHeight
   float 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer_o*
   __this, const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_WrappedHardCurrencyContainer__get_CellHeight_29c91f0
                (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  char *pcVar3;
  float fVar4;
  undefined8 uStack_18;
  
  if ((bRam000000000646df24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072350);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646df24 = 1;
  }
  pcVar3 = (char *)(param_1 + 0x50);
  if (*pcVar3 == '\0') {
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_02ac92d8;
    uStack_18 = 0;
    System_Nullable_float____ctor_37d9948
              (*(undefined4 *)(*(long *)(param_1 + 0x30) + 0x6c),&uStack_18,
               *(undefined8 *)PTR_DAT_06072358);
    *(undefined8 *)pcVar3 = uStack_18;
  }
  puVar1 = PTR_DAT_06072368;
  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4
                      (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
    fVar4 = (float)System_Nullable_float___get_Value_37d9960(pcVar3,*(undefined8 *)puVar1);
    if ((uVar2 & 1) == 0) {
      fVar4 = fVar4 + 15.0;
    }
                    /* try { // try from 02ac92d4 to 02bc95f3 has its CatchHandler @ 02ac92d4
                       catch() { ... } // from try @ 02ac92d4 with catch @ 02ac92d4
                       catch() { ... } // from try @ 02ac960c with catch @ 02ac92d4
                       catch() { ... } // from try @ 02ac9650 with catch @ 02ac92d4
                       catch() { ... } // from try @ 02ac96a8 with catch @ 02ac92d4 */
    return fVar4;
  }
LAB_02ac92d8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


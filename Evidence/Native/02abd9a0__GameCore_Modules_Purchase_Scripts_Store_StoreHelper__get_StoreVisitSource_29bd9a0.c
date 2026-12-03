/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_StoreVisitSource
int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_StoreVisitSource (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$get_StoreVisitSource
   int32_t _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_StoreVisitSource
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_StoreVisitSource_29bd9a0(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  
  if ((bRam000000000646defc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    bRam000000000646defc = 1;
  }
  plVar6 = *(long **)(param_1 + 0x90);
  if (plVar6 == (long *)0x0) {
    return 0;
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar1 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02abda38;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar1 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060778f8,0);
LAB_02abda38:
                    /* WARNING: Could not recover jumptable at 0x02abda48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)*puVar1)(plVar6,puVar1[1]);
  return uVar2;
}


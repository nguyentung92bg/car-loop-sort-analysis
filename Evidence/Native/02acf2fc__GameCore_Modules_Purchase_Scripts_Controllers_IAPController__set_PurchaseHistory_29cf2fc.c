/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_PurchaseHistory
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_PurchaseHistory (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_PurchaseHistory
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_PurchaseHistory
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* value, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_PurchaseHistory_29cf2fc
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075d08;
  if ((bRam000000000646df61 & 1) == 0) {
                    /* try { // try from 02acf320 to 02bcf32b has its CatchHandler @ 02aceef4 */
    FUN_028c25b8(PTR_DAT_06075d08);
                    /* try { // try from 02acf32c to 02bcf333 has its CatchHandler @ 02acf334 */
    bRam000000000646df61 = 1;
  }
  lVar5 = *(long *)puVar4;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02acf2f8 with catch @ 02acf334
                       catch(type#2 @ 00000000) { ... } // from try @ 02acf32c with catch @ 02acf334
                        */
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10);
  *puVar6 = param_1;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


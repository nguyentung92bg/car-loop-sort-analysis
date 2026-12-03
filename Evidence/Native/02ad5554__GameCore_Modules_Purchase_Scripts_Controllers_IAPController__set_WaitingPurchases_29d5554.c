/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_WaitingPurchases
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_WaitingPurchases (System_Collections_Generic_List_string__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$set_WaitingPurchases
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_WaitingPurchases
   (System_Collections_Generic_List_string__o* value, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__set_WaitingPurchases_29d5554
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075d08;
  if ((bRam000000000646dfa1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646dfa1 = 1;
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x30);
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


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RegisterPurchaseContextProvider
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RegisterPurchaseContextProvider (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RegisterPurchaseContextProvider
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RegisterPurchaseContextProvider
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseContextProvider_o* provider, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RegisterPurchaseContextProvider_29d3b64
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  if ((bRam000000000646df86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078330);
                    /* try { // try from 02ad3b94 to 02bd3bbb has its CatchHandler @ 02ad3d0c */
    FUN_028c25b8(PTR_DAT_06078338);
    bRam000000000646df86 = 1;
  }
  if (*(long *)(param_1 + 200) != 0) {
    uVar5 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(param_1 + 200),param_2,*(undefined8 *)PTR_DAT_06078338);
    if ((uVar5 & 1) != 0) {
      return;
    }
    lVar6 = *(long *)(param_1 + 200);
    if (lVar6 != 0) {
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar9 = *(long *)PTR_DAT_06078330;
                    /* try { // try from 02ad3be8 to 02bd3beb has its CatchHandler @ 02ad3bf8 */
                    /* try { // try from 02ad3bec to 02bd3c1b has its CatchHandler @ 02ad3800 */
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02ad3b38 with catch @ 02ad3bf0 */
      if (lVar7 != 0) {
                    /* catch() { ... } // from try @ 02ad3b28 with catch @ 02ad3bf4 */
        uVar2 = *(uint *)(lVar6 + 0x18);
                    /* catch() { ... } // from try @ 02ad3be8 with catch @ 02ad3bf8 */
        if (uVar2 < *(uint *)(lVar7 + 0x18)) {
                    /* catch() { ... } // from try @ 02ad3af8 with catch @ 02ad3c04 */
                    /* catch() { ... } // from try @ 02ad3a9c with catch @ 02ad3c08 */
          *(uint *)(lVar6 + 0x18) = uVar2 + 1;
          puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
          *puVar8 = param_2;
                    /* try { // try from 02ad3c1c to 02bd3c1f has its CatchHandler @ 02ad3cec */
                    /* try { // try from 02ad3c20 to 02bd3ca7 has its CatchHandler @ 02ad3800 */
        }
        else {
          uVar2 = *(uint *)(lVar6 + 0x18);
          System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                    (lVar6,uVar2 + 1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                    0x70) + 0x20) + 0xc0) + 0x78));
          lVar7 = *(long *)(lVar6 + 0x10);
          *(uint *)(lVar6 + 0x18) = uVar2 + 1;
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar7 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar2 * 8 + 0x20);
          *puVar8 = param_2;
        }
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


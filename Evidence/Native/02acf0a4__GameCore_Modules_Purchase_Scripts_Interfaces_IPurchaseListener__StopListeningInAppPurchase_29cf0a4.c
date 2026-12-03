/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IPurchaseListener$$StopListeningInAppPurchase
void _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseListener__StopListeningInAppPurchase (_GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseListener_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Interfaces.IPurchaseListener$$StopListeningInAppPurchase
   void _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseListener__StopListeningInAppPurchase
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseListener_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Interfaces_IPurchaseListener__StopListeningInAppPurchase_29cf0a4
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646df5f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_06076578);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df5f = 1;
  }
  puVar5 = PTR_DAT_06072a88;
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x98);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02acf124 to 02bcf14b has its CatchHandler @ 02acf29c */
  lVar6 = *param_1;
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06076578) {
        lVar6 = lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138;
        goto LAB_02acf180;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_06076578,2);
LAB_02acf180:
                    /* try { // try from 02acf180 to 02bcf1a7 has its CatchHandler @ 02acf298 */
  System_Action_object__bool____ctor_37a24bc(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar11,uVar7,0);
  if (lVar6 == 0) {
                    /* try { // try from 02acf1e4 to 02bcf263 has its CatchHandler @ 02aceef4 */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x98);
    *plVar12 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
                    /* try { // try from 02acf1b0 to 02bcf1b7 has its CatchHandler @ 02acf290 */
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x98);
    *plVar12 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
                    /* try { // try from 02acf1d8 to 02bcf1e3 has its CatchHandler @ 02acf284 */
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


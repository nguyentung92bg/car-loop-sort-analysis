/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$StartListeningToFetchingProcess
void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StartListeningToFetchingProcess (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$StartListeningToFetchingProcess
   void 
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StartListeningToFetchingProcess
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StartListeningToFetchingProcess_29cdd68
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 uVar15;
  
  puVar6 = PTR_DAT_06077c38;
  if ((bRam000000000646df58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df58 = 1;
  }
  puVar5 = PTR_DAT_06070fe0;
  lVar12 = *param_1;
  lVar11 = *(long *)puVar6;
  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar11) {
        puVar7 = (undefined8 *)(lVar12 + (long)(*piVar14 + 0xb) * 0x10 + 0x138);
        goto LAB_02acde14;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar11,0xb);
LAB_02acde14:
  puVar4 = PTR_DAT_0606e0d8;
                    /* try { // try from 02acde20 to 02bcde2f has its CatchHandler @ 02acde30 */
  (*(code *)*puVar7)(param_1,puVar7[1]);
  lVar11 = *(long *)puVar5;
                    /* catch() { ... } // from try @ 02acdd3c with catch @ 02acde30
                       catch() { ... } // from try @ 02acde20 with catch @ 02acde30 */
  if (*(int *)(lVar11 + 0xe0) == 0) {
                    /* try { // try from 02acde34 to 02bcde37 has its CatchHandler @ 02acde40 */
    FUN_028c272c();
                    /* try { // try from 02acde38 to 02bcde43 has its CatchHandler @ 02acd95c */
    lVar11 = *(long *)puVar5;
  }
                    /* catch() { ... } // from try @ 02acde34 with catch @ 02acde40 */
  uVar15 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0xb8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *param_1;
  lVar11 = *(long *)puVar6;
  uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == lVar11) {
        lVar11 = lVar12 + (long)(*piVar14 + 8) * 0x10 + 0x138;
        goto LAB_02acdea4;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  lVar11 = FUN_028afe54(param_1,lVar11,8);
LAB_02acdea4:
  System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)(lVar11 + 8),0);
  plVar9 = (long *)System_Delegate__Combine_4ef94a4(uVar15,uVar8,0);
  if (plVar9 != (long *)0x0) {
    lVar11 = *(long *)puVar4;
    if (*plVar9 == lVar11) {
      plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb8);
      *plVar10 = (long)plVar9;
      if (*plVar9 == lVar11) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar9);
  }
  plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb8);
  *plVar10 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


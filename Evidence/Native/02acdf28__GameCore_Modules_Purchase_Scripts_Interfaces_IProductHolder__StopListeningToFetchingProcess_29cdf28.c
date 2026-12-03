/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$StopListeningToFetchingProcess
void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StopListeningToFetchingProcess (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$StopListeningToFetchingProcess
   void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StopListeningToFetchingProcess
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__StopListeningToFetchingProcess_29cdf28
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  
  puVar5 = PTR_DAT_06070fe0;
  if ((bRam000000000646df59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df59 = 1;
  }
  puVar4 = PTR_DAT_0606e0d8;
  lVar6 = *(long *)puVar5;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar5;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0xb8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *param_1;
  uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06077c38) {
        lVar6 = lVar6 + (long)(*piVar11 + 8) * 0x10 + 0x138;
        goto LAB_02ace004;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_06077c38,8);
LAB_02ace004:
  System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
  plVar8 = (long *)System_Delegate__Remove_4ef969c(uVar12,uVar7,0);
  if (plVar8 != (long *)0x0) {
    lVar6 = *(long *)puVar4;
    if (*plVar8 == lVar6) {
      plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb8);
      *plVar9 = (long)plVar8;
      if (*plVar8 == lVar6) goto thunk_FUN_028d9024;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar8);
  }
  plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0xb8);
  *plVar9 = 0;
thunk_FUN_028d9024:
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


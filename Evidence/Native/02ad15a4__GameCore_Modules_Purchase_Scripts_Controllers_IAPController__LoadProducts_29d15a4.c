/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$LoadProducts
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__LoadProducts (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$LoadProducts
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__LoadProducts
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__LoadProducts_29d15a4
               (long param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined4 uVar11;
  
  puVar5 = PTR_DAT_060781d0;
  if ((bRam000000000646df75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060781d0);
    bRam000000000646df75 = 1;
  }
  uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___LoadProducts_g__GetMissingProducts_90_0_29d1c44
                    (param_1);
  lVar7 = System_Linq_Enumerable__ToArray_object__3139f4c(uVar6,*(undefined8 *)puVar5);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar7 + 0x18) == 0) {
    return;
  }
  uVar6 = System_Linq_Enumerable__ToArray_object__3139f4c(lVar7,*(undefined8 *)puVar5);
  if ((bRam000000000646df76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078028);
    bRam000000000646df76 = 1;
  }
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  uVar11 = ldexpf(0x3f800000);
  lVar7 = *(long *)(param_1 + 0x60);
  uVar11 = NEON_fminnm(uVar11,0x42700000);
  *(undefined4 *)(param_1 + 0x6c) = uVar11;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if (lVar7 != 0) {
    lVar8 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_06078028;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar2 = *(uint *)(lVar7 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar9 = uVar6;
      }
      else {
        uVar2 = *(uint *)(lVar7 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar7,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78));
        lVar8 = *(long *)(lVar7 + 0x10);
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar9 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar9 = uVar6;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


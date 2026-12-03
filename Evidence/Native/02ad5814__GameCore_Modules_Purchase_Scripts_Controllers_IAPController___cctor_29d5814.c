/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$.cctor
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$.cctor
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___cctor_29d5814(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  
  puVar5 = PTR_DAT_06078448;
  puVar4 = PTR_DAT_06070ef0;
  if ((bRam000000000646dfa4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078448);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06070ef0);
    bRam000000000646dfa4 = 1;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)puVar4,1);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter___ctor_2bb4a04
            (lVar7,0);
  if (plVar6 != (long *)0x0) {
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    puVar4 = PTR_DAT_06075d08;
    if ((int)plVar6[3] != 0) {
      plVar6[4] = lVar7;
      thunk_FUN_028d9024(plVar6 + 4,lVar7);
      plVar9 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
      *plVar9 = (long)plVar6;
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
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


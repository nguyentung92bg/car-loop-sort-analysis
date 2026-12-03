/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$OnProductFetched
void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__OnProductFetched (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Interfaces.IProductHolder$$OnProductFetched
   void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__OnProductFetched
   (_GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder__OnProductFetched_29cdac4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06077c38;
  puVar1 = PTR_DAT_060740c0;
  if ((bRam000000000646df56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646df56 = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02acdb78;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02acdb78:
                    /* try { // try from 02acdb7c to 02bcdc03 has its CatchHandler @ 02acdd20 */
  uVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched_29c8204
                    (lVar8,uVar4);
  if ((uVar6 & 1) != 0) {
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xb) * 0x10 + 0x138);
          goto LAB_02acdbe8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xb);
LAB_02acdbe8:
    (*(code *)*puVar3)(param_1,puVar3[1]);
    lVar5 = *param_1;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
                    /* try { // try from 02acdc04 to 02bcdcab has its CatchHandler @ 02acd95c */
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 7) * 0x10 + 0x138);
          goto LAB_02acdc44;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,7);
LAB_02acdc44:
    (*(code *)*puVar3)(param_1,puVar3[1]);
    puVar1 = PTR_DAT_06070fe0;
    lVar5 = *(long *)PTR_DAT_06070fe0;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar1;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xa8);
    if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02acdc94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar5 + 0x18))
                (*(undefined8 *)(lVar5 + 0x40),param_1,*(undefined8 *)(lVar5 + 0x28));
      return;
    }
  }
  return;
}


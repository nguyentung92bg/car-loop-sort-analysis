/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$Start
void _GameCore_Scripts_Ads_UI_NoAdsButton__Start (_GameCore_Scripts_Ads_UI_NoAdsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$Start
   void _GameCore_Scripts_Ads_UI_NoAdsButton__Start (_GameCore_Scripts_Ads_UI_NoAdsButton_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsButton__Start_298b5f0(long *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06073c78;
  if ((bRam000000000646dcd2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076570);
    FUN_028c25b8(PTR_DAT_06076578);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dcd2 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a8b710 to 02b8b71b has its CatchHandler @ 02a8b390 */
    FUN_028c284c();
  }
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714();
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02a8b69c to 02b8b69f has its CatchHandler @ 02a8b6a8 */
    lVar6 = *param_1;
                    /* try { // try from 02a8b6a0 to 02b8b6a3 has its CatchHandler @ 02a8b6a4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8b6a0 with catch @ 02a8b6a4
                       try { // try from 02a8b6a4 to 02b8b6cb has its CatchHandler @ 02a8b390 */
    uVar2 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8b69c with catch @ 02a8b6a8
                        */
    lVar4 = *(long *)PTR_DAT_06076570;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8b550 with catch @ 02a8b6ac
                        */
    if (uVar2 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8b50c with catch @ 02a8b6b0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a8b524 with catch @ 02a8b6b4
                        */
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          lVar6 = lVar6 + (long)(*piVar7 + 4) * 0x10;
          goto LAB_02a8b6f8;
        }
        uVar2 = uVar2 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 02a8b6cc to 02b8b6cf has its CatchHandler @ 02a8b6f8 */
      } while (uVar2 != 0);
    }
                    /* try { // try from 02a8b6d0 to 02b8b707 has its CatchHandler @ 02a8b390 */
    uVar5 = 4;
  }
  else {
    lVar6 = *param_1;
    uVar2 = (ulong)*(ushort *)(lVar6 + 0x12e);
    lVar4 = *(long *)PTR_DAT_06076578;
    if (uVar2 != 0) {
      piVar7 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == lVar4) {
          lVar6 = lVar6 + (long)*piVar7 * 0x10;
LAB_02a8b6f8:
                    /* catch() { ... } // from try @ 02a8b6cc with catch @ 02a8b6f8 */
          puVar3 = (undefined8 *)(lVar6 + 0x138);
          goto LAB_02a8b6fc;
        }
        uVar2 = uVar2 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar2 != 0);
    }
    uVar5 = 0;
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar4,uVar5);
LAB_02a8b6fc:
                    /* try { // try from 02a8b708 to 02b8b70f has its CatchHandler @ 02a8b724 */
                    /* WARNING: Could not recover jumptable at 0x02a8b70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,puVar3[1]);
  return;
}


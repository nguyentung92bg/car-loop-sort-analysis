/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$get_Description
System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__get_Description (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.Interfaces.ICoinRushContainer$$get_Description
   System_String_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__get_Description
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_Interfaces_ICoinRushContainer__get_Description_2b20f14
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_0607e308;
  if ((bRam000000000646ea72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e308);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_0607e310);
    FUN_028c25b8(PTR_DAT_0607e268);
    FUN_028c25b8(PTR_DAT_0607e318);
    FUN_028c25b8(PTR_DAT_0607e320);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ea72 = 1;
  }
  uStack_24 = 0;
  lVar5 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
        goto LAB_02c20ff4;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02c20ff4:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060711c8;
  if (lVar5 == 0) goto LAB_02c211bc;
  uVar7 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive_2b126d0
                    (lVar5,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
    if ((uVar7 & 1) == 0) goto LAB_02c21098;
LAB_02c21028:
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e268,*(undefined8 *)PTR_DAT_0607e320,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                    /* try { // try from 02c21058 to 02d2107f has its CatchHandler @ 02c21450 */
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
          goto LAB_02c2110c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02c2110c:
    lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
                    /* try { // try from 02c2111c to 02d21137 has its CatchHandler @ 02c213e4 */
                    /* try { // try from 02c2113c to 02d21147 has its CatchHandler @ 02c213d8 */
    if ((((lVar6 == 0) ||
         (lVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                            (lVar6,0), lVar6 == 0)) || (*(long *)(lVar6 + 0x18) == 0)) ||
       (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(lVar6 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0), lVar6 == 0))
    goto LAB_02c211bc;
    uStack_24 = *(undefined4 *)(lVar6 + 0x18);
  }
  else {
    if ((uVar7 & 1) != 0) goto LAB_02c21028;
LAB_02c21098:
                    /* try { // try from 02c210b4 to 02d210db has its CatchHandler @ 02c2144c */
    lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e318,*(undefined8 *)PTR_DAT_0607e310,0);
    lVar6 = *param_1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
          goto LAB_02c21164;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
                    /* try { // try from 02c210ec to 02d210ef has its CatchHandler @ 02c213cc */
                    /* try { // try from 02c210f0 to 02d210ff has its CatchHandler @ 02c213e8 */
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0xe);
LAB_02c21164:
    lVar6 = (*(code *)*puVar3)(param_1,puVar3[1]);
    if (lVar6 == 0) goto LAB_02c211bc;
    uStack_24 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins_2b14468
                          (lVar6,0);
  }
  uVar4 = System_Int32__ToString_4eb01e8(&uStack_24,0);
  if (lVar5 != 0) {
                    /* try { // try from 02c21190 to 02d211b3 has its CatchHandler @ 02c213c8 */
    System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar4,0);
                    /* try { // try from 02c211b4 to 02d212ab has its CatchHandler @ 02c20db4 */
    return;
  }
LAB_02c211bc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


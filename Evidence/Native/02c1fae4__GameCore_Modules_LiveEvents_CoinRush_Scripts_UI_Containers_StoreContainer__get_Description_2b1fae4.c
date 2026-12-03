/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$get_Description
System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__get_Description (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$get_Description
   System_String_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__get_Description
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__get_Description_2b1fae4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined4 uStack_34;
  
  if ((bRam000000000646ea63 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_0607e268);
    FUN_028c25b8(PTR_DAT_0607e350);
    FUN_028c25b8(PTR_DAT_0607e320);
    FUN_028c25b8(PTR_DAT_0607e358);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ea63 = 1;
  }
  puVar3 = PTR_DAT_060743d8;
  uStack_34 = 0;
  if (*(long *)(param_1 + 0xb0) == 0) goto LAB_02c1fd54;
  lVar7 = System_Lazy_object___get_Value_34b5d60
                    (*(long *)(param_1 + 0xb0),*(undefined8 *)PTR_DAT_060743d8);
  puVar2 = PTR_DAT_06072560;
  puVar1 = PTR_DAT_060711c8;
  if (lVar7 == 0) goto LAB_02c1fd54;
                    /* try { // try from 02c1fb9c to 02d1fb9f has its CatchHandler @ 02c1fbd0 */
                    /* try { // try from 02c1fba4 to 02d1fba7 has its CatchHandler @ 02c1fbc4 */
                    /* try { // try from 02c1fbac to 02d1fbaf has its CatchHandler @ 02c1fbc0 */
  uVar8 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsLastChanceOfferActive_2b126d0
                    (lVar7,0);
  if ((uVar8 & 1) == 0) {
LAB_02c1fcc4:
    puVar5 = PTR_DAT_0607e358;
    puVar4 = PTR_DAT_0607e350;
                    /* try { // try from 02c1fcc4 to 02d1fccb has its CatchHandler @ 02c1fccc */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c1fc90 with catch @ 02c1fccc
                       catch(type#2 @ 00000000) { ... } // from try @ 02c1fcc4 with catch @ 02c1fccc
                        */
                    /* try { // try from 02c1fcd8 to 02d1fe6f has its CatchHandler @ 02c1fcd8
                       catch() { ... } // from try @ 02c1fcd8 with catch @ 02c1fcd8
                       catch() { ... } // from try @ 02c1ff18 with catch @ 02c1fcd8
                       catch() { ... } // from try @ 02c1ffc0 with catch @ 02c1fcd8
                       catch() { ... } // from try @ 02c1fff0 with catch @ 02c1fcd8
                       catch() { ... } // from try @ 02c2009c with catch @ 02c1fcd8 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar5,*(undefined8 *)puVar4,0);
    if ((*(long *)(param_1 + 0xb0) == 0) ||
       (lVar11 = System_Lazy_object___get_Value_34b5d60
                           (*(long *)(param_1 + 0xb0),*(undefined8 *)puVar3), lVar11 == 0))
    goto LAB_02c1fd54;
    uStack_34 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetMaxAmountOfObtainableCoins_2b14468
                          (lVar11,0);
  }
  else {
                    /* try { // try from 02c1fbb4 to 02d1fbb7 has its CatchHandler @ 02c1fbbc */
                    /* try { // try from 02c1fbb8 to 02d1fbeb has its CatchHandler @ 02c1f81c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fbb4 with catch @ 02c1fbbc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fbac with catch @ 02c1fbc0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fba4 with catch @ 02c1fbc4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fad0 with catch @ 02c1fbc8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fa84 with catch @ 02c1fbcc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fb9c with catch @ 02c1fbd0
                        */
    if (((*(long *)(param_1 + 0xb0) == 0) ||
        (lVar7 = System_Lazy_object___get_Value_34b5d60
                           (*(long *)(param_1 + 0xb0),*(undefined8 *)puVar3), lVar7 == 0)) ||
       (plVar9 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (lVar7,0), plVar9 == (long *)0x0)) goto LAB_02c1fd54;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fa74 with catch @ 02c1fbd4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fa40 with catch @ 02c1fbd8
                        */
    lVar7 = *plVar9;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1f9e4 with catch @ 02c1fbdc
                        */
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02c1fbec to 02d1fbef has its CatchHandler @ 02c1fc50 */
    if (uVar8 != 0) {
                    /* try { // try from 02c1fbf0 to 02d1fc8f has its CatchHandler @ 02c1f81c */
      piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar10 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02c1fc2c;
        }
        uVar8 = uVar8 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar8 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060743f8,0);
LAB_02c1fc2c:
    iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    if (iVar6 < 1) goto LAB_02c1fcc4;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02c1fbec with catch @ 02c1fc50 */
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_0607e268,*(undefined8 *)PTR_DAT_0607e320,0);
                    /* try { // try from 02c1fc90 to 02d1fcb7 has its CatchHandler @ 02c1fccc */
    if (((*(long *)(param_1 + 0xb0) == 0) ||
        (lVar11 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0xb0),*(undefined8 *)puVar3), lVar11 == 0)) ||
       ((lVar11 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                            (lVar11,0), lVar11 == 0 ||
        ((*(long *)(lVar11 + 0x18) == 0 ||
         (lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar11 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0),
         lVar11 == 0)))))) goto LAB_02c1fd54;
                    /* try { // try from 02c1fcb8 to 02d1fcc3 has its CatchHandler @ 02c1f81c */
    uStack_34 = *(undefined4 *)(lVar11 + 0x18);
  }
  uVar12 = System_Int32__ToString_4eb01e8(&uStack_34,0);
  if (lVar7 != 0) {
    System_String__Replace_4d39a40(lVar7,*(undefined8 *)puVar2,uVar12,0);
    return;
  }
LAB_02c1fd54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


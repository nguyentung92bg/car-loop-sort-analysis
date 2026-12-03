/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$get_Displayable
bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_Displayable (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$get_Displayable
   bool _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_Displayable
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_Displayable_2bec2dc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
                    /* try { // try from 02cec2dc to 02dec2df has its CatchHandler @ 02cec788 */
                    /* try { // try from 02cec2e4 to 02dec2ef has its CatchHandler @ 02cec784 */
  if ((bRam000000000646f129 & 1) == 0) {
                    /* try { // try from 02cec2fc to 02dec31b has its CatchHandler @ 02cec7a8 */
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06082398);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02cec328 to 02dec347 has its CatchHandler @ 02cec7a4 */
    bRam000000000646f129 = 1;
  }
  puVar1 = PTR_DAT_060812a0;
  puVar2 = PTR_DAT_06072490;
  if (*(char *)(param_1 + 0x110) == '\0') {
LAB_02cec408:
    uVar4 = 1;
  }
  else {
    auVar6 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID_2bec21c
                       (param_1);
                    /* try { // try from 02cec354 to 02dec35b has its CatchHandler @ 02cec780 */
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cec378 to 02dec37b has its CatchHandler @ 02cec760 */
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02cec41c to 02dec41f has its CatchHandler @ 02cec75c */
      FUN_028c284c();
    }
                    /* try { // try from 02cec37c to 02dec393 has its CatchHandler @ 02cec77c */
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                      (lVar3,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02cec3a0 to 02dec3a7 has its CatchHandler @ 02cec778 */
      FUN_028c272c(*(long *)puVar1);
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 02cec3b8 to 02dec3d7 has its CatchHandler @ 02cec7a0 */
      auVar6 = _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID_2bec21c
                         (param_1);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable_2ba8a58
                        (auVar6._0_8_,auVar6._8_8_,0);
                    /* try { // try from 02cec3e4 to 02dec3ef has its CatchHandler @ 02cec774 */
      if ((uVar5 & 1) == 0) goto LAB_02cec408;
    }
    *(undefined8 *)(param_1 + 0x110) = 0;
    uVar4 = 0;
    if (*(long *)(param_1 + 0x100) != 0) {
                    /* try { // try from 02cec3f4 to 02dec3ff has its CatchHandler @ 02cec770 */
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                (*(long *)(param_1 + 0x100),1,0);
      uVar4 = 0;
    }
  }
  return uVar4;
}


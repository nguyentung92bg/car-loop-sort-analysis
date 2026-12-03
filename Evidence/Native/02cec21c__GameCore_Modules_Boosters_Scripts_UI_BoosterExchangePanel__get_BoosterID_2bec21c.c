/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$get_BoosterID
_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$get_BoosterID
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o
   _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__get_BoosterID_2bec21c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06082390;
                    /* try { // try from 02cec21c to 02dec21f has its CatchHandler @ 02cec79c */
  puVar1 = PTR_DAT_06072770;
                    /* try { // try from 02cec220 to 02dec22b has its CatchHandler @ 02cec7bc */
                    /* try { // try from 02cec23c to 02dec247 has its CatchHandler @ 02cec7b0 */
  if ((bRam000000000646f128 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06082390);
    bRam000000000646f128 = 1;
  }
  uStack_28 = *(undefined8 *)(param_1 + 0x110);
                    /* try { // try from 02cec270 to 02dec277 has its CatchHandler @ 02cec790 */
  uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70(&uStack_28,*(undefined8 *)puVar2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02cec29c to 02dec29f has its CatchHandler @ 02cec764 */
  _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar3,0,0);
                    /* try { // try from 02cec2ac to 02dec2b3 has its CatchHandler @ 02cec7d0 */
  return;
}


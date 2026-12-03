/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.CoinZone$$Initialize
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone__Initialize (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContent.Zones.CoinZone$$Initialize
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone__Initialize
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContent_Zones_CoinZone__Initialize_29c8a9c
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
                    /* try { // try from 02ac8a9c to 02bc8aa3 has its CatchHandler @ 02ac8c80 */
                    /* try { // try from 02ac8abc to 02bc8b17 has its CatchHandler @ 02ac8c84 */
  if ((bRam000000000646df28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070720);
    FUN_028c25b8(PTR_DAT_06077e28);
    bRam000000000646df28 = 1;
  }
  puVar3 = PTR_DAT_06077e28;
  puVar2 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_06070720;
  if (param_2 != 0) {
    uStack_34 = *(undefined4 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e2e8);
                    /* try { // try from 02ac8b30 to 02bc8b37 has its CatchHandler @ 02ac8d80 */
    System_Globalization_CultureInfo___ctor_4e75dbc(uVar4,*(undefined8 *)puVar3,0);
    uVar4 = System_Int32__ToString_4eb03c4(&uStack_34,*(undefined8 *)puVar1,uVar4,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02ac8b68 to 02bc8b83 has its CatchHandler @ 02ac8d88 */
      FUN_028c272c(*(long *)puVar2);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar4,0,0);
                    /* try { // try from 02ac8b90 to 02bc8b9b has its CatchHandler @ 02ac8d78 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


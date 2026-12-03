/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetLockedLabelFieldState
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLockedLabelFieldState (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetLockedLabelFieldState
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLockedLabelFieldState
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, bool state, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLockedLabelFieldState_2bab990
               (long param_1,uint param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02cab988 with catch @ 02cab994 */
                    /* try { // try from 02cab9a4 to 02daba37 has its CatchHandler @ 02cab9a4
                       catch() { ... } // from try @ 02cab9a4 with catch @ 02cab9a4
                       catch() { ... } // from try @ 02cabd4c with catch @ 02cab9a4
                       catch() { ... } // from try @ 02cabe50 with catch @ 02cab9a4
                       catch() { ... } // from try @ 02cabec0 with catch @ 02cab9a4
                       catch() { ... } // from try @ 02cabfa4 with catch @ 02cab9a4 */
  if ((bRam000000000646ef59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060812a0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081378);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ef59 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
                    /* try { // try from 02caba38 to 02daba3f has its CatchHandler @ 02cabe70 */
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x90),param_2 & 1,0);
    uVar6 = *(undefined8 *)(param_1 + 0x98);
                    /* try { // try from 02caba58 to 02daba77 has its CatchHandler @ 02cabe88 */
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06081378,0,0);
                    /* try { // try from 02caba78 to 02dabaf3 has its CatchHandler @ 02cabe90 */
    auVar7 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                       (param_1);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                      (auVar7._0_8_,auVar7._8_8_,*(undefined8 *)PTR_DAT_060812a0);
    if (lVar4 != 0) {
      uStack_34 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BoosterInfo__get_UnlockLevel_2bb6594
                            (lVar4,0);
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_34,0);
      if (lVar3 != 0) {
                    /* try { // try from 02cabaf4 to 02dabafb has its CatchHandler @ 02cabe84 */
        uVar5 = System_String__Replace_4d39a40(lVar3,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
                    /* try { // try from 02cabb10 to 02dabb13 has its CatchHandler @ 02cabe64 */
        if ((*(long *)(param_1 + 0xa0) != 0) &&
           (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0),
           lVar3 != 0)) {
          UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 & 1,0);
                    /* try { // try from 02cabb30 to 02dabb87 has its CatchHandler @ 02cabe78 */
          if (*(long *)(param_1 + 0x28) != 0) {
            UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x28),~param_2 & 1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


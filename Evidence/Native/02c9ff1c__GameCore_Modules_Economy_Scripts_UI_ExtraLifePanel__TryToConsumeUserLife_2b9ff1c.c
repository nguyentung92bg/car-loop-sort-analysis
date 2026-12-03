/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$TryToConsumeUserLife
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__TryToConsumeUserLife (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool consumeUserLife, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$TryToConsumeUserLife
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__TryToConsumeUserLife
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool consumeUserLife, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__TryToConsumeUserLife_2b9ff1c
               (long *param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646eed5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060790d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06080f50);
    FUN_028c25b8(PTR_DAT_06080f58);
    bRam000000000646eed5 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if ((param_2 & 1) == 0) {
                    /* try { // try from 02ca0054 to 02da005f has its CatchHandler @ 02ca0190 */
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar3 != 0) {
                    /* try { // try from 02ca0060 to 02da0107 has its CatchHandler @ 02c9fd94 */
      uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar3,*(undefined8 *)PTR_DAT_060790d0);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar4,uVar5,0,1,0);
      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar4,1,1,0);
      return;
    }
  }
  else {
                    /* try { // try from 02c9ffc0 to 02da0047 has its CatchHandler @ 02ca0184 */
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
    if (lVar3 != 0) {
      iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                        ();
      if (iVar2 < 1) {
        lVar3 = *(long *)(*(long *)(*(long *)PTR_DAT_06072530 + 0xb8) + 8);
        if (lVar3 != 0) {
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02ca0108 to 02da010f has its CatchHandler @ 02ca0168 */
                    /* try { // try from 02ca0120 to 02da012b has its CatchHandler @ 02ca0164 */
          uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                            (*(undefined8 *)PTR_DAT_06080f58,*(undefined8 *)PTR_DAT_06080f50,0);
          if (cRam000000000646d328 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02ca0148 to 02da014b has its CatchHandler @ 02ca01a0 */
            cRam000000000646d328 = '\x01';
          }
                    /* try { // try from 02ca014c to 02da014f has its CatchHandler @ 02ca019c */
                    /* try { // try from 02ca0150 to 02da0153 has its CatchHandler @ 02ca017c */
                    /* try { // try from 02ca0154 to 02da0157 has its CatchHandler @ 02ca0190 */
                    /* try { // try from 02ca0158 to 02da015b has its CatchHandler @ 02ca0178 */
                    /* try { // try from 02ca015c to 02da015f has its CatchHandler @ 02ca0188 */
                    /* try { // try from 02ca0160 to 02da0163 has its CatchHandler @ 02ca0174 */
                    /* catch() { ... } // from try @ 02ca0120 with catch @ 02ca0164
                       try { // try from 02ca0164 to 02da01bb has its CatchHandler @ 02c9fd94 */
                    /* catch() { ... } // from try @ 02ca0108 with catch @ 02ca0168 */
                    /* catch() { ... } // from try @ 02c9fec4 with catch @ 02ca016c */
          lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* catch() { ... } // from try @ 02c9feb4 with catch @ 02ca0170 */
                    /* catch() { ... } // from try @ 02ca0160 with catch @ 02ca0174 */
                    /* catch() { ... } // from try @ 02ca0158 with catch @ 02ca0178 */
                    /* catch() { ... } // from try @ 02ca0150 with catch @ 02ca017c */
                    /* catch() { ... } // from try @ 02c9fe90 with catch @ 02ca0180 */
          (**(code **)(lVar3 + 0x18))
                    (*(undefined4 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x1c),
                     *(undefined4 *)(lVar6 + 0x20),_UNK_012b5c00,*(undefined8 *)(lVar3 + 0x40),uVar5
                     ,0,*(undefined8 *)(lVar3 + 0x28));
                    /* catch() { ... } // from try @ 02c9ffc0 with catch @ 02ca0184 */
        }
        return;
      }
      (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
      if (lVar3 != 0) {
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLives_2ba01a8
                  (lVar3,0x3eb);
        lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                          ();
        if (lVar3 != 0) {
          auStack_28[0] =
               _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives_2ba03d8();
          Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
          (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c9fdf8 with catch @ 02ca0188
                       catch() { ... } // from try @ 02ca015c with catch @ 02ca0188 */
  FUN_028c284c();
}


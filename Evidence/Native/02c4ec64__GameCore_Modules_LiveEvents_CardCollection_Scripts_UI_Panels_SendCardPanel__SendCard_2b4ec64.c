/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SendCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SendCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SendCard
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SendCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SendCard_2b4ec64
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646ec01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06077fc0);
    FUN_028c25b8(PTR_DAT_06079a90);
    FUN_028c25b8(PTR_DAT_06079a98);
    FUN_028c25b8(PTR_DAT_06077fc8);
    bRam000000000646ec01 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (*(long *)(param_1 + 0x98) == 0) {
    return;
  }
                    /* try { // try from 02c4ecfc to 02d4ede7 has its CatchHandler @ 02c4ecfc
                       catch() { ... } // from try @ 02c4ecfc with catch @ 02c4ecfc
                       catch() { ... } // from try @ 02c4f15c with catch @ 02c4ecfc
                       catch() { ... } // from try @ 02c4f248 with catch @ 02c4ecfc
                       catch() { ... } // from try @ 02c4f2bc with catch @ 02c4ecfc
                       catch() { ... } // from try @ 02c4f3a0 with catch @ 02c4ecfc */
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060727d8),
     lVar2 != 0)) {
    if (*(char *)(lVar2 + 0x28) == '\0') {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar2 = *(long *)puVar1;
                    /* try { // try from 02c4ede8 to 02d4edf3 has its CatchHandler @ 02c4f278 */
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
                    /* try { // try from 02c4ee04 to 02d4ee07 has its CatchHandler @ 02c4f250 */
                    /* try { // try from 02c4ee08 to 02d4ee23 has its CatchHandler @ 02c4f264 */
      if ((lVar2 == 0) ||
         (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078a60),
         lVar2 == 0)) goto LAB_02c4eeb8;
      uVar3 = _Project_Scripts_Backend_Services_ChatService__get_IsChatConnected_2ca3d4c(lVar2,0);
      if ((uVar3 & 1) != 0) {
        auStack_28[0] =
             _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel___SendCard_g__SendCardAsync_24_0_2b4eebc
                       (param_1);
                    /* try { // try from 02c4ee30 to 02d4ee3b has its CatchHandler @ 02c4f260 */
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        return;
      }
                    /* try { // try from 02c4ee50 to 02d4ef03 has its CatchHandler @ 02c4f27c */
      lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar2 == 0) {
        return;
      }
      puVar5 = (undefined8 *)PTR_DAT_06077fc8;
      puVar6 = (undefined8 *)PTR_DAT_06077fc0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06077fc8;
        puVar6 = (undefined8 *)PTR_DAT_06077fc0;
      }
    }
    else {
      lVar2 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
      if (lVar2 == 0) {
        return;
      }
      puVar5 = (undefined8 *)PTR_DAT_06079a98;
      puVar6 = (undefined8 *)PTR_DAT_06079a90;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar5 = (undefined8 *)PTR_DAT_06079a98;
        puVar6 = (undefined8 *)PTR_DAT_06079a90;
      }
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar5,*puVar6,0);
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),uVar4,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
LAB_02c4eeb8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


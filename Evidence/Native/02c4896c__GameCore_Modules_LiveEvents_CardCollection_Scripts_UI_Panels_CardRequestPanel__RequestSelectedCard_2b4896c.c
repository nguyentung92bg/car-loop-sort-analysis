/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$RequestSelectedCard
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestSelectedCard (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$RequestSelectedCard
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestSelectedCard
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestSelectedCard_2b4896c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];
  
  if ((bRam000000000646ebc6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02c489ac to 02d489b3 has its CatchHandler @ 02c489f8 */
    FUN_028c25b8(PTR_DAT_06078ee0);
    FUN_028c25b8(PTR_DAT_06072530);
                    /* try { // try from 02c489c4 to 02d489cf has its CatchHandler @ 02c489f4 */
    FUN_028c25b8(PTR_DAT_06077fc0);
                    /* try { // try from 02c489d4 to 02d489d7 has its CatchHandler @ 02c48a54 */
                    /* try { // try from 02c489d8 to 02d489db has its CatchHandler @ 02c48a50 */
    FUN_028c25b8(PTR_DAT_0607f2a8);
                    /* try { // try from 02c489dc to 02d489df has its CatchHandler @ 02c48a38 */
                    /* try { // try from 02c489e0 to 02d489e3 has its CatchHandler @ 02c48a20 */
                    /* try { // try from 02c489e4 to 02d489e7 has its CatchHandler @ 02c48a58 */
    FUN_028c25b8(PTR_DAT_06077fc8);
                    /* try { // try from 02c489e8 to 02d489eb has its CatchHandler @ 02c48a0c */
                    /* try { // try from 02c489ec to 02d489f3 has its CatchHandler @ 02c48a44 */
    FUN_028c25b8(PTR_DAT_0607f2b0);
                    /* catch() { ... } // from try @ 02c489c4 with catch @ 02c489f4
                       try { // try from 02c489f4 to 02d48a6f has its CatchHandler @ 02c48428 */
                    /* catch() { ... } // from try @ 02c489ac with catch @ 02c489f8 */
    bRam000000000646ebc6 = 1;
  }
  puVar1 = PTR_DAT_06072530;
                    /* catch() { ... } // from try @ 02c485a0 with catch @ 02c489fc */
  auStack_48[0] = 0;
                    /* catch() { ... } // from try @ 02c488e0 with catch @ 02c48a00 */
                    /* catch() { ... } // from try @ 02c488ec with catch @ 02c48a04 */
                    /* catch() { ... } // from try @ 02c48758 with catch @ 02c48a08 */
                    /* catch() { ... } // from try @ 02c489e8 with catch @ 02c48a0c */
                    /* catch() { ... } // from try @ 02c4887c with catch @ 02c48a10 */
  uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x60),0);
  puVar2 = PTR_DAT_060727c8;
                    /* catch() { ... } // from try @ 02c48864 with catch @ 02c48a14 */
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c48720 with catch @ 02c48a54
                       catch() { ... } // from try @ 02c489d4 with catch @ 02c48a54 */
                    /* catch() { ... } // from try @ 02c4854c with catch @ 02c48a58
                       catch() { ... } // from try @ 02c489e4 with catch @ 02c48a58 */
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02c48a70 to 02d48a87 has its CatchHandler @ 02c48b64 */
    uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
    if ((uVar3 & 1) != 0) {
      auStack_48[0] =
           _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestCardAsync_2b48b9c
                     (param_1,*(undefined8 *)(param_1 + 0x60));
                    /* try { // try from 02c48a88 to 02d48b53 has its CatchHandler @ 02c48428 */
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
      return;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    if ((lVar7 == 0) ||
       (lVar7 = System_Lazy_object___get_Value_34b5d60(lVar7,*(undefined8 *)PTR_DAT_06073320),
       lVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _Project_Scripts_Backend_Services_TimeService__GetSystemTime_2cd95cc(auStack_40,lVar7,0);
    Cysharp_Threading_Tasks_UniTaskExtensions__Forget_Nullable_long___329c5e4
              (auStack_40,*(undefined8 *)PTR_DAT_06078ee0);
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar7 == 0) {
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
                    /* catch() { ... } // from try @ 02c485b0 with catch @ 02c48a18 */
                    /* catch() { ... } // from try @ 02c48584 with catch @ 02c48a1c */
                    /* catch() { ... } // from try @ 02c489e0 with catch @ 02c48a20 */
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
                    /* catch() { ... } // from try @ 02c487c4 with catch @ 02c48a24 */
    if (lVar7 == 0) {
      return;
    }
                    /* catch() { ... } // from try @ 02c48770 with catch @ 02c48a28 */
                    /* catch() { ... } // from try @ 02c4875c with catch @ 02c48a2c */
                    /* catch() { ... } // from try @ 02c48740 with catch @ 02c48a30 */
                    /* catch() { ... } // from try @ 02c4872c with catch @ 02c48a34 */
                    /* catch() { ... } // from try @ 02c4852c with catch @ 02c48a38
                       catch() { ... } // from try @ 02c489dc with catch @ 02c48a38 */
    puVar5 = (undefined8 *)PTR_DAT_0607f2a8;
    puVar6 = (undefined8 *)PTR_DAT_0607f2b0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02c485d0 with catch @ 02c48a3c */
      FUN_028c272c();
      puVar5 = (undefined8 *)PTR_DAT_0607f2a8;
      puVar6 = (undefined8 *)PTR_DAT_0607f2b0;
    }
  }
                    /* catch() { ... } // from try @ 02c48a70 with catch @ 02c48b64
                       catch() { ... } // from try @ 02c48b54 with catch @ 02c48b64 */
                    /* try { // try from 02c48b68 to 02d48b6b has its CatchHandler @ 02c48b74 */
                    /* try { // try from 02c48b6c to 02d48b77 has its CatchHandler @ 02c48428 */
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar5,*puVar6,0);
                    /* catch() { ... } // from try @ 02c48b68 with catch @ 02c48b74 */
                    /* try { // try from 02c48b84 to 02d48d2b has its CatchHandler @ 02c48b84
                       catch() { ... } // from try @ 02c48b84 with catch @ 02c48b84
                       catch() { ... } // from try @ 02c494b4 with catch @ 02c48b84
                       catch() { ... } // from try @ 02c49a80 with catch @ 02c48b84
                       catch() { ... } // from try @ 02c49c20 with catch @ 02c48b84
                       catch() { ... } // from try @ 02c49c70 with catch @ 02c48b84 */
  (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar4,*(undefined8 *)(lVar7 + 0x28));
  return;
}


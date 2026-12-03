/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimer
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$SyncInventoryItemTimer
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SyncInventoryItemTimer_2ba8070
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if ((bRam000000000646ef22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ef22 = 1;
  }
  puVar1 = PTR_DAT_06072490;
  if (param_2 != (long *)0x0) {
    auVar4 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                      (auVar4._0_8_,auVar4._8_8_);
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
                    /* try { // try from 02ca810c to 02da8117 has its CatchHandler @ 02ca8184 */
      if (lVar3 == 0) goto LAB_02ca81b0;
      _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncInfinityTimer_2bae794
                (param_1,lVar3,param_2);
                    /* try { // try from 02ca812c to 02da8133 has its CatchHandler @ 02ca816c */
      _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncClassicTimer_2bae8e8
                (param_1,lVar3,param_2);
      puVar1 = PTR_DAT_06070fe0;
      lVar3 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* try { // try from 02ca8144 to 02da814f has its CatchHandler @ 02ca8168 */
        FUN_028c272c();
        lVar3 = *(long *)puVar1;
      }
      lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x58);
                    /* try { // try from 02ca8154 to 02da8157 has its CatchHandler @ 02ca81a4 */
      if (lVar3 != 0) {
                    /* try { // try from 02ca8158 to 02da815b has its CatchHandler @ 02ca81a0 */
                    /* try { // try from 02ca815c to 02da815f has its CatchHandler @ 02ca8198 */
                    /* try { // try from 02ca8160 to 02da8163 has its CatchHandler @ 02ca8194 */
                    /* try { // try from 02ca8164 to 02da8167 has its CatchHandler @ 02ca81a8 */
        auVar4 = (**(code **)(*param_2 + 0x188))(param_2,*(undefined8 *)(*param_2 + 400));
                    /* catch() { ... } // from try @ 02ca8144 with catch @ 02ca8168
                       try { // try from 02ca8168 to 02da81c3 has its CatchHandler @ 02ca7c84 */
                    /* catch() { ... } // from try @ 02ca812c with catch @ 02ca816c */
                    /* catch() { ... } // from try @ 02ca7f74 with catch @ 02ca8170 */
                    /* catch() { ... } // from try @ 02ca7f7c with catch @ 02ca8174 */
                    /* catch() { ... } // from try @ 02ca7f50 with catch @ 02ca8178 */
                    /* catch() { ... } // from try @ 02ca7f44 with catch @ 02ca817c */
                    /* catch() { ... } // from try @ 02ca7edc with catch @ 02ca8180 */
                    /* catch() { ... } // from try @ 02ca7f9c with catch @ 02ca8184
                       catch() { ... } // from try @ 02ca810c with catch @ 02ca8184 */
                    /* catch() { ... } // from try @ 02ca7eb0 with catch @ 02ca8188 */
                    /* catch() { ... } // from try @ 02ca7ef4 with catch @ 02ca818c */
                    /* catch() { ... } // from try @ 02ca7e3c with catch @ 02ca8190 */
                    /* catch() { ... } // from try @ 02ca8160 with catch @ 02ca8194 */
                    /* WARNING: Could not recover jumptable at 0x02ca8198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02ca815c with catch @ 02ca8198 */
        (**(code **)(lVar3 + 0x18))
                  (*(undefined4 *)((long)param_2 + 0x34),*(undefined8 *)(lVar3 + 0x40),auVar4._0_8_,
                   auVar4._8_8_,*(undefined8 *)(lVar3 + 0x28));
        return;
      }
    }
                    /* catch() { ... } // from try @ 02ca7e54 with catch @ 02ca819c */
                    /* catch() { ... } // from try @ 02ca8158 with catch @ 02ca81a0 */
                    /* catch() { ... } // from try @ 02ca8154 with catch @ 02ca81a4 */
                    /* catch() { ... } // from try @ 02ca7d9c with catch @ 02ca81a8
                       catch() { ... } // from try @ 02ca7e90 with catch @ 02ca81a8
                       catch() { ... } // from try @ 02ca8048 with catch @ 02ca81a8
                       catch() { ... } // from try @ 02ca8164 with catch @ 02ca81a8 */
                    /* catch() { ... } // from try @ 02ca7d6c with catch @ 02ca81ac
                       catch() { ... } // from try @ 02ca7e18 with catch @ 02ca81ac */
    return;
  }
LAB_02ca81b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


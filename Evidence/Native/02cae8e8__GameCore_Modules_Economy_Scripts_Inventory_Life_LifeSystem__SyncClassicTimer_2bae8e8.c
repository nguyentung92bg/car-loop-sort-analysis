/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncClassicTimer
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncClassicTimer (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncClassicTimer
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncClassicTimer
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* lifeData, float seconds, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncClassicTimer_2bae8e8
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lStack_40;
  undefined8 uStack_38;
  
                    /* try { // try from 02cae8f8 to 02dae903 has its CatchHandler @ 02caea60 */
  if ((bRam000000000646ef8c & 1) == 0) {
                    /* try { // try from 02cae918 to 02dae91f has its CatchHandler @ 02cae9e4 */
    FUN_028c25b8(PTR_DAT_060723e0);
    bRam000000000646ef8c = 1;
  }
                    /* try { // try from 02cae930 to 02dae93b has its CatchHandler @ 02cae9e0 */
  uStack_38 = 0;
  lStack_40 = param_3;
  thunk_FUN_028d9024(&lStack_40,param_3);
  uStack_38 = param_2;
  uVar2 = thunk_FUN_028d9024(&uStack_38,param_2);
                    /* try { // try from 02cae950 to 02dae95b has its CatchHandler @ 02caea5c */
  if (lStack_40 != 0) {
    uVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem___SyncClassicTimer_g__GetSyncClassicTimer_26_0_2baea14
                      (*(undefined4 *)(lStack_40 + 0x30),param_1,uVar2,
                       *(undefined4 *)(lStack_40 + 0x20),&lStack_40);
    lVar4 = lStack_40;
    if (lStack_40 != 0) {
                    /* try { // try from 02cae974 to 02dae97b has its CatchHandler @ 02cae9dc */
      iVar1 = (int)uVar2 - *(int *)(lStack_40 + 0x20);
      if (0 < iVar1) {
                    /* try { // try from 02cae98c to 02dae997 has its CatchHandler @ 02cae9d8 */
        lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (param_2);
        if (lVar4 == lVar3) {
                    /* try { // try from 02cae9a8 to 02dae9ab has its CatchHandler @ 02caea68 */
                    /* try { // try from 02cae9ac to 02dae9af has its CatchHandler @ 02caea50 */
                    /* try { // try from 02cae9b0 to 02dae9b3 has its CatchHandler @ 02caea64 */
                    /* try { // try from 02cae9b4 to 02dae9b7 has its CatchHandler @ 02caea40 */
          lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
                    /* try { // try from 02cae9b8 to 02dae9bb has its CatchHandler @ 02caea4c */
                    /* try { // try from 02cae9bc to 02dae9bf has its CatchHandler @ 02caea38 */
                    /* try { // try from 02cae9c0 to 02dae9c3 has its CatchHandler @ 02caea48 */
          System_Object___ctor_4ef61b4(lVar4,0);
                    /* try { // try from 02cae9c4 to 02dae9c7 has its CatchHandler @ 02caea2c */
                    /* try { // try from 02cae9c8 to 02dae9cb has its CatchHandler @ 02caea78 */
                    /* try { // try from 02cae9cc to 02dae9cf has its CatchHandler @ 02caea28 */
                    /* try { // try from 02cae9d0 to 02dae9d3 has its CatchHandler @ 02caea1c */
                    /* try { // try from 02cae9d4 to 02dae9d7 has its CatchHandler @ 02caea04 */
                    /* catch() { ... } // from try @ 02cae98c with catch @ 02cae9d8
                       try { // try from 02cae9d8 to 02daea8f has its CatchHandler @ 02cae2a0 */
                    /* catch() { ... } // from try @ 02cae974 with catch @ 02cae9dc */
          *(undefined8 *)(lVar4 + 0x10) = _UNK_0127e920;
                    /* catch() { ... } // from try @ 02cae930 with catch @ 02cae9e0 */
          *(int *)(lVar4 + 0x18) = iVar1;
                    /* catch() { ... } // from try @ 02cae918 with catch @ 02cae9e4 */
          _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(lVar4,2,0,0);
                    /* catch() { ... } // from try @ 02cae734 with catch @ 02cae9e8 */
                    /* catch() { ... } // from try @ 02cae57c with catch @ 02cae9ec */
          if (lStack_40 == 0) goto LAB_02caea10;
        }
        else {
                    /* try { // try from 02cae99c to 02dae99f has its CatchHandler @ 02caea70 */
          if (lStack_40 == 0) goto LAB_02caea10;
                    /* try { // try from 02cae9a0 to 02dae9a3 has its CatchHandler @ 02caea54 */
          *(int *)(lStack_40 + 0x20) = (int)uVar2;
                    /* try { // try from 02cae9a4 to 02dae9a7 has its CatchHandler @ 02caea74 */
        }
      }
                    /* catch() { ... } // from try @ 02cae73c with catch @ 02cae9f0 */
                    /* catch() { ... } // from try @ 02cae708 with catch @ 02cae9f4 */
      *(int *)(lStack_40 + 0x30) = (int)((ulong)uVar2 >> 0x20);
                    /* catch() { ... } // from try @ 02cae700 with catch @ 02cae9f8 */
                    /* catch() { ... } // from try @ 02cae6e4 with catch @ 02cae9fc */
                    /* catch() { ... } // from try @ 02cae6d0 with catch @ 02caea00 */
                    /* catch() { ... } // from try @ 02cae9d4 with catch @ 02caea04 */
                    /* catch() { ... } // from try @ 02cae584 with catch @ 02caea08 */
                    /* catch() { ... } // from try @ 02cae6a8 with catch @ 02caea0c */
      return;
    }
  }
LAB_02caea10:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cae550 with catch @ 02caea10 */
  FUN_028c284c();
}


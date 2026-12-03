/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$SetDefaultValues
void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__SetDefaultValues (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$SetDefaultValues
   void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__SetDefaultValues
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__SetDefaultValues_2bb501c
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar4 = PTR_DAT_06072490;
  if ((bRam000000000646efc8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02cb504c to 02db504f has its CatchHandler @ 02cb5070 */
                    /* try { // try from 02cb5050 to 02db5053 has its CatchHandler @ 02cb506c */
    bRam000000000646efc8 = 1;
  }
                    /* try { // try from 02cb5054 to 02db5057 has its CatchHandler @ 02cb5068 */
                    /* try { // try from 02cb5058 to 02db5097 has its CatchHandler @ 02cb4da0 */
  uVar7 = *(undefined8 *)(param_1 + 0x18);
                    /* catch() { ... } // from try @ 02cb500c with catch @ 02cb505c */
                    /* catch() { ... } // from try @ 02cb4f7c with catch @ 02cb5060 */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02cb4ff8 with catch @ 02cb5064 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02cb5054 with catch @ 02cb5068 */
                    /* catch() { ... } // from try @ 02cb5050 with catch @ 02cb506c */
                    /* catch() { ... } // from try @ 02cb504c with catch @ 02cb5070 */
  if (cRam000000000646f075 == '\0') {
                    /* catch() { ... } // from try @ 02cb4f8c with catch @ 02cb5074 */
                    /* catch() { ... } // from try @ 02cb4ef8 with catch @ 02cb5078 */
                    /* catch() { ... } // from try @ 02cb4fc8 with catch @ 02cb507c */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* catch() { ... } // from try @ 02cb4f38 with catch @ 02cb5080 */
    cRam000000000646f075 = '\x01';
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02cb5098 to 02db509b has its CatchHandler @ 02cb50c4 */
    lVar5 = *(long *)puVar4;
  }
                    /* try { // try from 02cb509c to 02db50d3 has its CatchHandler @ 02cb4da0 */
  **(undefined8 **)(lVar5 + 0xb8) = uVar7;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar4 + 0xb8),uVar7);
  uVar7 = *(undefined8 *)(param_1 + 0x20);
  if (cRam000000000646f076 == '\0') {
                    /* catch() { ... } // from try @ 02cb5098 with catch @ 02cb50c4 */
    FUN_028c25b8(PTR_DAT_06072490);
                    /* try { // try from 02cb50d4 to 02db50db has its CatchHandler @ 02cb50f0 */
    cRam000000000646f076 = '\x01';
  }
  lVar5 = *(long *)puVar4;
                    /* try { // try from 02cb50dc to 02db50e7 has its CatchHandler @ 02cb4da0 */
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02cb50e8 to 02db50ef has its CatchHandler @ 02cb50f0 */
    lVar5 = *(long *)puVar4;
  }
                    /* catch() { ... } // from try @ 02cb50d4 with catch @ 02cb50f0
                       catch() { ... } // from try @ 02cb50e8 with catch @ 02cb50f0 */
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 8);
  *puVar6 = uVar7;
  thunk_FUN_028d9024(puVar6,uVar7);
  uVar7 = *(undefined8 *)(param_1 + 0x28);
  if (cRam000000000646f077 == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646f077 = '\x01';
  }
  lVar5 = *(long *)puVar4;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar4;
  }
  puVar6 = (undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10);
  *puVar6 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


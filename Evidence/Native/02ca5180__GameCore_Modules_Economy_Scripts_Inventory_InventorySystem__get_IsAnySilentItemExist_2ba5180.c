/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_IsAnySilentItemExist
bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_IsAnySilentItemExist (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$get_IsAnySilentItemExist
   bool _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_IsAnySilentItemExist (const
   MethodInfo* method); */

byte _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_IsAnySilentItemExist_2ba5180
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_06072490;
                    /* try { // try from 02ca5180 to 02da518b has its CatchHandler @ 02ca58d4 */
                    /* try { // try from 02ca5190 to 02da5197 has its CatchHandler @ 02ca58d0 */
  if ((bRam000000000646ef11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081188);
    FUN_028c25b8(PTR_DAT_06081190);
    FUN_028c25b8(PTR_DAT_06081198);
    FUN_028c25b8(PTR_DAT_060811a0);
                    /* try { // try from 02ca51d8 to 02da5203 has its CatchHandler @ 02ca58c0 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060811a8);
    bRam000000000646ef11 = 1;
  }
  lVar4 = *(long *)puVar1;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06081198;
  puVar1 = PTR_DAT_06081190;
                    /* try { // try from 02ca5214 to 02da521b has its CatchHandler @ 02ca58a8 */
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02ca5224 to 02da522b has its CatchHandler @ 02ca58a4 */
  System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___GetEnumerator_466da44
            (&uStack_60,lVar4,*(undefined8 *)PTR_DAT_06081188);
  do {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator_ValueTuple_ItemID__Int32Enum___int___MoveNext_4890534
                      (&uStack_60,*(undefined8 *)puVar2);
    if ((bVar3 & 1) == 0) {
      iVar5 = 5;
      goto LAB_02ca5270;
    }
  } while ((int)uStack_38 < 1);
                    /* try { // try from 02ca5264 to 02da528f has its CatchHandler @ 02ca58bc */
  iVar5 = 4;
LAB_02ca5270:
  System_Collections_Generic_Dictionary_Enumerator_ValueTuple_ItemID__Int32Enum___int___Dispose_4890674
            (&uStack_60,*(undefined8 *)puVar1);
                    /* try { // try from 02ca5294 to 02da529f has its CatchHandler @ 02ca58a0 */
  return bVar3 & iVar5 == 4;
}


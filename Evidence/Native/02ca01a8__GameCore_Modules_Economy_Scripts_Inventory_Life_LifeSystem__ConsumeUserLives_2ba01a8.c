/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLives
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLives (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLives
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLives
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t source, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLives_2ba01a8
          (undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
                    /* try { // try from 02ca01bc to 02da01d3 has its CatchHandler @ 02ca02b0 */
  if ((bRam000000000646ef95 & 1) == 0) {
                    /* try { // try from 02ca01d4 to 02da029f has its CatchHandler @ 02c9fd94 */
    FUN_028c25b8(PTR_DAT_06079050);
    FUN_028c25b8(PTR_DAT_06079058);
    FUN_028c25b8(PTR_DAT_06079060);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06079078);
    FUN_028c25b8(PTR_DAT_06080f60);
    FUN_028c25b8(PTR_DAT_06080f68);
    bRam000000000646ef95 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874(param_1)
  ;
  if (lVar5 != 0) {
    if ((*(long *)(lVar5 + 0x48) == 0) || (*(int *)(*(long *)(lVar5 + 0x48) + 0x18) < 1)) {
      return 0;
    }
    iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IncreasableLifeCount_2b9f610
                      (param_1);
    lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                      (param_1);
    if ((lVar5 != 0) && (*(long *)(lVar5 + 0x48) != 0)) {
      iVar1 = *(int *)(*(long *)(lVar5 + 0x48) + 0x18);
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
                    /* try { // try from 02ca02a0 to 02da02af has its CatchHandler @ 02ca02b0 */
      if (((lVar5 != 0) && (*(long *)(lVar5 + 0x48) != 0)) &&
         (lVar5 = System_Collections_Generic_List_object___GetRange_35b4460
                            (*(long *)(lVar5 + 0x48),0,iVar3,*(undefined8 *)PTR_DAT_06080f60),
         lVar5 != 0)) {
                    /* catch() { ... } // from try @ 02ca01bc with catch @ 02ca02b0
                       catch() { ... } // from try @ 02ca02a0 with catch @ 02ca02b0 */
                    /* try { // try from 02ca02b4 to 02da02b7 has its CatchHandler @ 02ca02c0 */
                    /* try { // try from 02ca02b8 to 02da02c3 has its CatchHandler @ 02c9fd94 */
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_48,lVar5,*(undefined8 *)PTR_DAT_06079078);
        puVar2 = PTR_DAT_06079058;
                    /* catch() { ... } // from try @ 02ca02b4 with catch @ 02ca02c0 */
        uVar7 = 0;
                    /* try { // try from 02ca02d0 to 02da03c3 has its CatchHandler @ 02ca02d0
                       catch() { ... } // from try @ 02ca02d0 with catch @ 02ca02d0
                       catch() { ... } // from try @ 02ca09f0 with catch @ 02ca02d0
                       catch() { ... } // from try @ 02ca0b58 with catch @ 02ca02d0
                       catch() { ... } // from try @ 02ca0c18 with catch @ 02ca02d0
                       catch() { ... } // from try @ 02ca0cfc with catch @ 02ca02d0 */
        while (uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                 (&uStack_48,*(undefined8 *)puVar2), (uVar6 & 1) != 0) {
          if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLife_2baf758
                            (param_1,*(undefined4 *)(lStack_38 + 0x10),param_2,0);
          uVar7 = uVar7 | uVar4;
        }
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)PTR_DAT_06079050);
        if ((uVar7 & 1) == 0) {
          return 0;
        }
        if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
        return 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


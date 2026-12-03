/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$OnGameStatusChanged
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnGameStatusChanged (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t gameStatus, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$OnGameStatusChanged
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnGameStatusChanged
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t gameStatus, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__OnGameStatusChanged_2bae394
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ef88 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_060787c0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ef88 = 1;
  }
  auStack_28[0] = 0;
  lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar2 != 0) {
    uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar2,4,0);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 02cae4cc to 02dae4d3 has its CatchHandler @ 02caea64 */
      lVar2 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar2 != 0) {
        uVar3 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894(lVar2,0x200,0);
        if ((uVar3 & 1) == 0) {
          return;
        }
        uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeDecreased_2baad5c
                          ();
        if ((uVar3 & 1) == 0) {
          return;
        }
                    /* try { // try from 02cae4f0 to 02dae4f7 has its CatchHandler @ 02caea3c */
        if (cRam000000000646d985 == '\0') {
          uVar3 = FUN_028c25b8(PTR_DAT_060730b0);
                    /* try { // try from 02cae504 to 02dae50b has its CatchHandler @ 02caea34 */
          cRam000000000646d985 = '\x01';
        }
                    /* try { // try from 02cae50c to 02dae51f has its CatchHandler @ 02caea30 */
        if (**(char **)(*(long *)PTR_DAT_060730b0 + 0xb8) == '\0') {
          return;
        }
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__DecreaseLifeCount_2baadc4
                  (uVar3,1);
                    /* try { // try from 02cae52c to 02dae533 has its CatchHandler @ 02caea20 */
        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
                    /* try { // try from 02cae540 to 02dae54f has its CatchHandler @ 02caea18 */
          FUN_028c272c();
        }
        _GameCore_Scripts_Gameplay_Data_GameplayHistory__Save_292b2b4(0);
        return;
      }
    }
    else {
      auStack_28[0] =
           _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives_2ba03d8
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (param_1);
      puVar1 = PTR_DAT_060727c8;
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 0x20) == 0) {
          if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a4 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02cae474 to 02dae477 has its CatchHandler @ 02caea44 */
            cRam000000000646e0a4 = '\x01';
          }
                    /* try { // try from 02cae478 to 02dae483 has its CatchHandler @ 02caea6c */
          lVar2 = *(long *)puVar1;
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
            lVar2 = *(long *)puVar1;
          }
                    /* try { // try from 02cae48c to 02dae497 has its CatchHandler @ 02caea58 */
          lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x38);
                    /* try { // try from 02cae4a0 to 02dae4b7 has its CatchHandler @ 02caea74 */
          if ((lVar2 == 0) ||
             (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060787c0),
             lVar2 == 0)) goto LAB_02cae55c;
          if (*(int *)(lVar2 + 0x1c) == 2) {
                    /* try { // try from 02cae4b8 to 02dae4bf has its CatchHandler @ 02caea68 */
            _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursive_2bae560
                      (param_1);
          }
        }
                    /* try { // try from 02cae550 to 02dae55f has its CatchHandler @ 02caea10 */
        return;
      }
    }
  }
LAB_02cae55c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


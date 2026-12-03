/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$PrepareAvailableHoldersForShuffle
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__PrepareAvailableHoldersForShuffle (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t shuffleLayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$PrepareAvailableHoldersForShuffle
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__PrepareAvailableHoldersForShuffle
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t
   shuffleLayer, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__PrepareAvailableHoldersForShuffle_2a1f53c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e220 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079df0);
    FUN_028c25b8(PTR_DAT_06079df8);
    FUN_028c25b8(PTR_DAT_060713d0);
    FUN_028c25b8(PTR_DAT_06079dd8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e220 = 1;
  }
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetLayerForAvailableHolders_2a1f494
            (param_1,param_2);
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar4 != 0)) &&
      (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x50), lVar4 != 0)) {
    _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_ShuffleBoosterOverlay__ShowForHolders_2a1f658
              (lVar4,*(undefined8 *)(param_1 + 0x30));
    puVar2 = PTR_DAT_06079df8;
    puVar1 = PTR_DAT_06079dd8;
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(lVar4 + 0x18) <= iVar5) {
          return;
        }
        lVar6 = **(long **)(*(long *)puVar1 + 0xb8);
        uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,iVar5,*(undefined8 *)puVar2);
        if (lVar6 == 0) break;
        _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__AddHighlightedUnit_2bf2d24
                  (lVar6,uVar3,0);
        lVar4 = *(long *)(param_1 + 0x30);
        iVar5 = iVar5 + 1;
      } while (lVar4 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


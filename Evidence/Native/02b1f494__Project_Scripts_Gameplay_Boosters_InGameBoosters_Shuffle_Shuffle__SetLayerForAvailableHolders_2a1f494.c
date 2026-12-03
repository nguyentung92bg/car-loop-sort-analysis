/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$SetLayerForAvailableHolders
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetLayerForAvailableHolders (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t targetLayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$SetLayerForAvailableHolders
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetLayerForAvailableHolders
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t
   targetLayer, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__SetLayerForAvailableHolders_2a1f494
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
  if ((bRam000000000646e221 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079df0);
    FUN_028c25b8(PTR_DAT_06079df8);
    bRam000000000646e221 = 1;
  }
  puVar1 = PTR_DAT_06079df8;
  lVar2 = *(long *)(param_1 + 0x30);
  if (lVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar3) {
        return;
      }
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar3,*(undefined8 *)puVar1);
                    /* try { // try from 02b1f500 to 02c1f6d3 has its CatchHandler @ 02b1f500
                       catch() { ... } // from try @ 02b1f500 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1f74c with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1f978 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fa40 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fab8 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fb3c with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fb88 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fba4 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fbf0 with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fc0c with catch @ 02b1f500
                       catch() { ... } // from try @ 02b1fc4c with catch @ 02b1f500 */
      if ((lVar2 == 0) ||
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0), lVar2 == 0)) break;
      UnityEngine_GameObject__set_layer_5868b34(lVar2,param_2,0);
      lVar2 = *(long *)(param_1 + 0x30);
      iVar3 = iVar3 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


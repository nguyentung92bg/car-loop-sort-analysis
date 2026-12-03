/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$CalculateCellSize
void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__CalculateCellSize (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount, UnityEngine_Vector2_o* calculatedCellSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$CalculateCellSize
   void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__CalculateCellSize
   (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount,
   UnityEngine_Vector2_o* calculatedCellSize, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__CalculateCellSize_28ff0b4
               (long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* catch() { ... } // from try @ 029fed68 with catch @ 029ff0b8 */
                    /* catch() { ... } // from try @ 029fede0 with catch @ 029ff0bc */
                    /* catch() { ... } // from try @ 029fee74 with catch @ 029ff0d0 */
                    /* catch() { ... } // from try @ 029fec80 with catch @ 029ff0d4 */
                    /* catch() { ... } // from try @ 029fed40 with catch @ 029ff0d8 */
                    /* catch() { ... } // from try @ 029fecd4 with catch @ 029ff0dc
                       catch() { ... } // from try @ 029fef94 with catch @ 029ff0dc
                       catch() { ... } // from try @ 029ff008 with catch @ 029ff0dc */
                    /* catch() { ... } // from try @ 029fedb8 with catch @ 029ff0e0 */
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* catch() { ... } // from try @ 029fefd4 with catch @ 029ff0e4 */
  thunk_FUN_028d9024(&lStack_58,param_1);
                    /* catch() { ... } // from try @ 029fef08 with catch @ 029ff0e8 */
  uVar3 = NEON_smax(*(undefined8 *)(param_1 + 0x84),0x100000001,4);
  iVar2 = (int)uVar3;
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = param_2 / iVar2;
  }
                    /* try { // try from 029ff104 to 02aff35f has its CatchHandler @ 029ff104
                       catch() { ... } // from try @ 029ff104 with catch @ 029ff104
                       catch() { ... } // from try @ 029ff4dc with catch @ 029ff104 */
  iVar4 = (int)((ulong)uVar3 >> 0x20);
  if (param_2 != iVar1 * iVar2 && -1 < param_2 - iVar1 * iVar2) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 <= iVar4) {
    iVar4 = iVar1;
  }
  if (iVar1 < 1) {
    iVar4 = 1;
  }
  *(undefined8 *)(param_1 + 0x84) = uVar3;
  uStack_48 = CONCAT44(uStack_48._4_4_,param_2);
  uStack_50._4_4_ = iVar4;
  if (iVar2 < param_2) {
    if (cRam000000000646d881 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646d881 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar1 = -0x80000000;
    if ((float)(int)((float)param_2 / (float)iVar4) != INFINITY) {
      iVar1 = (int)((float)param_2 / (float)iVar4);
    }
  }
  else {
    iVar1 = param_2;
    if (iVar2 <= param_2) {
      iVar1 = iVar2;
    }
  }
  uStack_50 = CONCAT44(uStack_50._4_4_,iVar1);
  _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___CalculateCellSize_g__CalculateSizes_5_0_28ff1c4
            (param_1,param_3,&lStack_58);
  return;
}


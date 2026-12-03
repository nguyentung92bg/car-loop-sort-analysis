/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$GetHeight
float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__GetHeight (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$GetHeight
   float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__GetHeight
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this,
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Interfaces_IPooledScrollRectElementData_o*
   data, const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__GetHeight_29c8c04
                (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  char *pcVar3;
  float fVar4;
  undefined8 in_d3;
  undefined8 uStack_18;
  
                    /* try { // try from 02ac8c0c to 02bc8c13 has its CatchHandler @ 02ac8d74 */
  if ((bRam000000000646df1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072350);
                    /* try { // try from 02ac8c30 to 02bc8c33 has its CatchHandler @ 02ac8c58 */
    FUN_028c25b8(PTR_DAT_06072358);
                    /* try { // try from 02ac8c38 to 02bc8c3b has its CatchHandler @ 02ac8c54 */
    FUN_028c25b8(PTR_DAT_06072360);
                    /* try { // try from 02ac8c40 to 02bc8c43 has its CatchHandler @ 02ac8c48 */
                    /* try { // try from 02ac8c44 to 02bc8c73 has its CatchHandler @ 02ac8798 */
                    /* catch() { ... } // from try @ 02ac8c40 with catch @ 02ac8c48 */
    FUN_028c25b8(PTR_DAT_06072368);
                    /* catch() { ... } // from try @ 02ac8be0 with catch @ 02ac8c4c */
                    /* catch() { ... } // from try @ 02ac8bc8 with catch @ 02ac8c50 */
                    /* catch() { ... } // from try @ 02ac8c38 with catch @ 02ac8c54 */
    FUN_028c25b8(PTR_DAT_06073c78);
                    /* catch() { ... } // from try @ 02ac8c30 with catch @ 02ac8c58 */
                    /* catch() { ... } // from try @ 02ac8bb4 with catch @ 02ac8c5c */
    FUN_028c25b8(PTR_DAT_06077e38);
    bRam000000000646df1c = 1;
  }
  pcVar3 = (char *)(param_1 + 0xa4);
                    /* try { // try from 02ac8c74 to 02bc8c77 has its CatchHandler @ 02ac8d54 */
  if (*pcVar3 == '\0') {
                    /* try { // try from 02ac8c78 to 02bc8c9b has its CatchHandler @ 02ac8798 */
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02ac8d00;
                    /* catch() { ... } // from try @ 02ac8a9c with catch @ 02ac8c80 */
                    /* catch() { ... } // from try @ 02ac8abc with catch @ 02ac8c84 */
    UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x28),0);
    uStack_18 = 0;
                    /* try { // try from 02ac8c9c to 02bc8c9f has its CatchHandler @ 02ac8d60 */
                    /* try { // try from 02ac8ca0 to 02bc8cef has its CatchHandler @ 02ac8798 */
    System_Nullable_float____ctor_37d9948(in_d3,&uStack_18,*(undefined8 *)PTR_DAT_06072358);
    *(undefined8 *)pcVar3 = uStack_18;
  }
  puVar1 = PTR_DAT_06072368;
  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4
                      (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
    fVar4 = (float)System_Nullable_float___get_Value_37d9960(pcVar3,*(undefined8 *)puVar1);
                    /* try { // try from 02ac8cf0 to 02bc8d07 has its CatchHandler @ 02ac8e74 */
    if ((uVar2 & 1) == 0) {
      fVar4 = fVar4 + 15.0;
    }
    return fVar4;
  }
LAB_02ac8d00:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


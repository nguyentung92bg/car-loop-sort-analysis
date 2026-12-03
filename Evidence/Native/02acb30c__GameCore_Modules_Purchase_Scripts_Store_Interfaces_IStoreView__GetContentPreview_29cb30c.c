/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$GetContentPreview
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__GetContentPreview (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, System_Collections_Generic_List_IStoreScrollRectElementData__o* data, float scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$GetContentPreview
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o
   _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__GetContentPreview
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this,
   System_Collections_Generic_List_IStoreScrollRectElementData__o* data, float scale, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__GetContentPreview_29cb30c
               (undefined8 param_1,long *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined1 auStack_88 [72];
  
  puVar2 = PTR_DAT_060778f8;
                    /* try { // try from 02acb32c to 02bcb333 has its CatchHandler @ 02acb4c8 */
  if ((bRam000000000646df37 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
                    /* try { // try from 02acb358 to 02bcb35b has its CatchHandler @ 02acb4ac */
                    /* try { // try from 02acb35c to 02bcb367 has its CatchHandler @ 02acb4c4 */
    FUN_028c25b8(PTR_DAT_06077ef8);
    FUN_028c25b8(PTR_DAT_06077f00);
    bRam000000000646df37 = 1;
  }
                    /* try { // try from 02acb374 to 02bcb37b has its CatchHandler @ 02acb4b0 */
  lVar4 = *param_2;
  uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02acb380 to 02bcb387 has its CatchHandler @ 02acb4b4 */
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
                    /* try { // try from 02acb390 to 02bcb393 has its CatchHandler @ 02acb4a8 */
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* try { // try from 02acb3b8 to 02bcb3cf has its CatchHandler @ 02acb4a0 */
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
        goto LAB_02acb3c4;
      }
      uVar7 = uVar7 - 1;
                    /* try { // try from 02acb39c to 02bcb39f has its CatchHandler @ 02acb4a4 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0xd);
LAB_02acb3c4:
  lVar4 = (*(code *)*puVar3)(param_2,puVar3[1]);
  if (lVar4 != 0) {
    lVar5 = *param_2;
    lVar4 = *(long *)(lVar4 + 0x50);
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
          goto LAB_02acb428;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
                    /* try { // try from 02acb410 to 02bcb42b has its CatchHandler @ 02acb490 */
    puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0xd);
LAB_02acb428:
                    /* try { // try from 02acb42c to 02bcb45f has its CatchHandler @ 02acb1b0 */
    lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
    if (lVar5 != 0) {
      lVar6 = *param_2;
      uVar1 = *(undefined4 *)(lVar5 + 0x20);
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                    /* try { // try from 02acb47c to 02bcb47f has its CatchHandler @ 02acb494 */
                    /* try { // try from 02acb480 to 02bcb483 has its CatchHandler @ 02acb48c */
                    /* try { // try from 02acb484 to 02bcb4df has its CatchHandler @ 02acb1b0 */
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xd) * 0x10 + 0x138);
            goto LAB_02acb48c;
          }
                    /* try { // try from 02acb460 to 02bcb463 has its CatchHandler @ 02acb4c0 */
          uVar7 = uVar7 - 1;
                    /* try { // try from 02acb464 to 02bcb467 has its CatchHandler @ 02acb4bc */
          piVar8 = piVar8 + 4;
                    /* try { // try from 02acb468 to 02bcb46b has its CatchHandler @ 02acb4b8 */
        } while (uVar7 != 0);
      }
                    /* try { // try from 02acb46c to 02bcb46f has its CatchHandler @ 02acb49c */
                    /* try { // try from 02acb470 to 02bcb473 has its CatchHandler @ 02acb1b0 */
                    /* try { // try from 02acb474 to 02bcb47b has its CatchHandler @ 02acb498 */
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0xd);
LAB_02acb48c:
                    /* catch() { ... } // from try @ 02acb480 with catch @ 02acb48c */
                    /* catch() { ... } // from try @ 02acb410 with catch @ 02acb490 */
                    /* catch() { ... } // from try @ 02acb47c with catch @ 02acb494 */
      lVar5 = (*(code *)*puVar3)(param_2,puVar3[1]);
                    /* catch() { ... } // from try @ 02acb474 with catch @ 02acb498 */
                    /* catch() { ... } // from try @ 02acb46c with catch @ 02acb49c */
                    /* catch() { ... } // from try @ 02acb3b8 with catch @ 02acb4a0 */
                    /* catch() { ... } // from try @ 02acb39c with catch @ 02acb4a4 */
                    /* catch() { ... } // from try @ 02acb390 with catch @ 02acb4a8 */
                    /* catch() { ... } // from try @ 02acb358 with catch @ 02acb4ac */
      if (((lVar5 != 0) && (*(long *)(lVar5 + 0x28) != 0)) &&
         (UnityEngine_RectTransform__get_rect_5872aac(*(long *)(lVar5 + 0x28),0), lVar4 != 0)) {
                    /* catch() { ... } // from try @ 02acb374 with catch @ 02acb4b0 */
                    /* catch() { ... } // from try @ 02acb380 with catch @ 02acb4b4 */
                    /* catch() { ... } // from try @ 02acb468 with catch @ 02acb4b8 */
                    /* catch() { ... } // from try @ 02acb464 with catch @ 02acb4bc */
                    /* catch() { ... } // from try @ 02acb460 with catch @ 02acb4c0 */
                    /* catch() { ... } // from try @ 02acb35c with catch @ 02acb4c4 */
                    /* catch() { ... } // from try @ 02acb32c with catch @ 02acb4c8 */
        _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___CreateContentPreview_3864024
                  (auStack_88,lVar4,param_3,uVar1,*(undefined8 *)PTR_DAT_06077ef8);
                    /* try { // try from 02acb4e0 to 02bcb4e3 has its CatchHandler @ 02acb50c */
        func_0x05c86c40(param_1,auStack_88,0x48);
                    /* try { // try from 02acb4e4 to 02bcb51b has its CatchHandler @ 02acb1b0 */
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


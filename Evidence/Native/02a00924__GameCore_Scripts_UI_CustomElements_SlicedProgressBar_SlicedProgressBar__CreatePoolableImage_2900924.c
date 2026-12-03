/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$CreatePoolableImage
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__CreatePoolableImage (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, UnityEngine_Sprite_o* sprite, UnityEngine_RectTransform_o* parent, System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$CreatePoolableImage
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__CreatePoolableImage
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this,
   UnityEngine_Sprite_o* sprite, UnityEngine_RectTransform_o* parent,
   System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__CreatePoolableImage_2900924
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  puVar5 = PTR_DAT_06071438;
  if ((bRam000000000646d7c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726b8);
                    /* try { // try from 02a00968 to 02b0097b has its CatchHandler @ 02a00994 */
    FUN_028c25b8(PTR_DAT_060726c0);
    FUN_028c25b8(PTR_DAT_06071438);
                    /* try { // try from 02a0097c to 02b009c3 has its CatchHandler @ 02a00734 */
    bRam000000000646d7c7 = 1;
  }
  if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02a00968 with catch @ 02a00994 */
                    /* catch() { ... } // from try @ 02a008e0 with catch @ 02a009ac */
    uVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)puVar5 + 0xb8),0x3f7,param_3,0,0,0,0,
                       *(undefined8 *)PTR_DAT_060726c0);
                    /* try { // try from 02a009c4 to 02b00c13 has its CatchHandler @ 02a009c4
                       catch() { ... } // from try @ 02a009c4 with catch @ 02a009c4
                       catch() { ... } // from try @ 02a00d94 with catch @ 02a009c4 */
    (**(code **)(*param_1 + 0x4c8))(param_1,uVar6,param_2,*(undefined8 *)(*param_1 + 0x4d0));
    if (param_4 != 0) {
      lVar8 = *(long *)(param_4 + 0x10);
      lVar9 = *(long *)PTR_DAT_060726b8;
      *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + 1;
      if (lVar8 != 0) {
        uVar2 = *(uint *)(param_4 + 0x18);
        if (uVar2 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(param_4 + 0x18) = uVar2 + 1;
          puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
          *puVar7 = uVar6;
        }
        else {
          uVar2 = *(uint *)(param_4 + 0x18);
          System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                    (param_4,uVar2 + 1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) +
                                                    0x70) + 0x20) + 0xc0) + 0x78));
          lVar8 = *(long *)(param_4 + 0x10);
          *(uint *)(param_4 + 0x18) = uVar2 + 1;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
          *puVar7 = uVar6;
        }
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


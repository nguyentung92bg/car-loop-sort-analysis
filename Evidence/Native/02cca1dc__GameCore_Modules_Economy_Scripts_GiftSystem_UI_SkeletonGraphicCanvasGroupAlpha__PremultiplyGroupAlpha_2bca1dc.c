/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$PremultiplyGroupAlpha
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__PremultiplyGroupAlpha (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, Spine_Unity_MeshGeneratorBuffers_o buffers, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$PremultiplyGroupAlpha
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__PremultiplyGroupAlpha
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this,
   Spine_Unity_MeshGeneratorBuffers_o buffers, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__PremultiplyGroupAlpha_2bca1dc
               (long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x218), lVar3 != 0)) {
    if ((*(char *)(lVar3 + 0x1a) != '\0') &&
       ((fVar5 = (float)_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__GetGroupAlpha_2bca2bc
                                  (), fVar5 < 1.0 && (0 < *param_2)))) {
      lVar3 = *(long *)(param_2 + 6);
      if (lVar3 == 0) goto LAB_02cca2b8;
      uVar1 = *(uint *)(lVar3 + 0x18);
      uVar4 = 0;
      do {
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar2 = *(uint *)(lVar3 + 0x20 + uVar4 * 4);
        *(uint *)(lVar3 + 0x20 + uVar4 * 4) =
             uVar2 & 0xff000000 | ((int)(fVar5 * (float)(uVar2 >> 0x10 & 0xff)) & 0xffU) << 0x10 |
             (int)(fVar5 * (float)(uVar2 & 0xff)) & 0xffU |
             ((int)(fVar5 * (float)(uVar2 >> 8 & 0xff)) & 0xffU) << 8;
        uVar4 = uVar4 + 1;
      } while ((long)uVar4 < (long)*param_2);
    }
    return;
  }
LAB_02cca2b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


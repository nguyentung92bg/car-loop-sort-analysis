/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$OnDisable
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__OnDisable (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.SkeletonGraphicCanvasGroupAlpha$$OnDisable
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__OnDisable
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_SkeletonGraphicCanvasGroupAlpha__OnDisable_2bca14c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06081df8;
  puVar1 = PTR_DAT_06081df0;
  if ((bRam000000000646f060 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081df0);
    FUN_028c25b8(PTR_DAT_06081df8);
    bRam000000000646f060 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  Spine_Unity_MeshGeneratorDelegate___ctor_5100160(uVar4,param_1,*(undefined8 *)puVar2,0);
  if (lVar7 != 0) {
    if ((bRam000000000647a235 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06081df0,uVar4,0);
      bRam000000000647a235 = 1;
    }
    puVar1 = PTR_DAT_06081df0;
    lVar8 = *(long *)(lVar7 + 0x278);
    while ((plVar5 = (long *)System_Delegate__Remove_4ef969c(lVar8,uVar4,0), plVar5 == (long *)0x0
           || (*plVar5 == *(long *)puVar1))) {
      lVar6 = FUN_02885d00(lVar7 + 0x278,plVar5,lVar8);
      bVar3 = lVar8 == lVar6;
      lVar8 = lVar6;
      if (bVar3) {
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar5);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


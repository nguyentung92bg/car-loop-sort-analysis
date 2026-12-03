/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$CacheAuthoredValues
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__CacheAuthoredValues (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderFrameParticle$$CacheAuthoredValues
   void 
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__CacheAuthoredValues
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__CacheAuthoredValues_2980748
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uStack_38;
  
  if ((bRam000000000646dc62 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070208);
    bRam000000000646dc62 = 1;
  }
  uStack_38 = 0;
  plVar3 = (long *)(param_4 + 0x40);
  if (*plVar3 != 0) {
    return;
  }
  if (*(long *)(param_4 + 0x20) != 0) {
    uVar1 = FUN_028c269c(*(undefined8 *)PTR_DAT_06070208,
                         *(undefined4 *)(*(long *)(param_4 + 0x20) + 0x18));
    *(undefined8 *)(param_4 + 0x40) = uVar1;
    thunk_FUN_028d9024(plVar3,uVar1);
    lVar2 = *(long *)(param_4 + 0x20);
    if (lVar2 != 0) {
      lVar5 = 0;
      lVar4 = 0;
      do {
        if ((int)*(uint *)(lVar2 + 0x18) <= (int)(uint)lVar4) {
          return;
        }
        if (*(uint *)(lVar2 + 0x18) <= (uint)lVar4) {
LAB_02a8084c:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar2 + lVar4 * 8 + 0x20);
        if (lVar2 == 0) break;
        lVar6 = *plVar3;
        uStack_38 = UnityEngine_ParticleSystem__get_shape_58c5494(lVar2,0);
        uVar7 = UnityEngine_ParticleSystem_ShapeModule__get_scale_58c5e08(&uStack_38,0);
        if (lVar6 == 0) break;
        lVar4 = lVar4 + 1;
        if (*(uint *)(lVar6 + 0x18) <= (int)lVar4 - 1U) goto LAB_02a8084c;
        lVar6 = lVar6 + lVar5;
        *(undefined4 *)(lVar6 + 0x20) = uVar7;
        *(undefined4 *)(lVar6 + 0x24) = param_2;
        *(undefined4 *)(lVar6 + 0x28) = param_3;
        lVar2 = *(long *)(param_4 + 0x20);
        lVar5 = lVar5 + 0xc;
      } while (lVar2 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


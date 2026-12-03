/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$StopParticle
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__StopParticle (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$StopParticle
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__StopParticle
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__StopParticle_297dedc
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc5e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(param_1,0,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(param_1 + 0x20);
  if (lVar6 != 0) {
    uVar1 = *(uint *)(lVar6 + 0x18);
    if (0 < (int)uVar1) {
      uVar7 = 0;
      do {
        if (uVar1 <= uVar7) goto LAB_02a7b430;
        lVar3 = *(long *)(lVar6 + (long)(int)uVar7 * 8 + 0x20);
        if (lVar3 == 0) goto LAB_02a7b434;
        UnityEngine_ParticleSystem__Stop_58c518c(lVar3,0,1,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar1);
    }
    lVar6 = *(long *)(param_1 + 0x28);
    if ((lVar6 != 0) && (uVar1 = *(uint *)(lVar6 + 0x18), 0 < (int)uVar1)) {
      lVar3 = 0;
      do {
        if (uVar1 <= (uint)lVar3) {
LAB_02a7b430:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar6 + 0x20 + lVar3 * 8);
        if (lVar4 == 0) goto LAB_02a7b434;
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar4,0,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < (int)uVar1);
    }
    return;
  }
LAB_02a7b434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


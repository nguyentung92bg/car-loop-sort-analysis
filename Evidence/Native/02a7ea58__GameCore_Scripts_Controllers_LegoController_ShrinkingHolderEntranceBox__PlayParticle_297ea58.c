/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$PlayParticle
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__PlayParticle (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle, float scale, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$PlayParticle
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__PlayParticle
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this,
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle_o* particle, float
   scale, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__PlayParticle_297ea58
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc5d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc5d = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x28),0), param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit_297ab2c();
  lVar6 = *(long *)(param_2 + 0x20);
  if (lVar6 != 0) {
    uVar1 = *(uint *)(lVar6 + 0x18);
    if (0 < (int)uVar1) {
      uVar7 = 0;
      do {
        if (uVar1 <= uVar7) goto LAB_02a7b618;
        lVar5 = *(long *)(lVar6 + (long)(int)uVar7 * 8 + 0x20);
        if (lVar5 == 0) goto LAB_02a7b61c;
        UnityEngine_ParticleSystem__Simulate_58c501c(0,lVar5,0,1,0);
        UnityEngine_ParticleSystem__Play_58c5084(lVar5,0,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar1);
    }
    lVar6 = *(long *)(param_2 + 0x28);
    if ((lVar6 != 0) && (uVar1 = *(uint *)(lVar6 + 0x18), 0 < (int)uVar1)) {
      lVar5 = 0;
      do {
        if (uVar1 <= (uint)lVar5) {
LAB_02a7b618:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar6 + 0x20 + lVar5 * 8);
        if (lVar4 == 0) goto LAB_02a7b61c;
        UnityEngine_TrailRenderer__Clear_5840fb4(lVar4,0);
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar4,1,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < (int)uVar1);
    }
    return;
  }
LAB_02a7b61c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


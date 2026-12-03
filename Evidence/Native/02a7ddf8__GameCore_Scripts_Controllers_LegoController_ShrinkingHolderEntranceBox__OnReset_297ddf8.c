/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnReset
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnReset (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$OnReset
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnReset
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__OnReset_297ddf8
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  
  if ((bRam000000000646dc56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc56 = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  plVar8 = (long *)(param_1 + 0x68);
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (*plVar8 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(*plVar8,0);
    if (*plVar8 != 0) {
      System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar8,0);
    }
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  thunk_FUN_028d9024(plVar8,0);
  uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar4,0,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
  uVar4 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar5 & 1) != 0) {
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x50),0,0);
  }
  _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__StopParticle_297dedc
            (*(undefined8 *)(param_1 + 0x30));
  puVar2 = PTR_DAT_0606d8f8;
  lVar6 = *(long *)(param_1 + 0x38);
  if ((bRam000000000646dc5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc5e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(lVar6 + 0x20);
  if (lVar7 != 0) {
    uVar1 = *(uint *)(lVar7 + 0x18);
    if (0 < (int)uVar1) {
      uVar9 = 0;
      do {
        if (uVar1 <= uVar9) goto LAB_02a7b430;
        lVar3 = *(long *)(lVar7 + (long)(int)uVar9 * 8 + 0x20);
        if (lVar3 == 0) goto LAB_02a7b434;
        UnityEngine_ParticleSystem__Stop_58c518c(lVar3,0,1,0);
        uVar1 = *(uint *)(lVar7 + 0x18);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar1);
    }
    lVar6 = *(long *)(lVar6 + 0x28);
    if ((lVar6 != 0) && (uVar1 = *(uint *)(lVar6 + 0x18), 0 < (int)uVar1)) {
      lVar7 = 0;
      do {
        if (uVar1 <= (uint)lVar7) {
LAB_02a7b430:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar3 = *(long *)(lVar6 + 0x20 + lVar7 * 8);
        if (lVar3 == 0) goto LAB_02a7b434;
        UnityEngine_TrailRenderer__set_emitting_5840f70(lVar3,0,0);
        uVar1 = *(uint *)(lVar6 + 0x18);
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)uVar1);
    }
    return;
  }
LAB_02a7b434:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


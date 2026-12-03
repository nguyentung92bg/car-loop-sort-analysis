/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.CoinRushAnimationObject$$TryToInitializeAnimation
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x051ea56c) */
/* WARNING: Removing unreachable block (ram,0x051ea570) */
/* WARNING: Removing unreachable block (ram,0x051ea574) */
/* WARNING: Removing unreachable block (ram,0x051ea578) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.CoinRushAnimationObject$$TryToInitializeAnimation
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__TryToInitializeAnimation_2b170a4
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((bRam000000000646ea28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ea28 = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_CoinRushAnimationObject__get_CoinRush_2b1703c
                    ();
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0xd8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
    lVar5 = *(long *)(param_1 + 0x20);
    if ((uVar2 & 1) == 0) {
      if ((((lVar5 == 0) || (*(long *)(lVar5 + 0xd8) == 0)) ||
          (uVar4 = UnityEngine_Object__get_name_586c4a4(*(long *)(lVar5 + 0xd8),0), lVar1 == 0)) ||
         ((lVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                             (lVar1), lVar5 == 0 || (*(long *)(lVar5 + 0xe8) == 0))))
      goto LAB_02c172e8;
      uVar3 = UnityEngine_Object__get_name_586c4a4(*(long *)(lVar5 + 0xe8),0);
      uVar2 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0x20);
    }
    else if (lVar1 == 0) goto LAB_02c172e8;
    lVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
                      (lVar1);
    if ((lVar1 != 0) && (lVar5 != 0)) {
      *(undefined8 *)(lVar5 + 0xd8) = *(undefined8 *)(lVar1 + 0xe8);
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0xd8));
      if (*(long *)(param_1 + 0x20) != 0) {
        Spine_Unity_SkeletonGraphic__Initialize_50e1674(*(long *)(param_1 + 0x20),1,0);
        if ((((*(long *)(param_1 + 0x20) != 0) &&
             (lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                                (*(long *)(param_1 + 0x20),0), lVar1 != 0)) &&
            (*(long *)(lVar1 + 0x10) != 0)) &&
           (lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + 0x10), lVar1 != 0)) {
          lVar1 = Spine_SkeletonData__FindAnimation_50c5b38(lVar1,*(undefined8 *)(param_1 + 0x28),0)
          ;
          if (lVar1 == 0) {
            if ((((*(long *)(param_1 + 0x20) == 0) ||
                 (lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                                    (*(long *)(param_1 + 0x20),0), lVar1 == 0)) ||
                ((*(long *)(lVar1 + 0x10) == 0 ||
                 ((lVar1 = *(long *)(*(long *)(lVar1 + 0x10) + 0x10), lVar1 == 0 ||
                  (lVar1 = *(long *)(lVar1 + 0x40), lVar1 == 0)))))) ||
               (lVar1 = *(long *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_02c172e8;
            if (*(int *)(lVar1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar1 = *(long *)(lVar1 + 0x20);
            if (lVar1 == 0) goto LAB_02c172e8;
          }
          if (*(long *)(param_1 + 0x20) != 0) {
            uVar4 = *(undefined8 *)(lVar1 + 0x10);
            lVar1 = Spine_Unity_SkeletonGraphic__get_AnimationState_50ea444
                              (*(long *)(param_1 + 0x20),0);
            if (lVar1 != 0) {
              Spine_AnimationState__SetAnimation_50a84bc(lVar1,0,uVar4,1,0);
              lVar5 = *(long *)(param_1 + 0x20);
              lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
              if ((lVar1 != 0) &&
                 (uVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar1,0), lVar5 != 0)) {
                Spine_Unity_SkeletonGraphic__set_PhysicsMovementRelativeTo_50ea5b4(lVar5,uVar4,0);
                lVar1 = *(long *)(param_1 + 0x20);
                if (cRam000000000646d32b == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f2f8);
                  cRam000000000646d32b = '\x01';
                }
                if (lVar1 != 0) {
                  Spine_Unity_SkeletonGraphic__set_PhysicsPositionInheritanceFactor_50ea46c
                            (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                             (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar1,0);
                  if (*(long *)(param_1 + 0x20) != 0) {
                    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x1f8) = 0;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02c172e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


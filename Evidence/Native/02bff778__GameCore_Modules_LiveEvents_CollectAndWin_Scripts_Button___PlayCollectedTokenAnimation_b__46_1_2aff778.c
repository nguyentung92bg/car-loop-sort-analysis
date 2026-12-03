/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_1
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_1 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_1
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_1
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_1_2aff778
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((bRam000000000646e94a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725f0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e94a = 1;
  }
  lVar4 = *(long *)(param_1 + 0xb0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_060725f0;
  if (lVar4 != 0) {
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar6 = (ulong)(uint)puVar3[1];
    uVar7 = (ulong)(uint)puVar3[2];
    UnityEngine_Transform__set_localScale_5874388(*puVar3,uVar6,uVar7,lVar4,0);
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      _GameCore_Scripts_HapticSystem_HapticManager__PlayHaptic_2929224
                (**(long **)(*(long *)puVar1 + 0xb8),1,0);
      if (*(long *)(param_1 + 0x48) != 0) {
        lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
        uVar5 = UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x48),0);
        uVar2 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (lVar4 != 0) {
          _GameCore_Scripts_Pooling_PoolFactory__GetParticleEffect_290c28c
                    (uVar5,uVar6,uVar7,lVar4,0xfa1,uVar2,0);
          if ((*(long *)(param_1 + 0xb0) != 0) &&
             (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xb0),0),
             lVar4 != 0)) {
            if (pcRam00000000064806b0 == (code *)0x0) {
              pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
            }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam00000000064806b0)(lVar4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


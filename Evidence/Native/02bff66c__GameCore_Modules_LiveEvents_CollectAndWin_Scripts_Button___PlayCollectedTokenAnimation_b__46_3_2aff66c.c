/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_3
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_3 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_3
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_3
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_3_2aff66c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646e949 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e949 = 1;
  }
  if (*(long *)(param_4 + 0xd8) != 0) {
    lVar2 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    uVar3 = UnityEngine_Transform__get_position_5873c08(*(long *)(param_4 + 0xd8),0);
    uVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0);
    if ((lVar2 != 0) &&
       (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetParticleEffect_290c28c
                          (uVar3,param_2,param_3,lVar2,0xfa1,uVar1,0), lVar2 != 0)) {
      lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
      if (cRam000000000646d45d == '\0') {
        FUN_028c25b8(PTR_DAT_0606f2f8);
        cRam000000000646d45d = '\x01';
      }
      if (lVar2 != 0) {
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


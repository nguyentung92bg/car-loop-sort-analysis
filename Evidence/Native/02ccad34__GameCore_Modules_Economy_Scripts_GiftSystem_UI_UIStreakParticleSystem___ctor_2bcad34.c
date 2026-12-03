/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$.ctor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem___ctor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$.ctor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem___ctor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem___ctor_2bcad34
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
                    /* catch() { ... } // from try @ 02ccaa00 with catch @ 02ccad34 */
  puVar1 = PTR_DAT_06081e58;
                    /* catch() { ... } // from try @ 02ccab9c with catch @ 02ccad38 */
                    /* catch() { ... } // from try @ 02ccaa30 with catch @ 02ccad3c
                       catch() { ... } // from try @ 02ccad10 with catch @ 02ccad3c */
                    /* catch() { ... } // from try @ 02ccaac0 with catch @ 02ccad40 */
  if ((bRam000000000646f068 & 1) == 0) {
                    /* try { // try from 02ccad58 to 02dcad6f has its CatchHandler @ 02ccae4c */
    FUN_028c25b8(PTR_DAT_06081e58);
    bRam000000000646f068 = 1;
  }
                    /* try { // try from 02ccad70 to 02dcae3b has its CatchHandler @ 02cca960 */
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,4);
  *(undefined8 *)(param_1 + 0xe8) = uVar4;
  thunk_FUN_028d9024();
  puVar3 = PTR_DAT_060ee758;
  puVar2 = PTR_DAT_06070858;
  puVar1 = PTR_DAT_06070208;
  if ((bRam00000000064841d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ee758,0);
    FUN_028c25b8(PTR_DAT_06070858);
    FUN_028c25b8(PTR_DAT_06070208);
    bRam00000000064841d8 = 1;
  }
  *(undefined1 *)(param_1 + 0xa1) = 1;
  *(undefined1 *)(param_1 + 0xb8) = 1;
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  UnityEngine_UI_MaskableGraphic_CullStateChangedEvent___ctor_5ac4fa8();
  *(undefined8 *)(param_1 + 0xc0) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xc0),uVar4);
  *(undefined1 *)(param_1 + 200) = 1;
  uVar4 = FUN_028c269c(*(undefined8 *)puVar1,4);
  *(undefined8 *)(param_1 + 0xd0) = uVar4;
  thunk_FUN_028d9024();
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam0000000006482e58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060e5530,0);
    FUN_028c25b8(PTR_DAT_060e5538);
    FUN_028c25b8(PTR_DAT_060e5540);
    bRam0000000006482e58 = 1;
  }
  auVar7 = NEON_fmov(0x3f800000,4);
  *(long *)(param_1 + 0x30) = auVar7._8_8_;
  *(long *)(param_1 + 0x28) = auVar7._0_8_;
  *(undefined2 *)(param_1 + 0x3a) = 0x101;
  UnityEngine_EventSystems_UIBehaviour___ctor_5adb704(param_1,0);
  plVar6 = (long *)(param_1 + 0x98);
  lVar5 = *plVar6;
  if (lVar5 == 0) {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060e5540);
    UnityEngine_UI_CoroutineTween_TweenRunner_ColorTween____ctor_3b3a904
              (lVar5,*(undefined8 *)PTR_DAT_060e5538);
    *plVar6 = lVar5;
    thunk_FUN_028d9024(plVar6,lVar5);
    lVar5 = *plVar6;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  *(long *)(lVar5 + 0x10) = param_1;
  thunk_FUN_028d9024((long *)(lVar5 + 0x10),param_1);
  *(undefined1 *)(param_1 + 0xa0) = 1;
  return;
}


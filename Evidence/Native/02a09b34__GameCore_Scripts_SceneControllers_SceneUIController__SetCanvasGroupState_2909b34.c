/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$SetCanvasGroupState
void _GameCore_Scripts_SceneControllers_SceneUIController__SetCanvasGroupState (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, bool isActive, bool withAnimation, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$SetCanvasGroupState
   void _GameCore_Scripts_SceneControllers_SceneUIController__SetCanvasGroupState
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, bool isActive, bool
   withAnimation, float duration, const MethodInfo* method); */

long _GameCore_Scripts_SceneControllers_SceneUIController__SetCanvasGroupState_2909b34
               (undefined8 param_1,long param_2,byte param_3,ulong param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06072c70;
                    /* try { // try from 02a09b44 to 02b09b47 has its CatchHandler @ 02a09b90 */
  if ((bRam000000000646d846 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
                    /* try { // try from 02a09b80 to 02b09b83 has its CatchHandler @ 02a09ba8 */
                    /* try { // try from 02a09b84 to 02b09bc3 has its CatchHandler @ 02a098ec */
    FUN_028c25b8(PTR_DAT_06072370);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09a88 with catch @ 02a09b88
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09a54 with catch @ 02a09b8c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09b44 with catch @ 02a09b90
                        */
    FUN_028c25b8(PTR_DAT_06072378);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09944 with catch @ 02a09b94
                        */
    FUN_028c25b8(PTR_DAT_06072c78);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a099c8 with catch @ 02a09ba4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a09ab8 with catch @ 02a09ba4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09984 with catch @ 02a09ba8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a09b80 with catch @ 02a09ba8
                        */
    FUN_028c25b8(PTR_DAT_06072c70);
    bRam000000000646d846 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02a09bc4 to 02b09bc7 has its CatchHandler @ 02a09bd0 */
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02a09bc8 to 02b09bd3 has its CatchHandler @ 02a098ec */
  if (lVar3 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a09bc4 with catch @ 02a09bd0
                        */
    *(long *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((long *)(lVar3 + 0x10),param_2);
    *(byte *)(lVar3 + 0x18) = param_3 & 1;
    lVar4 = *(long *)(param_2 + 0x38);
    uVar1 = 0x3f800000;
    if ((param_3 & 1) == 0) {
      uVar1 = 0;
    }
    if ((param_4 & 1) != 0) {
      uVar5 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0(uVar1,param_1,lVar4,0);
      uVar1 = 0x3f800000;
      if (*(char *)(lVar3 + 0x18) != '\0') {
        uVar1 = 0;
      }
      lVar4 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                        (uVar1,uVar5,1,0,*(undefined8 *)PTR_DAT_06072370);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,lVar3,*(undefined8 *)PTR_DAT_06072c78,0);
      uVar6 = *(undefined8 *)PTR_DAT_06072378;
      if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar4 + 0x80) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x80),uVar5,uVar6);
      }
      return lVar4;
    }
    if (lVar4 != 0) {
      if (pcRam0000000006483ec8 == (code *)0x0) {
        pcRam0000000006483ec8 = (code *)FUN_028c257c(&UNK_01283b02);
      }
                    /* WARNING: Could not recover jumptable at 0x05baed3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar3 = (*pcRam0000000006483ec8)(uVar1,lVar4);
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


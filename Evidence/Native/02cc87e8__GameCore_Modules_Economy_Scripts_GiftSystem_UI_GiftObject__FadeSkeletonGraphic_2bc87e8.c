/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$FadeSkeletonGraphic
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__FadeSkeletonGraphic (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$FadeSkeletonGraphic
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__FadeSkeletonGraphic
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this, const MethodInfo* method);
    */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject__FadeSkeletonGraphic_2bc87e8
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  puVar1 = PTR_DAT_060702f8;
  uVar9 = *(undefined8 *)(param_1 + 0x38);
  if ((bRam000000000646d497 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070260,0);
    FUN_028c25b8(PTR_DAT_06070268);
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070270);
    FUN_028c25b8(PTR_DAT_06070300);
    FUN_028c25b8(PTR_DAT_06070308);
    FUN_028c25b8(PTR_DAT_060702f8);
    bRam000000000646d497 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar6 = PTR_DAT_06070308;
  puVar5 = PTR_DAT_06070300;
  puVar4 = PTR_DAT_06070270;
  puVar3 = PTR_DAT_06070268;
  puVar2 = PTR_DAT_06070260;
  puVar1 = PTR_DAT_0606ff70;
  if (lVar7 != 0) {
    puVar10 = (undefined8 *)(lVar7 + 0x10);
    *puVar10 = uVar9;
    thunk_FUN_028d9024(puVar10,uVar9);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    DG_Tweening_Core_DOGetter_Color____ctor_4611994(uVar9,lVar7,*(undefined8 *)puVar5,0);
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    DG_Tweening_Core_DOSetter_Color____ctor_463f83c(uVar8,lVar7,*(undefined8 *)puVar6,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = DG_Tweening_DOTween__ToAlpha_2d4aa20(0,0x3f000000,uVar9,uVar8,0);
    DG_Tweening_TweenSettingsExtensions__SetTarget_object__324f49c
              (uVar9,*puVar10,*(undefined8 *)puVar4);
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


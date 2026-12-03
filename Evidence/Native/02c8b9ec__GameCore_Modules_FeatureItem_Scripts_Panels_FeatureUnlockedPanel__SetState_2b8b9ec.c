/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$SetState
void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__SetState (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$SetState
   void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__SetState
   (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this, bool isActive,
   const MethodInfo* method); */

long _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__SetState_2b8b9ec
               (long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  float fVar9;
  
  if ((bRam000000000646ee26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060806d8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06072370);
    FUN_028c25b8(PTR_DAT_06072378);
    FUN_028c25b8(PTR_DAT_06072390);
    bRam000000000646ee26 = 1;
  }
  puVar3 = PTR_DAT_06072390;
  lVar5 = *(long *)(param_1 + 0x50);
  *(byte *)(param_1 + 0x48) = param_2 & 1;
  puVar4 = PTR_DAT_060806d8;
  puVar2 = PTR_DAT_06072378;
  puVar1 = PTR_DAT_06070080;
  if ((param_2 & 1) != 0) {
    if ((lVar5 != 0) && (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar5 != 0)
       ) {
      UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
      uVar6 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0
                        (0x3f800000,_UNK_012b59e4,*(undefined8 *)(param_1 + 0x50),0);
      lVar5 = DG_Tweening_TweenSettingsExtensions__From_float__float__FloatOptions__324e498
                        (0,uVar6,1,0,*(undefined8 *)PTR_DAT_06072370);
      uVar6 = *(undefined8 *)puVar3;
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
        *(undefined4 *)(lVar5 + 0xb4) = 1;
        uVar7 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(1,0,uVar6);
        if ((uVar7 & 1) != 0) {
          fVar9 = -2.1474836e+09;
          if (*(float *)(lVar5 + 0xc0) != INFINITY) {
            fVar9 = (float)(int)*(float *)(lVar5 + 0xc0);
          }
          *(float *)(lVar5 + 0xc0) = fVar9;
        }
        *(undefined8 *)(lVar5 + 0xb8) = 0;
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0xb8),0);
      }
      return lVar5;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = DG_Tweening_DOTweenModuleUI__DOFade_28acbd0(0,_UNK_012b59e4,lVar5,0);
  lVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar6,1,*(undefined8 *)puVar3);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)puVar4,0);
  uVar8 = *(undefined8 *)puVar2;
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined8 *)(lVar5 + 0x80) = uVar6;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x80),uVar6,uVar8);
  }
  return lVar5;
}


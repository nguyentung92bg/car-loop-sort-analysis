/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$SetMaskState
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__SetMaskState (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$SetMaskState
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__SetMaskState
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, bool
   isActive, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__SetMaskState_2bb9540
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  
  if ((bRam000000000646eff7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081988);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06077978);
    FUN_028c25b8(PTR_DAT_060702a0);
    bRam000000000646eff7 = 1;
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
  puVar4 = PTR_DAT_06081988;
  puVar3 = PTR_DAT_06077978;
  puVar2 = PTR_DAT_060702a0;
  puVar1 = PTR_DAT_06070080;
  lVar5 = *(long *)(param_1 + 0x28);
  if ((param_2 & 1) == 0) {
    uVar6 = DG_Tweening_DOTweenModuleUI__DOFade_28ad250(0,0x3f000000,lVar5,0);
    lVar5 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar6,3,*(undefined8 *)puVar2);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)puVar4,0);
    uVar7 = *(undefined8 *)puVar3;
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
      *(undefined8 *)(lVar5 + 0x80) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x80),uVar6,uVar7);
    }
    return lVar5;
  }
  if ((lVar5 == 0) || (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0), lVar5 == 0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
  plVar8 = *(long **)(param_1 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x298))(plVar8,*(undefined8 *)(*plVar8 + 0x2a0));
                    /* WARNING: Could not recover jumptable at 0x02e08594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar5 = (**(code **)(*plVar8 + 0x2a8))(plVar8,*(undefined8 *)(*plVar8 + 0x2b0));
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,0);
}


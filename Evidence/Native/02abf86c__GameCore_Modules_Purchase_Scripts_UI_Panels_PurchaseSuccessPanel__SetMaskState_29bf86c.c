/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$SetMaskState
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetMaskState (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, bool isActive, float alpha, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$SetMaskState
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetMaskState
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, bool isActive,
   float alpha, const MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__SetMaskState_29bf86c
               (undefined4 param_1,long param_2,byte param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined4 uVar13;
  
  puVar1 = PTR_DAT_060779b8;
  if ((bRam000000000646dedf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06077978);
    FUN_028c25b8(PTR_DAT_06077980);
    FUN_028c25b8(PTR_DAT_060702a0);
    FUN_028c25b8(PTR_DAT_060779c0);
    FUN_028c25b8(PTR_DAT_060779c8);
    FUN_028c25b8(PTR_DAT_060779b8);
    bRam000000000646dedf = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar8,0);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 0x18) = param_2;
    *(byte *)(lVar8 + 0x10) = param_3 & 1;
    thunk_FUN_028d9024((long *)(lVar8 + 0x18),param_2);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_2 + 0x80),0,0);
    puVar6 = PTR_DAT_060779c8;
    puVar5 = PTR_DAT_060779c0;
    puVar4 = PTR_DAT_06077980;
    puVar3 = PTR_DAT_06077978;
    puVar2 = PTR_DAT_060702a0;
    puVar1 = PTR_DAT_06070080;
    plVar9 = *(long **)(param_2 + 0x80);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x2c8))
                (plVar9,*(undefined1 *)(lVar8 + 0x10),*(undefined8 *)(*plVar9 + 0x2d0));
      bVar7 = *(char *)(lVar8 + 0x10) == '\0';
      uVar13 = 0;
      if (!bVar7) {
        uVar13 = param_1;
      }
      uVar10 = DG_Tweening_DOTweenModuleUI__DOFade_28ad250
                         (uVar13,*(undefined4 *)(&UNK_0127e160 + (ulong)bVar7 * 4),
                          *(undefined8 *)(param_2 + 0x80),0);
      uVar10 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar10,1,*(undefined8 *)puVar2);
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar11,lVar8,*(undefined8 *)puVar5,0);
      lVar12 = DG_Tweening_TweenSettingsExtensions__OnStart_object__324e7e4
                         (uVar10,uVar11,*(undefined8 *)puVar4);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar10,lVar8,*(undefined8 *)puVar6,0);
      uVar11 = *(undefined8 *)puVar3;
      if ((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) {
        *(undefined8 *)(lVar12 + 0x80) = uVar10;
        thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x80),uVar10,uVar11);
      }
      return lVar12;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


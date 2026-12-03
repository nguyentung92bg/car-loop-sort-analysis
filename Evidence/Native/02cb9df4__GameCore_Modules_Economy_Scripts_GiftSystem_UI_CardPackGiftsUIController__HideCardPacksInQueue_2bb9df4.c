/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$HideCardPacksInQueue
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__HideCardPacksInQueue (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$HideCardPacksInQueue
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__HideCardPacksInQueue
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController__HideCardPacksInQueue_2bb9df4
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if ((bRam000000000646efff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060819d0);
    FUN_028c25b8(PTR_DAT_060819d8);
    FUN_028c25b8(PTR_DAT_060819e0);
    FUN_028c25b8(PTR_DAT_060819e8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060819f0);
    FUN_028c25b8(PTR_DAT_060819f8);
    bRam000000000646efff = 1;
  }
  puVar9 = PTR_DAT_060819f8;
  puVar8 = PTR_DAT_060819f0;
  puVar7 = PTR_DAT_060819e0;
  puVar6 = PTR_DAT_060819d8;
  puVar5 = PTR_DAT_060819d0;
  puVar4 = PTR_DAT_06076078;
  puVar3 = PTR_DAT_06071670;
  puVar2 = PTR_DAT_06070080;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  if (*(long *)(param_1 + 0x98) != 0) {
    System_Collections_Generic_Queue_object___GetEnumerator_388c350
              (&uStack_a8,*(long *)(param_1 + 0x98),*(undefined8 *)PTR_DAT_060819e8);
    uVar1 = _UNK_012b5e5c;
    uStack_88 = uStack_a0;
    uStack_90 = uStack_a8;
    uStack_80 = uStack_98;
    while( true ) {
      uVar10 = System_Collections_Generic_Queue_Enumerator_object___MoveNext_4869508
                         (&uStack_90,*(undefined8 *)puVar6);
      if ((uVar10 & 1) == 0) {
        System_Collections_Generic_Queue_Enumerator_object___Dispose_48694f8
                  (&uStack_90,*(undefined8 *)puVar5);
        return;
      }
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar9);
      System_Object___ctor_4ef61b4(lVar11,0);
      lVar12 = System_Collections_Generic_Queue_Enumerator_object___get_Current_48695f8
                         (&uStack_90,*(undefined8 *)puVar7);
      if (lVar11 == 0) break;
      plVar15 = (long *)(lVar11 + 0x10);
      *plVar15 = lVar12;
      thunk_FUN_028d9024(plVar15);
      if (*plVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar13 = UnityEngine_Component__get_transform_58657bc(*plVar15,0);
      uVar13 = DG_Tweening_ShortcutExtensions__DOScale_2d58148(0,uVar1,uVar13,0);
      uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                         (uVar13,0x1a,*(undefined8 *)puVar3);
      uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      DG_Tweening_TweenCallback___ctor_2d48a44(uVar14,lVar11,*(undefined8 *)puVar8,0);
      DG_Tweening_TweenSettingsExtensions__OnComplete_object__324e708
                (uVar13,uVar14,*(undefined8 *)puVar4);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


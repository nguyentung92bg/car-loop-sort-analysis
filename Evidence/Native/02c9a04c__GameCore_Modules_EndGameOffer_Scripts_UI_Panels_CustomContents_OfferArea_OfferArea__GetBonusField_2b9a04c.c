/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$GetBonusField
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusField_o* _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__GetBonusField (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this, int32_t itemType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.CustomContents.OfferArea.OfferArea$$GetBonusField
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_BonusFields_BonusField_o*
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__GetBonusField
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea_o* __this,
   int32_t itemType, const MethodInfo* method); */

undefined8
_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_CustomContents_OfferArea_OfferArea__GetBonusField_2b9a04c
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_06080c88;
  if ((bRam000000000646eea2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080c90);
    FUN_028c25b8(PTR_DAT_06080c98);
    FUN_028c25b8(PTR_DAT_06080ca0);
    FUN_028c25b8(PTR_DAT_06080c88);
    bRam000000000646eea2 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_06080c98;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_06080ca0;
    lVar6 = *(long *)(param_1 + 0x40);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06080c90);
      }
      if (0 < *(int *)(lVar6 + 0x18)) {
        uVar7 = 0;
        do {
          lVar3 = *(long *)(lVar6 + 0x10);
          if (lVar3 == 0) goto LAB_036b3ef8;
          if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar5 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20)
                             ,*(undefined8 *)(lVar4 + 0x28));
          if ((uVar5 & 1) != 0) {
            lVar3 = *(long *)(lVar6 + 0x10);
            if (lVar3 != 0) {
              if ((uint)uVar7 < *(uint *)(lVar3 + 0x18)) {
                return *(undefined8 *)(lVar3 + uVar7 * 8 + 0x20);
              }
              goto LAB_036b3efc;
            }
            goto LAB_036b3ef8;
          }
          uVar7 = uVar7 + 1;
        } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
      }
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


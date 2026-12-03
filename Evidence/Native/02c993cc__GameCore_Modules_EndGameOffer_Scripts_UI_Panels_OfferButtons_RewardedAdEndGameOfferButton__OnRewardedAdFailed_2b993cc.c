/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$OnRewardedAdFailed
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdFailed (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.OfferButtons.RewardedAdEndGameOfferButton$$OnRewardedAdFailed
   void 
   _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdFailed
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_OfferButtons_RewardedAdEndGameOfferButton__OnRewardedAdFailed_2b993cc
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  
  puVar2 = PTR_DAT_06072530;
  if ((bRam000000000646ee9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_0607f158);
    bRam000000000646ee9b = 1;
  }
  puVar1 = PTR_DAT_060713c8;
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* try { // try from 02c99428 to 02d9942b has its CatchHandler @ 02c99688 */
  if (lVar8 != 0) {
    (**(code **)(lVar8 + 0x18))
              (*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)PTR_DAT_0607f158,
               *(undefined8 *)(lVar8 + 0x28));
  }
  puVar2 = PTR_DAT_06073c58;
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c9946c to 02d99477 has its CatchHandler @ 02c9968c */
    FUN_028c284c();
  }
  if ((bRam000000000646d996 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130,2,0);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073d20);
    FUN_028c25b8(PTR_DAT_06073e40);
    FUN_028c25b8(PTR_DAT_06073d30);
    FUN_028c25b8(PTR_DAT_06073e48);
    FUN_028c25b8(PTR_DAT_06073d40);
    FUN_028c25b8(PTR_DAT_06073d50);
    bRam000000000646d996 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (lVar8);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar5 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar9 = **(undefined8 **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  if ((uVar6 & 1) != 0) {
    lVar5 = ElephantSDK_Params__New_2dd9498(0);
    uVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544();
    if (lVar5 == 0) goto LAB_02a31e10;
    ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06073d40,uVar9,0);
    uStack_50 = *(undefined8 *)PTR_DAT_06073d20;
    uStack_40 = 2;
    uStack_48 = 0xffffffffffffffff;
    uVar9 = System_Enum__ToString_4ee9418(&uStack_50,0);
    ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06073d30,uVar9,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (lVar8,lVar5);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073e48,uVar3,lVar5,uVar4,0);
  }
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,1);
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar2 = PTR_DAT_06073d50;
  Firebase_Analytics_Parameter___ctor_2ecd94c(lVar8,*(undefined8 *)PTR_DAT_06073d50,2,0);
  if (plVar7 == (long *)0x0) {
LAB_02a31e10:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar8 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar5 == 0)) {
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    uVar4 = thunk_FUN_028d9024(plVar7 + 4,lVar8);
    puVar1 = PTR_DAT_06073e40;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
              (uVar4,*(undefined8 *)PTR_DAT_06073e40,plVar7);
    lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
    uStack_54 = 2;
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_54);
    uStack_50 = 0;
    uStack_48 = 0;
    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
              (&uStack_50,*(undefined8 *)puVar2,uVar4,0);
    if (lVar8 == 0) goto LAB_02a31e10;
    if (*(int *)(lVar8 + 0x18) != 0) {
      *(undefined8 *)(lVar8 + 0x28) = uStack_48;
      *(undefined8 *)(lVar8 + 0x20) = uStack_50;
      thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),0);
      _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                (3,*(undefined8 *)puVar1,lVar8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


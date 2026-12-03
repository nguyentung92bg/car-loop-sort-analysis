/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$OnClickButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__OnClickButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainerField$$OnClickButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__OnClickButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__OnClickButton_2ac9bd8
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e793 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cd48);
    FUN_028c25b8(PTR_DAT_06072a10);
    bRam000000000646e793 = 1;
  }
  uVar6 = (**(code **)(*param_1 + 0x188))(param_1,*(undefined8 *)(*param_1 + 400));
                    /* try { // try from 02bc9c20 to 02cc9c27 has its CatchHandler @ 02bc9c90 */
  if (((uVar6 & 1) != 0) &&
     (uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_IsCollected_2ac8ff4
                        (param_1), (uVar6 & 1) == 0)) {
    if ((param_1[4] != 0) &&
       ((lVar12 = *(long *)(param_1[4] + 0x98), lVar12 != 0 && (*(long *)(lVar12 + 0x10) != 0)))) {
      _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                (*(undefined8 *)(lVar12 + 0x18),0x1f7,*(int *)(*(long *)(lVar12 + 0x10) + 0x18) != 0
                 ,0,*(undefined8 *)PTR_DAT_06072a10);
      lVar12 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                         ();
      if (lVar12 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc9c30 with catch @ 02bc9c8c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bc9c20 with catch @ 02bc9c90
                        */
        bVar1 = *(byte *)(*(long *)PTR_DAT_0607cd48 + 0x130);
                    /* try { // try from 02bc9ca8 to 02cc9cab has its CatchHandler @ 02bc9cd4 */
        if (*(byte *)(*param_1 + 0x130) < bVar1) {
                    /* try { // try from 02bc9cac to 02cc9ce3 has its CatchHandler @ 02bc9b88 */
          bVar4 = false;
        }
        else {
          bVar4 = *(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) ==
                  *(long *)PTR_DAT_0607cd48;
        }
        _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogStageGiftClaimed_2abaf2c
                  (lVar12,(int)param_1[7],bVar4,0);
        lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_SeasonalPass_2ac9390
                          ();
                    /* catch() { ... } // from try @ 02bc9ca8 with catch @ 02bc9cd4 */
        lVar12 = param_1[7];
                    /* try { // try from 02bc9ce4 to 02cc9ceb has its CatchHandler @ 02bc9d00 */
        uVar5 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
                    /* try { // try from 02bc9cec to 02cc9cf7 has its CatchHandler @ 02bc9b88 */
        if (lVar9 != 0) {
                    /* try { // try from 02bc9cf8 to 02cc9cff has its CatchHandler @ 02bc9d00 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bc9ce4 with catch @ 02bc9d00
                       catch(type#2 @ 00000000) { ... } // from try @ 02bc9cf8 with catch @ 02bc9d00
                        */
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
                    (lVar9,(int)lVar12,uVar5,0);
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__PlayCollectRewardsAnimation_2aca59c
                    (param_1);
          plVar7 = (long *)param_1[4];
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 0x268))(plVar7,1,0,*(undefined8 *)(*plVar7 + 0x270));
            if ((param_1[6] != 0) &&
               (lVar12 = UnityEngine_GameObject__get_gameObject_5868fe0(param_1[6],0), lVar12 != 0))
            {
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)(lVar12,0);
              return;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02bc9c30 to 02cc9c3b has its CatchHandler @ 02bc9c8c */
  puVar3 = PTR_DAT_06071438;
                    /* try { // try from 02bc9c3c to 02cc9ca7 has its CatchHandler @ 02bc9b88 */
  if ((bRam000000000646e794 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e794 = 1;
  }
  puVar2 = PTR_DAT_06070a98;
  lVar12 = **(long **)(*(long *)puVar3 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar11,puVar11[1],puVar11[2],&uStack_40,*(undefined8 *)puVar2);
  if (lVar12 != 0) {
    lVar12 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                       (lVar12,0x3e9,0,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06076e20);
    if (param_1[4] != 0) {
      plVar7 = (long *)UnityEngine_Component__get_transform_58657bc(param_1[4],0);
      uVar8 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
      lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
                        ();
      if (((lVar9 != 0) && (*(long *)(lVar9 + 0x80) != 0)) &&
         (lVar9 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar9 + 0x80),0),
         lVar9 != 0)) {
        UnityEngine_Transform__get_position_5873c08(lVar9,0);
        uStack_50 = 0;
        uStack_48 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)puVar2);
        lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainerField__get_FullScreenPanel_2ac9a1c
                          ();
        if ((lVar9 != 0) &&
           (uVar10 = UnityEngine_Component__get_transform_58657bc(lVar9,0), lVar12 != 0)) {
          if (plVar7 != (long *)0x0) {
            if (*plVar7 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(plVar7);
            }
          }
          _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                    (lVar12,plVar7,uVar8,0,uStack_50,uStack_48,uVar10,0,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


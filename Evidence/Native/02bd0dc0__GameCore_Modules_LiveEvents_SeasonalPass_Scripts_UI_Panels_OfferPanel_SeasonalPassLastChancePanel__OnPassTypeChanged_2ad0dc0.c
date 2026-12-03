/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnPassTypeChanged
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPassTypeChanged (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnPassTypeChanged
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPassTypeChanged
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, int32_t passType, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPassTypeChanged_2ad0dc0
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((param_2 == 0) || ((char)param_1[0x11] == '\0')) {
    return;
  }
                    /* try { // try from 02bd0ddc to 02cd0e0f has its CatchHandler @ 02bd0f38 */
  auVar14 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000647c9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
    FUN_028c25b8(PTR_DAT_060cfd10);
    FUN_028c25b8(PTR_DAT_060cfd18);
    FUN_028c25b8(PTR_DAT_060cfd20);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000647c9d9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  aauStack_50[0] = auVar14;
  thunk_FUN_028d9024(aauStack_50,0);
  uVar4 = aauStack_50[0]._8_8_;
  uVar3 = aauStack_50[0]._0_8_;
  if (cRam000000000646d649 == '\0') {
    FUN_028c25b8(PTR_DAT_06071028);
    cRam000000000646d649 = '\x01';
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d64a == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64a = '\x01';
  }
  puVar1 = PTR_DAT_06071030;
  if ((long *)uVar3 != (long *)0x0) {
    lVar8 = *(long *)uVar3;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_056a113c;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
    iVar5 = (*(code *)*puVar6)(uVar3,uVar4 & 0xffffffff,puVar6[1]);
    puVar2 = PTR_DAT_060cfd20;
    if (iVar5 == 0) {
      lVar8 = *(long *)PTR_DAT_060cfd20;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar2;
      }
      lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
      if (lVar9 == 0) {
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
        }
        uVar13 = **(undefined8 **)(lVar8 + 0xb8);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
        System_Action_object____ctor_3688f8c(lVar9,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
        *plVar7 = lVar9;
        thunk_FUN_028d9024(plVar7,lVar9);
      }
      uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                         (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
      if (cRam0000000006473a1b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam0000000006473a1b = '\x01';
      }
      lVar10 = *(long *)uVar3;
      lVar8 = *(long *)puVar1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar8) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_056a12ec;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(uVar3,lVar8,1);
LAB_056a12ec:
      (*(code *)*puVar6)(uVar3,lVar9,uVar13,uVar4 & 0xffffffff,puVar6[1]);
      return;
    }
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  if ((long *)uVar3 != (long *)0x0) {
    lVar9 = *(long *)uVar3;
    lVar8 = *(long *)puVar1;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == lVar8) {
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_056a12c8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(uVar3,lVar8,2);
LAB_056a12c8:
    (*(code *)*puVar6)(uVar3,uVar4 & 0xffffffff,puVar6[1]);
  }
  return;
}


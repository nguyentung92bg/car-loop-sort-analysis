/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$SetMultiplierTag
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__SetMultiplierTag (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$SetMultiplierTag
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__SetMultiplierTag
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__SetMultiplierTag_2afdc50
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  int iStack_24;
  
  if ((bRam000000000646e940 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607d760);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e940 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
                    (param_1);
  puVar1 = PTR_DAT_06072988;
  if (lVar3 == 0) {
LAB_02bfdf90:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar10 = *(undefined8 *)PTR_DAT_06072988;
  lVar4 = thunk_FUN_0287a254(lVar3,uVar10);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar3,uVar10);
  }
  lVar4 = *(long *)puVar1;
  plVar5 = (long *)thunk_FUN_0287a254(lVar3,lVar4);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar3,lVar4);
  }
  lVar3 = *plVar5;
  uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar4) {
        puVar6 = (undefined8 *)(lVar3 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02bfdd54;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar4,0);
LAB_02bfdd54:
  plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
  puVar1 = PTR_DAT_06072490;
  if (plVar5 == (long *)0x0) goto LAB_02bfdf90;
  auVar11 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetSilentItemAmount_2ba90b8
                    (auVar11._0_8_,auVar11._8_8_,0,0);
  if (iVar2 < 1) {
    plVar5 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_CollectAndWin_2afd984
                               (param_1);
    if (plVar5 == (long *)0x0) goto LAB_02bfdf90;
    lVar3 = *plVar5;
    uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607d760) {
          puVar6 = (undefined8 *)(lVar3 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02bfde14;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607d760,0);
LAB_02bfde14:
    iVar2 = (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0xd0),0,0);
  if (*(long *)(param_1 + 0xd0) == 0) goto LAB_02bfdf90;
  lVar3 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0xd0),0);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  puVar1 = PTR_DAT_0606da70;
  if (lVar3 == 0) goto LAB_02bfdf90;
  lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  UnityEngine_Transform__set_localScale_5874388
            (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
             *(undefined4 *)(lVar4 + 0x14),lVar3,0);
  plVar9 = *(long **)(param_1 + 0xd0);
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar5 == (long *)0x0) goto LAB_02bfdf90;
  if (*(long *)PTR_DAT_0607cb28 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar3 == 0) goto LAB_02bfdf98;
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606e950;
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar3;
    thunk_FUN_028d9024();
    iStack_24 = iVar2;
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_24);
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar5 + 0x40)), lVar4 == 0)) {
LAB_02bfdf98:
      uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar10,0);
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar3;
      thunk_FUN_028d9024(plVar5 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar5,0);
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 0x558))(plVar9,uVar10,*(undefined8 *)(*plVar9 + 0x560));
        return;
      }
      goto LAB_02bfdf90;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


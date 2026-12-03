/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerInfoPanel$$SetUITexts
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel__SetUITexts (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Panels.StreakPowerInfoPanel$$SetUITexts
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel__SetUITexts
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Panels_StreakPowerInfoPanel__SetUITexts_2a74820
               (long param_1)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  int iStack_48;
  int iStack_44;
  int iStack_28;
  undefined4 uStack_24;
  
  if ((bRam000000000646e4cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607b818);
    FUN_028c25b8(PTR_DAT_0607b820);
    FUN_028c25b8(PTR_DAT_0607b828);
    FUN_028c25b8(PTR_DAT_0607b830);
    FUN_028c25b8(PTR_DAT_0607b838);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607b840);
    bRam000000000646e4cc = 1;
  }
  _GameCore_Scripts_UI_Panel_Panels_InfoPanel__SetUITexts_2d24d50(param_1,0);
  puVar2 = PTR_DAT_0607b818;
  if ((*(long *)(param_1 + 0x68) == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x68),*(undefined8 *)PTR_DAT_0607b818), lVar5 == 0))
  goto LAB_02b74b54;
  iStack_44 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        ();
  if ((*(long *)(param_1 + 0x68) == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60
                        (*(long *)(param_1 + 0x68),*(undefined8 *)puVar2), puVar2 = PTR_DAT_060711c8
     , lVar5 == 0)) goto LAB_02b74b54;
  lVar5 = *(long *)(lVar5 + 0x20);
  if (lVar5 == 0) {
    puVar8 = (undefined8 *)PTR_DAT_0607b840;
    puVar9 = (undefined8 *)PTR_DAT_0607b838;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar8 = (undefined8 *)PTR_DAT_0607b840;
      puVar9 = (undefined8 *)PTR_DAT_0607b838;
    }
  }
  else {
    if ((bRam000000000646e48a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b5d8);
      bRam000000000646e48a = 1;
    }
    lVar5 = *(long *)(lVar5 + 0x40);
    if (lVar5 == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = *(char *)(lVar5 + 0x50) == '\0';
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar8 = (undefined8 *)PTR_DAT_0607b840;
    puVar9 = (undefined8 *)PTR_DAT_0607b838;
    if (bVar4) {
      puVar8 = (undefined8 *)PTR_DAT_0607b820;
      puVar9 = (undefined8 *)PTR_DAT_0607b828;
    }
  }
  lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar9,*puVar8,0);
                    /* try { // try from 02b749b4 to 02c749db has its CatchHandler @ 02b74d78 */
  lVar10 = *(long *)(param_1 + 0x58);
  uVar6 = System_Int32__ToString_4eb01e8(&iStack_44,0);
  if ((lVar5 == 0) ||
     (uVar6 = System_String__Replace_4d39a40(lVar5,*(undefined8 *)PTR_DAT_06072560,uVar6,0),
     lVar10 == 0)) goto LAB_02b74b54;
  TMPro_TMP_Text__SetText_5783364(lVar10,uVar6,1,0);
  fVar1 = _UNK_012b5b44;
                    /* try { // try from 02b74a10 to 02c74a37 has its CatchHandler @ 02b74d74 */
  fVar13 = (float)iStack_44;
  if (cRam000000000646d650 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_0607b830;
  puVar2 = PTR_DAT_0606e950;
  dVar12 = (double)(fVar13 * fVar1);
  dVar11 = (double)FUN_05c86cb0(dVar12,&iStack_28);
  if (0.0 <= fVar13 * fVar1) {
    if (dVar11 == 0.5) {
      dVar11 = 1.0;
      goto LAB_02b74aa0;
    }
    dVar12 = (double)(long)(dVar12 + 0.5);
  }
  else if (dVar11 == -0.5) {
                    /* try { // try from 02b74a84 to 02c74a87 has its CatchHandler @ 02b74cf4 */
    dVar11 = -1.0;
                    /* try { // try from 02b74a88 to 02c74a97 has its CatchHandler @ 02b74d0c */
LAB_02b74aa0:
    dVar12 = (double)CONCAT44(uStack_24,iStack_28);
                    /* try { // try from 02b74aa0 to 02c74aab has its CatchHandler @ 02b74cfc */
    if (((long)dVar12 & 1U) != 0) {
      dVar12 = dVar12 + dVar11;
    }
  }
  else {
    dVar12 = (double)(long)(dVar12 + -0.5);
  }
                    /* try { // try from 02b74ad0 to 02c74ad3 has its CatchHandler @ 02b74cdc */
  lVar5 = *(long *)(param_1 + 0x60);
                    /* try { // try from 02b74ad4 to 02c74ae3 has its CatchHandler @ 02b74ce8 */
  iStack_28 = -0x80000000;
  if (dVar12 != INFINITY) {
    iStack_28 = (int)dVar12;
  }
                    /* try { // try from 02b74aec to 02c74af7 has its CatchHandler @ 02b74ce0 */
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&iStack_28);
  iStack_48 = iStack_44;
  uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&iStack_48);
  uVar6 = System_String__Format_4d385c0(*(undefined8 *)puVar3,uVar6,uVar7,0);
  if (lVar5 != 0) {
                    /* try { // try from 02b74b38 to 02c74b5b has its CatchHandler @ 02b74d08 */
    TMPro_TMP_Text__SetText_5783364(lVar5,uVar6,1,0);
    return;
  }
LAB_02b74b54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$OnGrandLeagueRemainingTimeOver
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnGrandLeagueRemainingTimeOver (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, int32_t id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$OnGrandLeagueRemainingTimeOver
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnGrandLeagueRemainingTimeOver
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, int32_t id,
   const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__OnGrandLeagueRemainingTimeOver_2b7d0f4
               (long param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long alStack_88 [8];
  
  puVar1 = PTR_DAT_060724a0;
  if ((bRam000000000646ed9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646ed9e = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02c7d184:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c();
  puVar1 = PTR_DAT_06080238;
  if (iVar2 != param_2) {
    return;
  }
  if (*(long *)(param_1 + 0x58) == 0) goto LAB_02c7d184;
  if (*(int *)(*(long *)(param_1 + 0x58) + 0x20) == 1) {
    return;
  }
  if ((bRam000000000646eda1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06080240);
    FUN_028c25b8(PTR_DAT_06080238);
    bRam000000000646eda1 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 == 0) goto LAB_02c7d324;
  *(long *)(lVar3 + 0x18) = param_1;
  thunk_FUN_028d9024((long *)(lVar3 + 0x18),param_1);
  lVar4 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_CancellationTokenSource_2b7cc50
                    (param_1);
  puVar1 = PTR_DAT_060727c8;
  if (lVar4 == 0) goto LAB_02c7d324;
  uVar5 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar4,0);
  puVar8 = (undefined8 *)(lVar3 + 0x10);
  *puVar8 = uVar5;
  thunk_FUN_028d9024(puVar8,0);
  lVar4 = *(long *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
     lVar6 == 0)) goto LAB_02c7d324;
  if (*(char *)(lVar6 + 0x18) == '\0') {
LAB_02c7d2f8:
    uVar5 = 0;
  }
  else {
    lVar6 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
                      ();
    if (lVar6 == 0) goto LAB_02c7d324;
    if (*(char *)(lVar6 + 0x20) == '\0') goto LAB_02c7d2f8;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar5,lVar3,*(undefined8 *)PTR_DAT_06080240,0);
  }
  puVar1 = PTR_DAT_060776a8;
  if (lVar4 != 0) {
    uVar7 = *puVar8;
    if ((bRam000000000646de98 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060776a8);
      bRam000000000646de98 = 1;
    }
    alStack_88[5] = 0;
    alStack_88[2] = 0;
    alStack_88[1] = 0;
    alStack_88[4] = 0;
    alStack_88[3] = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    alStack_88[0] = 0;
    uStack_90 = 0;
    thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
    alStack_88[0] = lVar4;
    thunk_FUN_028d9024(alStack_88,lVar4);
    alStack_88[1] = 0;
    thunk_FUN_028d9024(alStack_88 + 1,0);
    alStack_88[2] = uVar5;
    thunk_FUN_028d9024(alStack_88 + 2,uVar5);
    alStack_88[3] = uVar7;
    thunk_FUN_028d9024(alStack_88 + 3,0);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Modules_Race_Scripts_RacersArea__Initialize_d__10__MoveNext_29b8a70(&uStack_a0);
    FUN_029d9c44((ulong)&uStack_a0 | 8,0);
    return;
  }
LAB_02c7d324:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


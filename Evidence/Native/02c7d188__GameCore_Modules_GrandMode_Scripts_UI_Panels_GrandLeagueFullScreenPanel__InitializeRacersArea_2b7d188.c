/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeRacersArea
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeRacersArea (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$InitializeRacersArea
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeRacersArea
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__InitializeRacersArea_2b7d188
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long alStack_88 [8];
  
  puVar1 = PTR_DAT_06080238;
  if ((bRam000000000646eda1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06080240);
    FUN_028c25b8(PTR_DAT_06080238);
    bRam000000000646eda1 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 == 0) goto LAB_02c7d324;
  *(long *)(lVar2 + 0x18) = param_1;
  thunk_FUN_028d9024((long *)(lVar2 + 0x18),param_1);
  lVar3 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_CancellationTokenSource_2b7cc50
                    (param_1);
  puVar1 = PTR_DAT_060727c8;
  if (lVar3 == 0) goto LAB_02c7d324;
  uVar4 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar3,0);
  puVar7 = (undefined8 *)(lVar2 + 0x10);
  *puVar7 = uVar4;
  thunk_FUN_028d9024(puVar7,0);
  lVar3 = *(long *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
  if ((lVar5 == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06073320),
     lVar5 == 0)) goto LAB_02c7d324;
  if (*(char *)(lVar5 + 0x18) == '\0') {
LAB_02c7d2f8:
    uVar4 = 0;
  }
  else {
    lVar5 = _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_TournamentService_2b7c6f8
                      ();
    if (lVar5 == 0) goto LAB_02c7d324;
    if (*(char *)(lVar5 + 0x20) == '\0') goto LAB_02c7d2f8;
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar4,lVar2,*(undefined8 *)PTR_DAT_06080240,0);
  }
  puVar1 = PTR_DAT_060776a8;
  if (lVar3 != 0) {
    uVar6 = *puVar7;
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
    alStack_88[0] = lVar3;
    thunk_FUN_028d9024(alStack_88,lVar3);
    alStack_88[1] = 0;
    thunk_FUN_028d9024(alStack_88 + 1,0);
    alStack_88[2] = uVar4;
    thunk_FUN_028d9024(alStack_88 + 2,uVar4);
    alStack_88[3] = uVar6;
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


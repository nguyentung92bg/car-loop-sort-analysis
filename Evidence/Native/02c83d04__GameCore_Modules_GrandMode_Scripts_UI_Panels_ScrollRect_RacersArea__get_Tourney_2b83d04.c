/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.RacersArea$$get_Tourney
_Project_Scripts_Backend_Models_Tourney_o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_RacersArea__get_Tourney (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_RacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.RacersArea$$get_Tourney
   _Project_Scripts_Backend_Models_Tourney_o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_RacersArea__get_Tourney
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_RacersArea_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_RacersArea__get_Tourney_2b83d04(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646edd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060724a0);
    bRam000000000646edd4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d886 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d886 = '\x01';
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_060724a0;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar3 != 0) {
    lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_060729b8);
    if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (uVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c
                          (**(long **)(*(long *)puVar1 + 0xb8)), puVar1 = PTR_DAT_06088e08,
       lVar3 != 0)) {
      if ((bRam000000000646f9a9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06088e08,uVar2,0);
        bRam000000000646f9a9 = 1;
      }
      plVar4 = *(long **)(lVar3 + 0x18);
      lVar3 = *(long *)puVar1;
      lVar8 = *(long *)(lVar3 + 0x38);
      if (lVar8 == 0) {
        FUN_028afdac(lVar3);
        lVar8 = *(long *)(lVar3 + 0x38);
      }
      lVar3 = *(long *)(lVar8 + 0x18);
      if (*(long *)(lVar3 + 0x38) == 0) {
        FUN_028afdac(lVar3);
      }
      uStack_28 = 0;
      if (plVar4 == (long *)0x0) {
        thunk_FUN_0284d920(PTR_DAT_060852a8);
        uVar6 = thunk_FUN_0287a350();
        uVar7 = thunk_FUN_0284d920(PTR_DAT_06096230);
        System_ArgumentNullException___ctor_4e2348c(uVar6,uVar7,0);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,lVar3);
      }
      lVar3 = **(long **)(lVar3 + 0x38);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_028afd50(lVar3);
      }
      lVar8 = *plVar4;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar3) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_032000e4;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,lVar3,1);
LAB_032000e4:
      uVar9 = (*(code *)*puVar5)(plVar4,uVar2,&uStack_28,puVar5[1]);
      if ((uVar9 & 1) == 0) {
        uStack_28 = 0;
      }
      return uStack_28;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


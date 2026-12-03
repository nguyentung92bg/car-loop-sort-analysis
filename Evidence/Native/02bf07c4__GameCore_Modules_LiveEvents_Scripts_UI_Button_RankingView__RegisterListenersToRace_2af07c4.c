/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RankingView$$RegisterListenersToRace
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__RegisterListenersToRace (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RankingView$$RegisterListenersToRace
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__RegisterListenersToRace
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__RegisterListenersToRace_2af07c4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e8b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e8b5 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__get_RaceEvent_2af0758
                             (param_1);
  puVar2 = PTR_DAT_06075638;
  puVar1 = PTR_DAT_0606e0d8;
  if (plVar3 != (long *)0x0) {
    lVar8 = *plVar3;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06075638) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 10) * 0x10 + 0x138);
          goto LAB_02bf0874;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06075638,10);
LAB_02bf0874:
    uVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    if (param_1 != (long *)0x0) {
      System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)(*param_1 + 0x1a0),0);
      plVar7 = (long *)System_Delegate__Combine_4ef94a4(uVar5,uVar6,0);
      if ((plVar7 != (long *)0x0) && (lVar8 = *(long *)puVar1, *plVar7 != lVar8)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar7,lVar8);
      }
      lVar8 = *plVar3;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xb) * 0x10 + 0x138);
            goto LAB_02bf0924;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar2,0xb);
LAB_02bf0924:
      (*(code *)*puVar4)(plVar3,plVar7,puVar4[1]);
      *(undefined1 *)(param_1 + 9) = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


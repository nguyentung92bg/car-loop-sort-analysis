/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$get_VisibleTokenCount
int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_VisibleTokenCount (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$get_VisibleTokenCount
   int32_t
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_VisibleTokenCount
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_VisibleTokenCount_2b0e9dc
               (long param_1)

{
  char cVar1;
  ushort uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e9be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e9be = 1;
  }
  cVar1 = *(char *)(param_1 + 0x58);
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_TokenHolder_2b0e98c
                             (param_1);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar3;
  lVar5 = *(long *)PTR_DAT_06072988;
  uVar2 = *(ushort *)(lVar7 + 0x12e);
  uVar9 = (ulong)uVar2;
  if (cVar1 == '\0') {
    if (uVar2 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar5) {
          iVar8 = *piVar10 + 2;
          goto LAB_02c0eaa8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    uVar6 = 2;
  }
  else {
    if (uVar2 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar5) {
          iVar8 = *piVar10 + 1;
LAB_02c0eaa8:
          puVar4 = (undefined8 *)(lVar7 + (long)iVar8 * 0x10 + 0x138);
          goto LAB_02c0eab0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    uVar6 = 1;
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar5,uVar6);
LAB_02c0eab0:
                    /* WARNING: Could not recover jumptable at 0x02c0eac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}


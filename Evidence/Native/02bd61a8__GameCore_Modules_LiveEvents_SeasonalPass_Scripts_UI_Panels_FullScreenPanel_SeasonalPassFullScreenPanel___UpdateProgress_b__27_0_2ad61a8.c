/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$<UpdateProgress>b__27_0
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel___UpdateProgress_b__27_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* x, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$<UpdateProgress>b__27_0
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel___UpdateProgress_b__27_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   x, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel___UpdateProgress_b__27_0_2ad61a8
               (undefined8 param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
                    /* try { // try from 02bd61bc to 02cd61c7 has its CatchHandler @ 02bd644c */
  if ((bRam000000000646e7f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e7f8 = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02bd61e8 to 02cd61fb has its CatchHandler @ 02bd6454 */
    lVar5 = *param_2;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072728) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_02bd6240;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
                    /* try { // try from 02bd621c to 02cd62d3 has its CatchHandler @ 02bd6460 */
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072728,3);
LAB_02bd6240:
    iVar1 = (*(code *)*puVar3)(param_2,puVar3[1]);
    lVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                      (param_1);
    if ((lVar5 != 0) &&
       (plVar4 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (lVar5,0), plVar4 != (long *)0x0)) {
      lVar5 = *plVar4;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02bd62c0;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,0);
LAB_02bd62c0:
      iVar2 = (*(code *)*puVar3)(plVar4,puVar3[1]);
      return iVar1 == iVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


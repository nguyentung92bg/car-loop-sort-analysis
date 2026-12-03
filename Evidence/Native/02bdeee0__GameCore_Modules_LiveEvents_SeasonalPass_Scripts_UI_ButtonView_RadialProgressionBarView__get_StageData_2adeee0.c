/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.RadialProgressionBarView$$get_StageData
_GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedData_Config__Stage__o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.RadialProgressionBarView$$get_StageData
   _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedData_Config__Stage__o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView_o*
   __this, const MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2adeee0
                 (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plStack_28;
  
                    /* try { // try from 02bdeee0 to 02cdeeeb has its CatchHandler @ 02bdf35c */
  if ((bRam000000000646e832 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    bRam000000000646e832 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  puVar1 = PTR_DAT_0607c810;
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02bdef30 to 02cdef87 has its CatchHandler @ 02bdf3c4 */
  plVar4 = (long *)(**(code **)(*plVar4 + 0x378))(plVar4,*(undefined8 *)(*plVar4 + 0x380));
  lVar5 = *(long *)puVar1;
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar3 = FUN_02849474(lVar5,lVar6);
    if ((uVar3 & 1) == 0) {
      if ((*(byte *)(lVar6 + 0x136) >> 4 & 1) == 0) {
        plVar4 = (long *)0x0;
      }
      else {
        if (((((*(byte *)(lVar5 + 0x118) >> 5 & 1) != 0) || (*(char *)(lVar5 + 0x2a) == '\x1e')) ||
            (*(char *)(lVar5 + 0x2a) == '\x13')) &&
           ((*(long *)(lVar5 + 0x70) != 0 &&
            (lVar6 = *(long *)(*(long *)(lVar5 + 0x70) + 0x28), lVar6 != 0)))) {
          plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
          if (plStack_28 != (long *)0x0) {
            return plVar4;
          }
          iVar2 = (*(code *)**(undefined8 **)plVar4[2])((undefined8 *)plVar4[2],lVar6,&plStack_28);
          if (-1 < iVar2) {
            uVar3 = FUN_02889940(plVar4,lVar6,plStack_28);
            if ((uVar3 & 1) == 0) {
              (**(code **)(*plStack_28 + 0x10))(plStack_28);
              plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
            }
            if (plStack_28 != (long *)0x0) {
              return plVar4;
            }
          }
        }
        if (*(long *)(PTR_DAT_060f1df0 + 0x10) != lVar5) {
          plVar4 = (long *)0x0;
        }
      }
    }
  }
  return plVar4;
}


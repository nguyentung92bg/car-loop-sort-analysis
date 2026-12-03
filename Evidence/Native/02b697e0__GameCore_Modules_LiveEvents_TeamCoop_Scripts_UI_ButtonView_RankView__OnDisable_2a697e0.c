/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$OnDisable
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnDisable (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$OnDisable
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnDisable
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__OnDisable_2a697e0
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  
  if ((bRam000000000646e481 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607b5b0);
    bRam000000000646e481 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__OnDisable_2aeced8(param_1,0);
  lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_Service_2a69480
                    ();
  puVar5 = PTR_DAT_0607b5b0;
  puVar4 = PTR_DAT_0606e0d8;
  if (lVar6 != 0) {
    plVar9 = (long *)(lVar6 + 0x28);
    lVar6 = *plVar9;
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
    plVar8 = (long *)System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
    if (plVar8 == (long *)0x0) {
      *plVar9 = 0;
    }
    else {
      lVar6 = *(long *)puVar4;
      if ((*plVar8 != lVar6) || (*plVar9 = (long)plVar8, *plVar8 != lVar6)) goto LAB_02b69918;
    }
    thunk_FUN_028d9024(plVar9,plVar8);
    lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_Service_2a69480
                      ();
    if (lVar6 != 0) {
      plVar9 = (long *)(lVar6 + 0x30);
      lVar6 = *plVar9;
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action___ctor_4e298ac(uVar7,param_1,*(undefined8 *)puVar5,0);
      plVar8 = (long *)System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
      if (plVar8 == (long *)0x0) {
        *plVar9 = 0;
      }
      else {
        lVar6 = *(long *)puVar4;
        if ((*plVar8 != lVar6) || (*plVar9 = (long)plVar8, *plVar8 != lVar6)) {
LAB_02b69918:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar8);
        }
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


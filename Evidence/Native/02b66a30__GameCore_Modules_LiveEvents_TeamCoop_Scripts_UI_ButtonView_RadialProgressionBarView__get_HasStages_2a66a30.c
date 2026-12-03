/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$get_HasStages
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_HasStages (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$get_HasStages
   bool 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_HasStages
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_HasStages_2a66a30
               (undefined8 param_1)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646e475 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    bRam000000000646e475 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a66978
                             (param_1);
  bVar1 = false;
  if (plVar3 != (long *)0x0) {
    lVar5 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074a58) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_02b66ac4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_06074a58,3);
LAB_02b66ac4:
    iVar2 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI_2a66c50
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  int *piVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000646e478 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e478 = 1;
  }
  uVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_HasStages_2a66a30
                    (param_1);
  puVar1 = PTR_DAT_0606d978;
  if ((uVar7 & 1) == 0) {
    return;
  }
  plVar8 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a66978
                             (param_1);
  uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_CachedStage_2a66ae4
                    (param_1);
  uStack_38 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
  uVar5 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_SeenScore_2a66ba4
                    (param_1);
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,uVar5,*(undefined8 *)puVar1);
  uVar4 = uStack_38;
  uVar3 = uStack_48;
  puVar2 = PTR_DAT_06074a58;
  if (plVar8 != (long *)0x0) {
    lVar10 = *plVar8;
    uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar7 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074a58) {
          puVar9 = (undefined8 *)(lVar10 + (long)(*piVar11 + 10) * 0x10 + 0x138);
          goto LAB_02b66d50;
        }
        uVar7 = uVar7 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar7 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074a58,10);
LAB_02b66d50:
    uVar5 = (*(code *)*puVar9)(plVar8,uVar4,uVar3,puVar9[1]);
    plVar8 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2a66978
                               (param_1);
    uVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RadialProgressionBarView__get_CachedStage_2a66ae4
                      (param_1);
    if (plVar8 != (long *)0x0) {
      lVar10 = *plVar8;
      uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar7 != 0) {
        piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar9 = (undefined8 *)(lVar10 + (long)(*piVar11 + 7) * 0x10 + 0x138);
            goto LAB_02b66dd4;
          }
          uVar7 = uVar7 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar7 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,7);
LAB_02b66dd4:
      uVar6 = (*(code *)*puVar9)(plVar8,uVar6,puVar9[1]);
      uStack_50 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_50,uVar5,*(undefined8 *)puVar1);
      auVar12 = (**(code **)(*param_1 + 0x1b8))
                          (_UNK_012b5e14,param_1,uVar5,uVar6,uStack_50,1,0,
                           *(undefined8 *)(*param_1 + 0x1c0));
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar12._0_8_,auVar12._8_8_,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


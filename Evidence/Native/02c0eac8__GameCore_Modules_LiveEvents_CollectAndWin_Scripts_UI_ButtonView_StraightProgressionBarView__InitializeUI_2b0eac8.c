/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__InitializeUI_2b0eac8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e9bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e9bf = 1;
  }
  uVar5 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_VisibleTokenCount_2b0e9dc
                    (param_1);
  plVar7 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_StageData_2b0e924
                             (param_1);
  puVar1 = PTR_DAT_0606d978;
  if (plVar7 != (long *)0x0) {
    lVar9 = *plVar7;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_02c0eba0;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060743f8,2);
LAB_02c0eba0:
    uVar10 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_StageData_2b0e924
                               (param_1);
    uStack_48 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_48,uVar10 >> 0x20,*(undefined8 *)puVar1);
    uStack_50 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_50,uVar5,*(undefined8 *)puVar1);
    uVar4 = uStack_48;
    uVar3 = uStack_50;
    puVar2 = PTR_DAT_06074470;
    if (plVar7 != (long *)0x0) {
      lVar9 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074470) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 10) * 0x10 + 0x138);
            goto LAB_02c0ec44;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074470,10);
LAB_02c0ec44:
      uVar5 = (*(code *)*puVar8)(plVar7,uVar4,uVar3,puVar8[1]);
      plVar7 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__get_StageData_2b0e924
                                 (param_1);
      if (plVar7 != (long *)0x0) {
        lVar9 = *plVar7;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 7) * 0x10 + 0x138);
              goto LAB_02c0ecbc;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,7);
LAB_02c0ecbc:
        uVar6 = (*(code *)*puVar8)(plVar7,uVar10 >> 0x20,puVar8[1]);
        uStack_58 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_58,uVar5,*(undefined8 *)puVar1);
        (**(code **)(*param_1 + 0x1b8))
                  (_UNK_012b5e14,param_1,uVar5,uVar6,uStack_58,1,0,*(undefined8 *)(*param_1 + 0x1c0)
                  );
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


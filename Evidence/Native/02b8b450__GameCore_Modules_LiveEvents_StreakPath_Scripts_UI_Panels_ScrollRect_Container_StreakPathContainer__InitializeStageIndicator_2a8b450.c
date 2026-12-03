/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$InitializeStageIndicator
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeStageIndicator (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, bool isUnlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$InitializeStageIndicator
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeStageIndicator
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, bool isUnlocked, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__InitializeStageIndicator_2a8b450
               (long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uStack_24;
  
  if ((bRam000000000646e57e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910);
    bRam000000000646e57e = 1;
  }
  lVar13 = *(long *)(param_1 + 0x28);
  lVar4 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                    ();
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                 (lVar4,0), plVar5 != (long *)0x0)) {
    lVar4 = *plVar5;
    iVar1 = *(int *)(param_1 + 0x80);
    uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074910) {
          puVar6 = (undefined8 *)(lVar4 + (long)(*piVar11 + 0xe) * 0x10 + 0x138);
          goto LAB_02b8b500;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06074910,0xe);
LAB_02b8b500:
    uStack_24 = (*(code *)*puVar6)(plVar5,iVar1 + -1,puVar6[1]);
    puVar2 = PTR_DAT_060711c8;
    if (lVar13 != 0) {
      if ((bRam000000000646e57a & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        bRam000000000646e57a = 1;
      }
      uVar14 = *(undefined8 *)(lVar13 + 0x38);
      uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar14,uVar3,0,0);
      if ((param_2 & 1) == 0) {
        puVar7 = (undefined4 *)(lVar13 + 0x40);
        puVar8 = (undefined4 *)(lVar13 + 0x44);
        puVar10 = (undefined4 *)(lVar13 + 0x48);
        puVar12 = (undefined4 *)(lVar13 + 0x4c);
      }
      else {
        puVar7 = (undefined4 *)(lVar13 + 0x50);
        puVar8 = (undefined4 *)(lVar13 + 0x54);
        puVar10 = (undefined4 *)(lVar13 + 0x58);
        puVar12 = (undefined4 *)(lVar13 + 0x5c);
      }
      if (*(long *)(lVar13 + 0x38) != 0) {
        _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                  (*puVar7,*puVar8,*puVar10,*puVar12,*(long *)(lVar13 + 0x38),0);
        if (*(long *)(lVar13 + 0x20) != 0) {
          lVar4 = 0x30;
          if ((param_2 & 1) == 0) {
            lVar4 = 0x28;
          }
          UnityEngine_UI_Image__set_sprite_5953204
                    (*(long *)(lVar13 + 0x20),*(undefined8 *)(lVar13 + lVar4),0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


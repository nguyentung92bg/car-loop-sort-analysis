/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StageIndicator$$Initialize
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__Initialize (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator_o* __this, int32_t requiredScore, bool isStagePassed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StageIndicator$$Initialize
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__Initialize
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator_o*
   __this, int32_t requiredScore, bool isStagePassed, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StageIndicator__Initialize_2a8b0fc
               (long param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_060711c8;
  uStack_24 = param_2;
  if ((bRam000000000646e57a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e57a = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x38);
  uVar3 = System_Int32__ToString_4eb01e8(&uStack_24,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar3,0,0);
  if ((param_3 & 1) == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x40);
    puVar5 = (undefined4 *)(param_1 + 0x44);
    puVar6 = (undefined4 *)(param_1 + 0x48);
    puVar7 = (undefined4 *)(param_1 + 0x4c);
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x50);
    puVar5 = (undefined4 *)(param_1 + 0x54);
    puVar6 = (undefined4 *)(param_1 + 0x58);
    puVar7 = (undefined4 *)(param_1 + 0x5c);
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
              (*puVar4,*puVar5,*puVar6,*puVar7,*(long *)(param_1 + 0x38),0);
    if (*(long *)(param_1 + 0x20) != 0) {
      lVar1 = 0x30;
      if ((param_3 & 1) == 0) {
        lVar1 = 0x28;
      }
      UnityEngine_UI_Image__set_sprite_5953204
                (*(long *)(param_1 + 0x20),*(undefined8 *)(param_1 + lVar1),0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


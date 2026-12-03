/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StageIndicator$$Initialize
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator__Initialize (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator_o* __this, int32_t index, bool isStagePassed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.StageIndicator$$Initialize
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator__Initialize
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator_o* __this, int32_t index,
   bool isStagePassed, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_StageIndicator__Initialize_2abeaa4
               (long param_1,int param_2,ulong param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  int iStack_34;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e743 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e743 = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  iStack_34 = param_2 + -1;
  uVar2 = System_Int32__ToString_4eb01e8(&iStack_34,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar2,0,0);
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar3 = 0x38;
    if ((param_3 & 1) == 0) {
      lVar3 = 0x30;
    }
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0x28),*(undefined8 *)(param_1 + lVar3),0);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0
                        (*(long *)(param_1 + 0x40),0);
      if ((param_3 & 1) == 0) {
        puVar4 = (undefined4 *)(param_1 + 0x48);
        puVar5 = (undefined4 *)(param_1 + 0x4c);
        puVar6 = (undefined4 *)(param_1 + 0x50);
        puVar7 = (undefined4 *)(param_1 + 0x54);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0x58);
        puVar5 = (undefined4 *)(param_1 + 0x5c);
        puVar6 = (undefined4 *)(param_1 + 0x60);
        puVar7 = (undefined4 *)(param_1 + 100);
      }
      if (lVar3 != 0) {
        _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
                  (*puVar4,*puVar5,*puVar6,*puVar7,lVar3,0);
        if (*(long *)(param_1 + 0x20) != 0) {
          UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),param_2 == 1,0);
          if ((*(long *)(param_1 + 0x40) != 0) &&
             (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x40),0),
             lVar3 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar3,param_2 != 1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$SetStage
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetStage (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o* __this, int32_t index, bool isStagePassed, bool isCurrentEventStage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$SetStage
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetStage
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o*
   __this, int32_t index, bool isStagePassed, bool isCurrentEventStage, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetStage_2b0d27c
               (long param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int iStack_44;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e9ad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607dd40);
    bRam000000000646e9ad = 1;
  }
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  iStack_44 = param_2 + 1;
  uVar3 = System_Int32__ToString_4eb01e8(&iStack_44,0);
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar3,0,0);
  if (*(long *)(param_1 + 0x80) != 0) {
    lVar4 = 0x70;
    if ((param_3 & 1) == 0) {
      lVar4 = 0x78;
    }
    UnityEngine_UI_Image__set_sprite_5953204
              (*(long *)(param_1 + 0x80),*(undefined8 *)(param_1 + lVar4),0);
    if ((param_3 & 1) == 0) {
      puVar5 = (undefined4 *)(param_1 + 0xa0);
      puVar6 = (undefined4 *)(param_1 + 0xa4);
      puVar7 = (undefined4 *)(param_1 + 0xa8);
      puVar8 = (undefined4 *)(param_1 + 0xac);
    }
    else {
      puVar5 = (undefined4 *)(param_1 + 0x90);
      puVar6 = (undefined4 *)(param_1 + 0x94);
      puVar7 = (undefined4 *)(param_1 + 0x98);
      puVar8 = (undefined4 *)(param_1 + 0x9c);
    }
    if (*(long *)(param_1 + 0x40) != 0) {
      _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateUnderlayColor_294ead8
                (*puVar5,*puVar6,*puVar7,*puVar8,*(long *)(param_1 + 0x40),0);
      if (*(long *)(param_1 + 0x38) != 0) {
        UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x38),param_3 & 1,0);
        if (*(long *)(param_1 + 0x28) != 0) {
          UnityEngine_GameObject__SetActive_5868b78
                    (*(long *)(param_1 + 0x28),~(param_3 | param_4) & 1,0);
          if (*(long *)(param_1 + 0x88) != 0) {
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x88),0 < param_2,0);
            lVar4 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__get_CollectAndWin_2b0d1d4
                              ();
            if ((((lVar4 != 0) &&
                 (lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                    (lVar4,*(undefined8 *)PTR_DAT_0607dbd0), lVar4 != 0)) &&
                (*(long *)(lVar4 + 0x50) != 0)) && (*(long *)(param_1 + 0x58) != 0)) {
              iVar1 = *(int *)(*(long *)(lVar4 + 0x50) + 0x18) + -1;
              lVar4 = 0x60;
              if (iVar1 != param_2) {
                lVar4 = 0x68;
              }
              UnityEngine_UI_Image__set_sprite_5953204
                        (*(long *)(param_1 + 0x58),*(undefined8 *)(param_1 + lVar4),0);
              if (*(long *)(param_1 + 0x48) != 0) {
                UnityEngine_GameObject__SetActive_5868b78
                          (*(long *)(param_1 + 0x48),iVar1 == param_2,0);
                uVar3 = *(undefined8 *)(param_1 + 0x50);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar10 = 0x3f000000;
                if (iVar1 != param_2) {
                  uVar10 = 0x3f800000;
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d08554(uVar10,uVar3,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


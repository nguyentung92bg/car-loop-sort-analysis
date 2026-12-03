/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.FreeField$$SetUnderlayColor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__SetUnderlayColor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField_o* __this, System_Nullable_Color__o targetColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.Containers.Stages.FreeField$$SetUnderlayColor
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__SetUnderlayColor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField_o*
   __this, System_Nullable_Color__o targetColor, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Stages_FreeField__SetUnderlayColor_2ac9098
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5,char *param_6)

{
  undefined *puVar1;
  long lVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  if ((bRam000000000646e783 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060770d8);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_06074fb8);
    FUN_028c25b8(PTR_DAT_06074fc0);
    bRam000000000646e783 = 1;
  }
  pcVar3 = (char *)(param_5 + 0x3c);
  if (*pcVar3 == '\0') {
    lVar2 = *(long *)(param_5 + 0x20);
    if (lVar2 == 0) goto LAB_02bc9184;
    param_2 = *(undefined4 *)(lVar2 + 0x70);
    param_3 = *(undefined4 *)(lVar2 + 0x74);
    param_4 = *(undefined4 *)(lVar2 + 0x78);
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    System_Nullable_Color____ctor_37d25a0
              (*(undefined4 *)(lVar2 + 0x6c),&uStack_38,*(undefined8 *)PTR_DAT_0607ccf8);
    *(undefined4 *)(param_5 + 0x4c) = uStack_28;
    *(undefined8 *)(param_5 + 0x44) = uStack_30;
    *(undefined8 *)pcVar3 = uStack_38;
  }
  puVar1 = PTR_DAT_06074fc0;
  if (*param_6 == '\0') {
    uVar6 = *(undefined8 *)(param_5 + 0x44);
    uVar5 = *(undefined8 *)pcVar3;
    *(undefined4 *)(param_6 + 0x10) = *(undefined4 *)(param_5 + 0x4c);
    *(undefined8 *)(param_6 + 8) = uVar6;
    *(undefined8 *)param_6 = uVar5;
  }
  lVar2 = *(long *)(param_5 + 0x20);
  uVar4 = System_Nullable_Color___get_Value_37d25bc(param_6,*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x6c) = uVar4;
    *(undefined4 *)(lVar2 + 0x70) = param_2;
    *(undefined4 *)(lVar2 + 0x74) = param_3;
    *(undefined4 *)(lVar2 + 0x78) = param_4;
    return;
  }
LAB_02bc9184:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


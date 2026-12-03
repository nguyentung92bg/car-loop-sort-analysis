/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$<>n__0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar____n__0 (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* data, float duration, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageBasedProgressionBar$$<>n__0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar____n__0
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar_o* __this,
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* data, float duration,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageBasedProgressionBar____n__0_2a5e678
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_0607b228;
  if ((bRam000000000646e430 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b228);
    bRam000000000646e430 = 1;
  }
  lVar2 = *(long *)puVar1;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_88 = param_3;
  thunk_FUN_028d9024(&uStack_88,param_3);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_1);
  uStack_70 = param_4;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0xc0) + 0x18);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_UI_CustomElements_StageBasedProgressionBar__Initialize_d__8_object__object__object___MoveNext_473d5e8
            (&uStack_a0,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$ZoomIn
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__ZoomIn (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$ZoomIn
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__ZoomIn
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__ZoomIn_2b7ff68
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06080340;
  if ((bRam000000000646edba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080340);
    bRam000000000646edba = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__ZoomIn_d__12__MoveNext_2b80460
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$RequestCardAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestCardAsync (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this, System_String_o* cardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardRequestPanel$$RequestCardAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestCardAsync
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel_o* __this,
   System_String_o* cardId, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardRequestPanel__RequestCardAsync_2b48b9c
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607f2b8;
  if ((bRam000000000646ebc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f2b8);
    bRam000000000646ebc7 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_CardRequestPanel__RequestCardAsync_d__15__30e59b4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}


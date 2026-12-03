/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$LoadAsync
Cysharp_Threading_Tasks_UniTask_Content__o _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__LoadAsync (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this, System_String_o* contentID, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.StylizedContents.LocalStylizedContentProvider$$LoadAsync
   Cysharp_Threading_Tasks_UniTask_Content__o
   _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__LoadAsync
   (_GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider_o* __this,
   System_String_o* contentID, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__LoadAsync_2af26c8
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646e8c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d7d8);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e8c3 = 1;
  }
  puVar2 = PTR_DAT_0607d7d8;
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_StylizedContents_LocalStylizedContentProvider__GetContent_2af2778
                    (param_2,param_3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  Cysharp_Threading_Tasks_UniTask__FromResult_object__3268564
            (&uStack_48,uVar3,*(undefined8 *)puVar2);
  param_1[2] = uStack_38;
  param_1[1] = uStack_40;
  *param_1 = uStack_48;
  return;
}


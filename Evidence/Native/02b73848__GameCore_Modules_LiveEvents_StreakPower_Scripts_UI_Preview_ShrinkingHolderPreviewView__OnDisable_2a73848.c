/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$OnDisable
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnDisable (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnDisable
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnDisable_2a73848
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)(param_1 + 0x40);
  if (*plVar4 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(*plVar4,0);
    if (*plVar4 != 0) {
      System_Threading_CancellationTokenSource__Dispose_4f19968(*plVar4,0);
    }
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  thunk_FUN_028d9024(plVar4,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e4c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607b7b0);
    bRam000000000646e4c6 = 1;
  }
  auStack_28[0] = 0;
  plVar4 = (long *)(param_1 + 0x30);
  lVar6 = *plVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar2 & 1) != 0) {
    if (*plVar4 == 0) goto LAB_02b739f4;
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop_2a6b988
              ();
    if (*plVar4 == 0) goto LAB_02b739f4;
    uVar3 = UnityEngine_Component__get_gameObject_58657f8(*plVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    UnityEngine_Object__Destroy_586cfe0(uVar3,0);
    *plVar4 = 0;
    thunk_FUN_028d9024(plVar4,0);
    if (*(int *)(*(long *)PTR_DAT_0607b7b0 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auStack_28[0] =
         _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__UnloadPreviewAssets_2a73d04
                   ();
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
  puVar5 = (undefined8 *)(param_1 + 0x38);
  uVar3 = *puVar5;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
LAB_02b739f4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_UI_RawImage__set_texture_5ac60bc(*(long *)(param_1 + 0x20),0,0);
    UnityEngine_RenderTexture__ReleaseTemporary_5852ea4(*puVar5,0);
    *puVar5 = 0;
    thunk_FUN_028d9024(puVar5,0);
  }
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$OnEnable
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnEnable (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$OnEnable
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnEnable
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__OnEnable_2a736ec
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_06072c50;
  if ((bRam000000000646e4c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c50);
    bRam000000000646e4c3 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Threading_CancellationTokenSource___ctor_4f193f8(lVar2,0);
  plVar4 = (long *)(param_1 + 0x40);
  *plVar4 = lVar2;
  thunk_FUN_028d9024(plVar4,lVar2);
                    /* try { // try from 02b73750 to 02c73757 has its CatchHandler @ 02b739b0 */
  if (*plVar4 != 0) {
    uVar3 = System_Threading_CancellationTokenSource__get_Token_4f1935c(*plVar4,0);
    auStack_28[0] =
         _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__Show_2a7378c
                   (param_1,uVar3);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


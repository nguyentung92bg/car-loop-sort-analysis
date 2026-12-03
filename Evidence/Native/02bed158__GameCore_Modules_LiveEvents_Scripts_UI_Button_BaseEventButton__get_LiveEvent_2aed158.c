/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$get_LiveEvent
_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$get_LiveEvent
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__get_LiveEvent_2aed158
               (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646e89e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e89e = 1;
  }
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar1 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),*(undefined4 *)(param_1 + 0x20)
                      );
    *(long *)(param_1 + 0x50) = lVar1;
    thunk_FUN_028d9024((long *)(param_1 + 0x50),lVar1);
  }
  return lVar1;
}


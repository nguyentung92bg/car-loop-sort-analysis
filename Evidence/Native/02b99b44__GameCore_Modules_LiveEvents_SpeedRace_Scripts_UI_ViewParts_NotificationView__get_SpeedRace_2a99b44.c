/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.NotificationView$$get_SpeedRace
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__get_SpeedRace (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.NotificationView$$get_SpeedRace
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__get_SpeedRace
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__get_SpeedRace_2a99b44
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646e610 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfa0);
    bRam000000000646e610 = 1;
  }
  plVar3 = (long *)(param_1 + 0x40);
  if ((long *)*plVar3 != (long *)0x0) {
    return (long *)*plVar3;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607bfa0 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607bfa0)
      {
        plVar2 = (long *)0x0;
      }
      goto LAB_02b99bc8;
    }
  }
  plVar2 = (long *)0x0;
LAB_02b99bc8:
  *plVar3 = (long)plVar2;
  thunk_FUN_028d9024(plVar3,plVar2);
  return plVar2;
}


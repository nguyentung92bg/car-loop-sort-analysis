/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$PlayUnlockAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__PlayUnlockAnimation (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$PlayUnlockAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__PlayUnlockAnimation
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__PlayUnlockAnimation_2a4d244
          (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071028;
  if ((bRam000000000646e373 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e373 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
}


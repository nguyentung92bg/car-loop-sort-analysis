/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$get_IsUnlocked
bool _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__get_IsUnlocked (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyGrandLeagueContainer$$get_IsUnlocked
   bool 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__get_IsUnlocked
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer_o*
   __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyGrandLeagueContainer__get_IsUnlocked_2a4cf38
          (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e370 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e370 = 1;
  }
  puVar2 = PTR_DAT_06071070;
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar4 != 0)) &&
      (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x38), lVar4 != 0)) {
    if (*(int *)(lVar4 + 0x14) + 1 < *(int *)(param_1 + 0x5c)) {
      return 0;
    }
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) != 0) {
      if ((bRam000000000646d888 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0);
        FUN_028c25b8(PTR_DAT_06072928);
        bRam000000000646d888 = 1;
      }
      puVar1 = PTR_DAT_06072928;
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = *(undefined8 *)puVar1;
      if (pcRam00000000064804b8 == (code *)0x0) {
        pcRam00000000064804b8 = (code *)FUN_028c257c(&UNK_01286544);
      }
                    /* WARNING: Could not recover jumptable at 0x05962ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam00000000064804b8)(uVar3);
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


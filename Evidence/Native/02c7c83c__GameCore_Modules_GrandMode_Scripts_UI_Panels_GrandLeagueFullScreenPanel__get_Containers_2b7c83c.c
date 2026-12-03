/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_Containers
System_Collections_Generic_List_GrandLeagueContainer__o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_Containers (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$get_Containers
   System_Collections_Generic_List_GrandLeagueContainer__o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_Containers
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel__get_Containers_2b7c83c
          (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646ed99 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080208);
    FUN_028c25b8(PTR_DAT_06080210);
    bRam000000000646ed99 = 1;
  }
  if ((*(long *)(param_1 + 0x58) != 0) &&
     (lVar1 = _GameCore_Modules_Race_Scripts_RacersArea__GetRacersScrollRect_object__31e6ec0
                        (*(long *)(param_1 + 0x58),*(undefined8 *)PTR_DAT_06080210), lVar1 != 0)) {
    if (*(long *)(lVar1 + 0x50) != 0) {
      return *(undefined8 *)(*(long *)(lVar1 + 0x50) + 0x50);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(lVar1,*(undefined8 *)PTR_DAT_06080208);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


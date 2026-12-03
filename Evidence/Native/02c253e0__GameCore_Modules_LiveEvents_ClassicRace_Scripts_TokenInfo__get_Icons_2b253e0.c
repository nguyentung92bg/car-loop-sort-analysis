/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.TokenInfo$$get_Icons
System_Collections_Generic_List_InventoryItemIcon__o* _GameCore_Modules_LiveEvents_ClassicRace_Scripts_TokenInfo__get_Icons (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_TokenInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.TokenInfo$$get_Icons
   System_Collections_Generic_List_InventoryItemIcon__o*
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_TokenInfo__get_Icons
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_TokenInfo_o* __this, const MethodInfo* method);
    */

undefined8 _GameCore_Modules_LiveEvents_ClassicRace_Scripts_TokenInfo__get_Icons_2b253e0(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06072460;
                    /* try { // try from 02c253f0 to 02d253fb has its CatchHandler @ 02c25a84 */
  if ((bRam000000000646eaa2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f60);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646eaa2 = 1;
  }
                    /* try { // try from 02c25428 to 02d2542b has its CatchHandler @ 02c25aa0 */
                    /* try { // try from 02c25438 to 02d2544f has its CatchHandler @ 02c259dc */
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar2 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                         (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06073f60),
      lVar2 != 0)) &&
     (lVar2 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                        (), lVar2 != 0)) {
    return *(undefined8 *)(lVar2 + 0x20);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


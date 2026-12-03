/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$get_PooledScrollRectPin
_GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PooledScrollRectPin (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$get_PooledScrollRectPin
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_Capabilities_PinnedElementHolder_PooledScrollRectPin_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PooledScrollRectPin
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PooledScrollRectPin_2a650d0
               (long param_1)

{
  long lVar1;
  
                    /* try { // try from 02b650e4 to 02c650ef has its CatchHandler @ 02b656a0 */
  if ((bRam000000000646e45d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b478);
    FUN_028c25b8(PTR_DAT_06071438);
                    /* try { // try from 02b65104 to 02c6510f has its CatchHandler @ 02b656f0 */
    bRam000000000646e45d = 1;
  }
  lVar1 = *(long *)(param_1 + 0x98);
  if (lVar1 == 0) {
                    /* try { // try from 02b6511c to 02c6513b has its CatchHandler @ 02b656f8 */
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b65178 to 02c65183 has its CatchHandler @ 02b656dc */
      FUN_028c284c();
    }
                    /* try { // try from 02b65150 to 02c65153 has its CatchHandler @ 02b656bc */
    lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x3f1,
                       *(undefined8 *)(param_1 + 0x68),0,0,0,0,*(undefined8 *)PTR_DAT_0607b478);
                    /* try { // try from 02b65154 to 02c6516b has its CatchHandler @ 02b656e0 */
    *(long *)(param_1 + 0x98) = lVar1;
    thunk_FUN_028d9024((long *)(param_1 + 0x98),lVar1);
  }
  return lVar1;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$get_PinnedElement
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Interfaces_IMemberScrollRectElement_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PinnedElement (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$get_PinnedElement
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Interfaces_IMemberScrollRectElement_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PinnedElement
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PinnedElement_2a65000
               (long param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
                    /* try { // try from 02b65008 to 02c6500f has its CatchHandler @ 02b656d8 */
  if ((bRam000000000646e45c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b470);
                    /* try { // try from 02b6502c to 02c65033 has its CatchHandler @ 02b656d4 */
    FUN_028c25b8(PTR_DAT_06071438);
                    /* try { // try from 02b65034 to 02c6503b has its CatchHandler @ 02b656b8 */
    bRam000000000646e45c = 1;
  }
  plVar3 = (long *)(param_1 + 0x90);
  lVar4 = *plVar3;
  if (lVar4 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x60);
                    /* try { // try from 02b65054 to 02c6505b has its CatchHandler @ 02b6569c */
                    /* try { // try from 02b6505c to 02c65067 has its CatchHandler @ 02b656b4 */
    lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_PooledScrollRectPin_2a650d0
                      (param_1);
    if ((lVar4 == 0) || (uVar2 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar5 == 0))
    {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b650cc to 02c650d3 has its CatchHandler @ 02b656a4 */
      FUN_028c284c();
    }
                    /* try { // try from 02b65088 to 02c6509b has its CatchHandler @ 02b656c8 */
    lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar5,uVar1,uVar2,0,0,0,0,*(undefined8 *)PTR_DAT_0607b470);
    *plVar3 = lVar4;
                    /* try { // try from 02b650b0 to 02c650b7 has its CatchHandler @ 02b656b0 */
    thunk_FUN_028d9024(plVar3,lVar4);
  }
  return lVar4;
}


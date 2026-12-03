/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_ProgressionBar
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_ProgressionBar (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_ProgressionBar
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_ProgressionBar
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_ProgressionBar_2afd7d0
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_0607db70;
                    /* try { // try from 02bfd7dc to 02cfd7f7 has its CatchHandler @ 02bfda20 */
  if ((bRam000000000646e937 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cfc8);
    FUN_028c25b8(PTR_DAT_0607cfd0);
    FUN_028c25b8(PTR_DAT_0607db88);
    FUN_028c25b8(PTR_DAT_0607db90);
                    /* try { // try from 02bfd828 to 02cfd82b has its CatchHandler @ 02bfdaa0 */
                    /* try { // try from 02bfd82c to 02cfd833 has its CatchHandler @ 02bfda54 */
    FUN_028c25b8(PTR_DAT_0607db70);
    bRam000000000646e937 = 1;
  }
  lVar3 = *(long *)puVar2;
  lVar5 = *(long *)(param_1 + 0x28);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
                    /* try { // try from 02bfd850 to 02cfd853 has its CatchHandler @ 02bfdaa0 */
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
                    /* try { // try from 02bfd86c to 02cfd877 has its CatchHandler @ 02bfda30 */
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
                    /* try { // try from 02bfd880 to 02cfd883 has its CatchHandler @ 02bfdaa0 */
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607cfd0);
                    /* try { // try from 02bfd890 to 02cfd8b3 has its CatchHandler @ 02bfda6c */
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607db90,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
    plVar4 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                               (lVar5,lVar6,*(undefined8 *)PTR_DAT_0607cfc8);
                    /* try { // try from 02bfd8d0 to 02cfd8d3 has its CatchHandler @ 02bfda4c */
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 02bfd8dc to 02cfd8e7 has its CatchHandler @ 02bfda44 */
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607db88 + 0x130);
      if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607db88))
      {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
    }
                    /* try { // try from 02bfd910 to 02cfd927 has its CatchHandler @ 02bfda58 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


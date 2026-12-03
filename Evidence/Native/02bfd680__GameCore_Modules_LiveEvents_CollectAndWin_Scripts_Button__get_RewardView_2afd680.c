/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_RewardView
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_RewardView (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$get_RewardView
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o*
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_RewardView
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__get_RewardView_2afd680(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar2 = PTR_DAT_0607db70;
  if ((bRam000000000646e936 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cfc8);
    FUN_028c25b8(PTR_DAT_0607cfd0);
    FUN_028c25b8(PTR_DAT_0607db78);
                    /* try { // try from 02bfd6cc to 02cfd6cf has its CatchHandler @ 02bfdaa0 */
    FUN_028c25b8(PTR_DAT_0607db80);
    FUN_028c25b8(PTR_DAT_0607db70);
    bRam000000000646e936 = 1;
  }
                    /* try { // try from 02bfd6e8 to 02cfd703 has its CatchHandler @ 02bfda78 */
  lVar3 = *(long *)puVar2;
  lVar5 = *(long *)(param_1 + 0x28);
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    uVar7 = **(undefined8 **)(lVar3 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607cfd0);
                    /* try { // try from 02bfd734 to 02cfd737 has its CatchHandler @ 02bfdaa0 */
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607db80,0);
                    /* try { // try from 02bfd750 to 02cfd76b has its CatchHandler @ 02bfda74 */
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar4 = lVar6;
    thunk_FUN_028d9024(plVar4,lVar6);
  }
  if (lVar5 != 0) {
                    /* try { // try from 02bfd77c to 02cfd783 has its CatchHandler @ 02bfda50 */
    plVar4 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                               (lVar5,lVar6,*(undefined8 *)PTR_DAT_0607cfc8);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 02bfd788 to 02cfd78f has its CatchHandler @ 02bfda34 */
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607db78 + 0x130);
      if ((*(byte *)(*plVar4 + 0x130) < bVar1) ||
         (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607db78))
      {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc();
      }
    }
                    /* try { // try from 02bfd7c0 to 02cfd7c3 has its CatchHandler @ 02bfdaa0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


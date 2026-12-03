/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetLevelLabelText
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelLabelText (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersScrollRect.Containers.PendingMemberContainer$$SetLevelLabelText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelLabelText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer_o*
   __this, const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersScrollRect_Containers_PendingMemberContainer__SetLevelLabelText_29fcba4
                (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  
                    /* try { // try from 02afcba4 to 02bfcbaf has its CatchHandler @ 02afcd44 */
  puVar1 = PTR_DAT_0606da70;
                    /* try { // try from 02afcbb4 to 02bfcbbf has its CatchHandler @ 02afcd40 */
  if ((bRam000000000646e0fc & 1) == 0) {
                    /* try { // try from 02afcbc4 to 02bfcbd7 has its CatchHandler @ 02afcd3c */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02afcbdc to 02bfcbe7 has its CatchHandler @ 02afcd38 */
    FUN_028c25b8(PTR_DAT_0606f100);
                    /* try { // try from 02afcbe8 to 02bfcbf3 has its CatchHandler @ 02afcd34 */
    FUN_028c25b8(PTR_DAT_060728e0);
                    /* try { // try from 02afcbf8 to 02bfcbff has its CatchHandler @ 02afcd30 */
    bRam000000000646e0fc = 1;
  }
  plVar7 = *(long **)(param_1 + 0x38);
                    /* try { // try from 02afcc04 to 02bfcc0f has its CatchHandler @ 02afcd2c */
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_060728e0;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_060728e0 == 0) {
                    /* try { // try from 02afcc3c to 02bfcc47 has its CatchHandler @ 02afcd20 */
    lVar3 = 0;
  }
  else {
                    /* try { // try from 02afcc24 to 02bfcc2b has its CatchHandler @ 02afcd24 */
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_060728e0,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02afccdc;
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606f100;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    lVar3 = *(long *)puVar1;
                    /* try { // try from 02afcc60 to 02bfcc6b has its CatchHandler @ 02afcd5c */
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
                    /* try { // try from 02afcc6c to 02bfcd13 has its CatchHandler @ 02afca9c */
      lVar3 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) {
LAB_02afccdc:
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      lVar3 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_060711c8;
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar4,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(*plVar7 + 0x548))(plVar7,*(undefined8 *)(*plVar7 + 0x550));
      uVar6 = System_String__op_Inequality_4d37bc4(uVar5,uVar4,0);
      if ((uVar6 & 1) != 0) {
        uVar6 = (**(code **)(*plVar7 + 0x558))(plVar7,uVar4,*(undefined8 *)(*plVar7 + 0x560));
      }
      return uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


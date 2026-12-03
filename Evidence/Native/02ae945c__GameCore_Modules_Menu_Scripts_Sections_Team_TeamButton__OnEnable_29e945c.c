/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$OnEnable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnEnable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamButton$$OnEnable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnEnable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamButton__OnEnable_29e945c(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  
                    /* try { // try from 02ae945c to 02be945f has its CatchHandler @ 02ae9468 */
  puVar2 = PTR_DAT_060727c8;
                    /* try { // try from 02ae9460 to 02be94b7 has its CatchHandler @ 02ae8f6c */
                    /* catch() { ... } // from try @ 02ae945c with catch @ 02ae9468 */
                    /* catch() { ... } // from try @ 02ae9378 with catch @ 02ae946c */
                    /* catch() { ... } // from try @ 02ae92dc with catch @ 02ae9470 */
                    /* catch() { ... } // from try @ 02ae92a8 with catch @ 02ae9474 */
                    /* catch() { ... } // from try @ 02ae9300 with catch @ 02ae9478 */
                    /* catch() { ... } // from try @ 02ae92e4 with catch @ 02ae947c */
                    /* catch() { ... } // from try @ 02ae92f0 with catch @ 02ae9480 */
  if ((bRam000000000646e046 & 1) == 0) {
                    /* catch() { ... } // from try @ 02ae92bc with catch @ 02ae9484 */
                    /* catch() { ... } // from try @ 02ae9364 with catch @ 02ae9488 */
                    /* catch() { ... } // from try @ 02ae9354 with catch @ 02ae948c */
    FUN_028c25b8(PTR_DAT_060787b8);
                    /* catch() { ... } // from try @ 02ae9454 with catch @ 02ae9490 */
                    /* catch() { ... } // from try @ 02ae9310 with catch @ 02ae9494 */
                    /* catch() { ... } // from try @ 02ae9330 with catch @ 02ae9498 */
    FUN_028c25b8(PTR_DAT_060788c8);
                    /* catch() { ... } // from try @ 02ae9344 with catch @ 02ae949c */
                    /* catch() { ... } // from try @ 02ae9338 with catch @ 02ae94a0 */
                    /* catch() { ... } // from try @ 02ae9210 with catch @ 02ae94a4 */
    FUN_028c25b8(PTR_DAT_06071578);
                    /* catch() { ... } // from try @ 02ae926c with catch @ 02ae94a8 */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* try { // try from 02ae94b8 to 02be94bb has its CatchHandler @ 02ae94cc */
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_060787c0);
                    /* catch() { ... } // from try @ 02ae94b8 with catch @ 02ae94cc */
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06078b20);
    FUN_028c25b8(PTR_DAT_06078b28);
    FUN_028c25b8(PTR_DAT_06078b30);
                    /* try { // try from 02ae950c to 02be9533 has its CatchHandler @ 02ae9548 */
    FUN_028c25b8(PTR_DAT_06078b38);
    bRam000000000646e046 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02ae9534 to 02be953f has its CatchHandler @ 02ae8f6c */
  if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02ae9540 to 02be9547 has its CatchHandler @ 02ae9548 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02ae950c with catch @ 02ae9548
                       catch() { ... } // from try @ 02ae9540 with catch @ 02ae9548 */
    cRam000000000646e0a5 = '\x01';
  }
                    /* try { // try from 02ae954c to 02be9817 has its CatchHandler @ 02ae954c
                       catch() { ... } // from try @ 02ae954c with catch @ 02ae954c
                       catch() { ... } // from try @ 02ae9948 with catch @ 02ae954c
                       catch() { ... } // from try @ 02ae99ec with catch @ 02ae954c
                       catch() { ... } // from try @ 02ae99f4 with catch @ 02ae954c
                       catch() { ... } // from try @ 02ae9ab4 with catch @ 02ae954c */
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078a60),
     puVar3 = PTR_DAT_06078b30, puVar1 = PTR_DAT_06071578, lVar4 != 0)) {
    plVar8 = (long *)(lVar4 + 0x60);
    lVar4 = *plVar8;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071578);
    System_Action_int____ctor_368824c(uVar5,param_1,*(undefined8 *)puVar3,0);
    lVar4 = System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
    if (lVar4 == 0) {
      lVar6 = 0;
      *plVar8 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar1;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) goto LAB_02ae97b8;
      *plVar8 = lVar6;
      uVar5 = *(undefined8 *)puVar1;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) goto LAB_02ae97b8;
    }
    thunk_FUN_028d9024(plVar8,lVar6);
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
       puVar3 = PTR_DAT_06078b38, puVar1 = PTR_DAT_060788c8, lVar4 == 0)) goto LAB_02ae9888;
    plVar8 = (long *)(lVar4 + 0x28);
    lVar4 = *plVar8;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060788c8);
    System_Action_object____ctor_3688f8c(uVar5,param_1,*(undefined8 *)puVar3,0);
    lVar4 = System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
    if (lVar4 == 0) {
      lVar6 = 0;
      *plVar8 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar1;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) goto LAB_02ae97b8;
      *plVar8 = lVar6;
      uVar5 = *(undefined8 *)puVar1;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) goto LAB_02ae97b8;
    }
    thunk_FUN_028d9024(plVar8,lVar6);
    if (cRam000000000646e0a4 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a4 = '\x01';
    }
    lVar4 = *(long *)puVar2;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x38);
    if ((lVar4 != 0) &&
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060787c0),
       puVar3 = PTR_DAT_06078b28, puVar1 = PTR_DAT_060787b8, lVar4 != 0)) {
      plVar8 = (long *)(lVar4 + 0x28);
      lVar4 = *plVar8;
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060787b8);
      System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)puVar3,0);
      lVar4 = System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
      if (lVar4 == 0) {
        lVar6 = 0;
        *plVar8 = 0;
      }
      else {
        uVar5 = *(undefined8 *)puVar1;
        lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
        if (lVar6 == 0) {
LAB_02ae97b8:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar4,uVar5);
        }
        *plVar8 = lVar6;
        uVar5 = *(undefined8 *)puVar1;
        lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
        if (lVar6 == 0) goto LAB_02ae97b8;
      }
      puVar3 = PTR_DAT_06078b20;
      puVar1 = PTR_DAT_0606e0d8;
      thunk_FUN_028d9024(plVar8,lVar6);
      uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02ae9818 to 02be983f has its CatchHandler @ 02ae9a24 */
      plVar8 = (long *)System_Delegate__Combine_4ef94a4(uVar9,uVar5,0);
      if (plVar8 == (long *)0x0) {
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
        *plVar7 = 0;
LAB_02ae9860:
        thunk_FUN_028d9024(plVar7,plVar8);
                    /* try { // try from 02ae9874 to 02be989b has its CatchHandler @ 02ae9a20 */
                    /* WARNING: Could not recover jumptable at 0x02ae9884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
        return;
      }
      lVar4 = *(long *)puVar1;
      if (*plVar8 == lVar4) {
        plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
        *plVar7 = (long)plVar8;
        if (*plVar8 == lVar4) goto LAB_02ae9860;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar8);
    }
  }
LAB_02ae9888:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


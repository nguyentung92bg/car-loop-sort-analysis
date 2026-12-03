/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamsScrollRect.TeamsScrollRect$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamsScrollRect_TeamsScrollRect__OnDisable_29f9388
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  
  puVar4 = PTR_DAT_06079110;
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e0cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06079110);
                    /* try { // try from 02af93e4 to 02bf93e7 has its CatchHandler @ 02af9434 */
                    /* try { // try from 02af93e8 to 02bf93eb has its CatchHandler @ 02af9418 */
                    /* try { // try from 02af93ec to 02bf93ef has its CatchHandler @ 02af9410 */
    FUN_028c25b8(PTR_DAT_06079118);
                    /* try { // try from 02af93f0 to 02bf93f3 has its CatchHandler @ 02af9408 */
                    /* catch() { ... } // from try @ 02af92d4 with catch @ 02af93f4
                       try { // try from 02af93f4 to 02bf944b has its CatchHandler @ 02af8f70 */
                    /* catch() { ... } // from try @ 02af92fc with catch @ 02af93f8 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02af935c with catch @ 02af93fc */
                    /* catch() { ... } // from try @ 02af90e0 with catch @ 02af9400 */
                    /* catch() { ... } // from try @ 02af90b8 with catch @ 02af9404 */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch() { ... } // from try @ 02af93f0 with catch @ 02af9408 */
                    /* catch() { ... } // from try @ 02af9380 with catch @ 02af940c */
                    /* catch() { ... } // from try @ 02af9070 with catch @ 02af9410
                       catch() { ... } // from try @ 02af93ec with catch @ 02af9410 */
    FUN_028c25b8(PTR_DAT_06079100);
                    /* catch() { ... } // from try @ 02af9060 with catch @ 02af9414
                       catch() { ... } // from try @ 02af933c with catch @ 02af9414 */
                    /* catch() { ... } // from try @ 02af93e8 with catch @ 02af9418 */
                    /* catch() { ... } // from try @ 02af922c with catch @ 02af941c
                       catch() { ... } // from try @ 02af92bc with catch @ 02af941c */
    FUN_028c25b8(PTR_DAT_06079108);
                    /* catch() { ... } // from try @ 02af9280 with catch @ 02af9420 */
                    /* catch() { ... } // from try @ 02af91e4 with catch @ 02af9424 */
    bRam000000000646e0cb = 1;
  }
  puVar3 = PTR_DAT_06079100;
  puVar2 = PTR_DAT_06072a68;
                    /* catch() { ... } // from try @ 02af91c0 with catch @ 02af9428
                       catch() { ... } // from try @ 02af9250 with catch @ 02af9428 */
                    /* catch() { ... } // from try @ 02af9284 with catch @ 02af942c */
                    /* catch() { ... } // from try @ 02af9264 with catch @ 02af9430 */
                    /* catch() { ... } // from try @ 02af93e4 with catch @ 02af9434 */
                    /* catch() { ... } // from try @ 02af912c with catch @ 02af9438 */
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnDisable_3868fe8
            (param_1,*(undefined8 *)puVar4);
  lVar5 = *(long *)puVar1;
                    /* try { // try from 02af944c to 02bf944f has its CatchHandler @ 02af9470 */
  if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* try { // try from 02af9450 to 02bf949f has its CatchHandler @ 02af8f70 */
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x38);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02af944c with catch @ 02af9470 */
  System_Action_int__Int32Enum____ctor_37a1d44(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar9,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar10 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
                    /* try { // try from 02af94a0 to 02bf94ab has its CatchHandler @ 02af94ac */
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
                    /* catch() { ... } // from try @ 02af94a0 with catch @ 02af94ac */
    plVar10 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar10 = lVar7;
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) goto LAB_02af9614;
  }
  puVar1 = PTR_DAT_060727c8;
  thunk_FUN_028d9024(plVar10,lVar7);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if ((lVar5 == 0) ||
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700),
     puVar4 = PTR_DAT_06079108, puVar1 = PTR_DAT_0606d930, lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar10 = (long *)(lVar5 + 0x38);
  lVar5 = *plVar10;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d930);
  System_Action_object____ctor_3688f8c(uVar6,param_1,*(undefined8 *)puVar4,0);
  lVar5 = System_Delegate__Remove_4ef969c(lVar5,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    *plVar10 = 0;
LAB_02af95d8:
    puVar1 = PTR_DAT_06079118;
    thunk_FUN_028d9024(plVar10,lVar7);
    lVar5 = *(long *)puVar1;
    if ((char)param_1[8] == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0x2a8))(param_1,*(undefined8 *)(*param_1 + 0x2b0));
    *(undefined1 *)(param_1 + 8) = 0;
    (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
    if (param_1[6] != 0) {
      UnityEngine_Behaviour__set_enabled_5864cc8(param_1[6],0,0);
      if (param_1[6] != 0) {
        lVar7 = *(long *)(param_1[6] + 0x20);
        if (cRam000000000646d32b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d32b = '\x01';
        }
        if (lVar7 != 0) {
          UnityEngine_RectTransform__set_anchoredPosition_5872e10
                    (**(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8),
                     (*(undefined4 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8))[1],lVar7,0);
          lVar7 = param_1[10];
          if (lVar7 != 0) {
            lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0xb0);
            lVar11 = *(long *)(lVar7 + 0x50);
            if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x208) + 0x135) & 1
                ) == 0) {
              FUN_028afd50();
            }
            uVar6 = thunk_FUN_0287a350();
            lVar8 = *(long *)(*(long *)(lVar5 + 0x20) + 0xc0);
            System_Predicate_object____ctor_3873ed0
                      (uVar6,lVar7,*(undefined8 *)(lVar8 + 0x230),*(undefined8 *)(lVar8 + 0x210));
            if (lVar11 != 0) {
              System_Collections_Generic_List_object___RemoveAll_35b4fdc
                        (lVar11,uVar6,
                         *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x218));
              lVar5 = *(long *)(lVar7 + 0x20);
              if (cRam000000000646d326 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d326 = '\x01';
              }
              if (lVar5 != 0) {
                if (pcRam0000000006480d50 == (code *)0x0) {
                  pcRam0000000006480d50 = (code *)FUN_028c257c(&UNK_01286746,0);
                }
                (*pcRam0000000006480d50)(lVar5,&stack0xffffffffffffffe8);
                return;
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar6 = *(undefined8 *)puVar1;
  lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
  if (lVar7 != 0) {
    *plVar10 = lVar7;
    uVar6 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 != 0) goto LAB_02af95d8;
  }
LAB_02af9614:
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar5,uVar6);
}


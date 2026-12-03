/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$GetDataForInitialization
System_Collections_Generic_List_IMemberScrollRectElementData__o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__GetDataForInitialization (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$GetDataForInitialization
   System_Collections_Generic_List_IMemberScrollRectElementData__o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__GetDataForInitialization
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__GetDataForInitialization_2a652b4
               (undefined8 param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646e461 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b488);
    FUN_028c25b8(PTR_DAT_0607b490);
    FUN_028c25b8(PTR_DAT_0607b498);
    FUN_028c25b8(PTR_DAT_0607b4a0);
    FUN_028c25b8(PTR_DAT_0607b4a8);
    FUN_028c25b8(PTR_DAT_0607b4b0);
    FUN_028c25b8(PTR_DAT_0607b4b8);
                    /* try { // try from 02b65334 to 02c65353 has its CatchHandler @ 02b656e4 */
    FUN_028c25b8(PTR_DAT_0607b4c0);
    bRam000000000646e461 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect__get_LiveEvent_2a6518c
                    (param_1);
  puVar5 = PTR_DAT_0607b4b8;
  puVar4 = PTR_DAT_0607b4b0;
  if (lVar8 != 0) {
                    /* try { // try from 02b65360 to 02c65367 has its CatchHandler @ 02b656cc */
    lVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetMembers_2a56778();
                    /* try { // try from 02b6537c to 02c6537f has its CatchHandler @ 02b656d0 */
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02b65380 to 02c65397 has its CatchHandler @ 02b656ec */
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar9,*(undefined8 *)puVar4);
    puVar7 = PTR_DAT_0607b4c0;
    puVar6 = PTR_DAT_0607b4a0;
    puVar5 = PTR_DAT_0607b490;
    puVar4 = PTR_DAT_0607b488;
    if (lVar8 != 0) {
                    /* try { // try from 02b653a4 to 02c653af has its CatchHandler @ 02b656e8 */
                    /* try { // try from 02b653c4 to 02c65477 has its CatchHandler @ 02b65710 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,lVar8,*(undefined8 *)PTR_DAT_0607b4a8);
      bVar3 = false;
      bVar2 = false;
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      do {
        uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&uStack_80,*(undefined8 *)puVar5);
        lVar8 = lStack_70;
        if ((uVar10 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)puVar4);
                    /* try { // try from 02b655b4 to 02c655cf has its CatchHandler @ 02b65714 */
          return lVar9;
        }
        if (bVar2) {
LAB_02b653fc:
          bVar2 = true;
          if (bVar3) goto LAB_02b6548c;
LAB_02b6541c:
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(int *)(lVar8 + 0x68) != 2) goto LAB_02b6548c;
          lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
          System_Object___ctor_4ef61b4(lVar12,0);
          *(undefined4 *)(lVar12 + 0x10) = 1;
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b655d0 to 02c6561b has its CatchHandler @ 02b64e08 */
            FUN_028c284c();
          }
          lVar14 = *(long *)(lVar9 + 0x10);
          lVar13 = *(long *)puVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar1 = *(uint *)(lVar9 + 0x18);
          if (uVar1 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            plVar11 = (long *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
            *plVar11 = lVar12;
                    /* try { // try from 02b65484 to 02c6550b has its CatchHandler @ 02b65714 */
            thunk_FUN_028d9024(plVar11,lVar12);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,lVar12,
                       *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          }
          bVar3 = true;
        }
        else {
          if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(int *)(lStack_70 + 0x68) == 0) {
            lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
            System_Object___ctor_4ef61b4(lVar12,0);
            *(undefined4 *)(lVar12 + 0x10) = 0;
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar14 = *(long *)(lVar9 + 0x10);
            lVar13 = *(long *)puVar6;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar1 = *(uint *)(lVar9 + 0x18);
            if (uVar1 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar1 + 1;
              plVar11 = (long *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
              *plVar11 = lVar12;
              thunk_FUN_028d9024(plVar11,lVar12);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar9,lVar12,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                    /* try { // try from 02b65588 to 02c6558f has its CatchHandler @ 02b6570c */
            }
            goto LAB_02b653fc;
          }
          bVar2 = false;
          if (!bVar3) goto LAB_02b6541c;
LAB_02b6548c:
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        lVar12 = *(long *)(lVar9 + 0x10);
        lVar14 = *(long *)puVar6;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    /* try { // try from 02b65524 to 02c6552b has its CatchHandler @ 02b656fc */
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar9 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
          plVar11 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *plVar11 = lVar8;
                    /* try { // try from 02b65548 to 02c6554f has its CatchHandler @ 02b65728 */
          thunk_FUN_028d9024(plVar11,lVar8);
        }
        else {
                    /* try { // try from 02b65568 to 02c6556b has its CatchHandler @ 02b65724 */
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,lVar8,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
          ;
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


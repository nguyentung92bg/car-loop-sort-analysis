/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$GetTeamEntries
System_Collections_Generic_List_TeamLeaderboardEntry__o* _Project_Scripts_Backend_Services_LeaderboardService__GetTeamEntries (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.LeaderboardService$$GetTeamEntries
   System_Collections_Generic_List_TeamLeaderboardEntry__o*
   _Project_Scripts_Backend_Services_LeaderboardService__GetTeamEntries
   (_Project_Scripts_Backend_Services_LeaderboardService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_LeaderboardService__GetTeamEntries_2cb5e0c(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  uint uVar17;
  
  puVar4 = PTR_DAT_060881a8;
                    /* try { // try from 02db5e28 to 02eb5f1b has its CatchHandler @ 02db5e28
                       catch() { ... } // from try @ 02db5e28 with catch @ 02db5e28
                       catch() { ... } // from try @ 02db5f68 with catch @ 02db5e28
                       catch() { ... } // from try @ 02db5fa0 with catch @ 02db5e28
                       catch() { ... } // from try @ 02db5fd0 with catch @ 02db5e28
                       catch() { ... } // from try @ 02db6010 with catch @ 02db5e28 */
  if ((bRam000000000646f893 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060881b0);
    FUN_028c25b8(PTR_DAT_060881b8);
    FUN_028c25b8(PTR_DAT_060881c0);
    FUN_028c25b8(PTR_DAT_060881c8);
    FUN_028c25b8(PTR_DAT_060881d0);
    FUN_028c25b8(PTR_DAT_060881d8);
    FUN_028c25b8(PTR_DAT_060881e0);
    FUN_028c25b8(PTR_DAT_060881e8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060881f0);
    FUN_028c25b8(PTR_DAT_060881f8);
    FUN_028c25b8(PTR_DAT_060881a8);
    bRam000000000646f893 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar4 = PTR_DAT_060727c8;
  lVar15 = *(long *)(param_1 + 0x40);
  if (lVar15 == 0) goto LAB_02db6108;
  iVar2 = *(int *)(lVar15 + 0x18);
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02db5f1c to 02eb5f23 has its CatchHandler @ 02db5fb4 */
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
                    /* try { // try from 02db5f3c to 02eb5f43 has its CatchHandler @ 02db5fac */
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
                    /* try { // try from 02db5f54 to 02eb5f67 has its CatchHandler @ 02db5fb0 */
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
                    /* try { // try from 02db5f68 to 02eb5f97 has its CatchHandler @ 02db5e28 */
  if (((lVar8 == 0) ||
      (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_06078700),
      lVar8 == 0)) || (lVar7 == 0)) goto LAB_02db6108;
  plVar16 = (long *)(lVar7 + 0x10);
  *plVar16 = *(long *)(lVar8 + 0x20);
  thunk_FUN_028d9024(plVar16);
  puVar5 = PTR_DAT_060881f8;
  puVar4 = PTR_DAT_060881b8;
  if (*plVar16 == 0) {
LAB_02db5fd8:
    iVar13 = 0;
  }
  else {
                    /* try { // try from 02db5f98 to 02eb5f9b has its CatchHandler @ 02db5fa8 */
                    /* try { // try from 02db5f9c to 02eb5f9f has its CatchHandler @ 02db5fa4 */
                    /* try { // try from 02db5fa0 to 02eb5fcb has its CatchHandler @ 02db5e28 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02db5f9c with catch @ 02db5fa4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02db5f98 with catch @ 02db5fa8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02db5f3c with catch @ 02db5fac
                        */
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060881e8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02db5f54 with catch @ 02db5fb0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02db5f1c with catch @ 02db5fb4
                        */
    System_Predicate_object____ctor_3873ed0(uVar9,lVar7,*(undefined8 *)puVar5,0);
                    /* try { // try from 02db5fcc to 02eb5fcf has its CatchHandler @ 02db5ff8 */
                    /* try { // try from 02db5fd0 to 02eb6007 has its CatchHandler @ 02db5e28 */
    uVar10 = System_Collections_Generic_List_object___Exists_35b3e1c
                       (lVar15,uVar9,*(undefined8 *)puVar4);
    if ((uVar10 & 1) != 0) goto LAB_02db5fd8;
    iVar13 = 1;
  }
  puVar6 = PTR_DAT_060881f0;
  puVar5 = PTR_DAT_060881d8;
  puVar4 = PTR_DAT_060881b0;
  lVar7 = *(long *)(param_1 + 0x48);
  if (lVar7 != 0) {
                    /* catch() { ... } // from try @ 02db5fcc with catch @ 02db5ff8 */
    uVar1 = iVar13 + iVar2;
                    /* try { // try from 02db6008 to 02eb600f has its CatchHandler @ 02db6024 */
    uVar17 = 0;
                    /* try { // try from 02db6010 to 02eb601b has its CatchHandler @ 02db5e28 */
    do {
      iVar13 = *(int *)(lVar7 + 0x18);
                    /* try { // try from 02db601c to 02eb6023 has its CatchHandler @ 02db6024 */
      if ((uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) == uVar17) {
        if (iVar13 - uVar1 != 0 && (int)uVar1 <= iVar13) {
          System_Collections_Generic_List_object___RemoveRange_35b51ec
                    (lVar7,uVar1,iVar13 - uVar1,*(undefined8 *)PTR_DAT_060881c0);
          lVar7 = *(long *)(param_1 + 0x48);
        }
        return lVar7;
      }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02db6008 with catch @ 02db6024
                       catch(type#2 @ 00000000) { ... } // from try @ 02db601c with catch @ 02db6024
                        */
      if (iVar13 <= (int)uVar17) {
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
        _Project_Scripts_Backend_Models_TeamLeaderboardEntry___ctor_2ce4914(uVar9,0);
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar14 = *(long *)puVar4;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 == 0) break;
        uVar3 = *(uint *)(lVar7 + 0x18);
        if (uVar3 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar3 + 1;
          puVar11 = (undefined8 *)(lVar8 + (long)(int)uVar3 * 8 + 0x20);
          *puVar11 = uVar9;
          thunk_FUN_028d9024(puVar11,uVar9);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar7,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      if (*(long *)(param_1 + 0x48) == 0) break;
      uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(param_1 + 0x48),uVar17,*(undefined8 *)puVar5);
      if ((int)uVar17 < iVar2) {
        uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar15,uVar17,*(undefined8 *)PTR_DAT_060881e0);
        _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTopStatEntry_2ce491c
                  (uVar9,uVar12,uVar17,0);
      }
      else {
        _Project_Scripts_Backend_Models_TeamLeaderboardEntryExtensions__FromTeam_2ce4974
                  (uVar9,*plVar16,uVar17,0);
      }
      lVar7 = *(long *)(param_1 + 0x48);
      uVar17 = uVar17 + 1;
    } while (lVar7 != 0);
  }
LAB_02db6108:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


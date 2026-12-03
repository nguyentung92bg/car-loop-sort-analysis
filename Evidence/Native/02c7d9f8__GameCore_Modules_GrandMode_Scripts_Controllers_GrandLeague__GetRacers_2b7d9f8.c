/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetRacers
System_Collections_Generic_List_Racer__o* _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetRacers
   System_Collections_Generic_List_Racer__o*
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  
  if ((bRam000000000646edf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080268);
    FUN_028c25b8(PTR_DAT_06080270);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_06080278);
                    /* try { // try from 02c7da4c to 02d7da6f has its CatchHandler @ 02c7dda0 */
    FUN_028c25b8(PTR_DAT_06080280);
    FUN_028c25b8(PTR_DAT_060745d0);
    FUN_028c25b8(PTR_DAT_0607f5e0);
    bRam000000000646edf1 = 1;
  }
                    /* try { // try from 02c7da78 to 02d7da83 has its CatchHandler @ 02c7dd78 */
  lVar8 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14(param_1);
  puVar7 = PTR_DAT_06080280;
  puVar6 = PTR_DAT_06080268;
  puVar5 = PTR_DAT_0607f5e0;
  puVar4 = PTR_DAT_060745d0;
                    /* try { // try from 02c7da90 to 02d7dabf has its CatchHandler @ 02c7dd9c */
  if (((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x28), lVar8 != 0)) &&
     (lVar14 = *(long *)(param_1 + 0x40), lVar14 != 0)) {
    iVar13 = 0;
    do {
      iVar1 = *(int *)(lVar8 + 0x18);
      iVar2 = *(int *)(lVar14 + 0x18);
      if (iVar1 <= iVar13) {
        if (iVar2 - iVar1 != 0 && iVar1 <= iVar2) {
          System_Collections_Generic_List_object___RemoveRange_35b51ec
                    (lVar14,iVar1,iVar2 - iVar1,*(undefined8 *)PTR_DAT_06080270);
          lVar14 = *(long *)(param_1 + 0x40);
        }
        return lVar14;
      }
                    /* try { // try from 02c7dacc to 02d7dad3 has its CatchHandler @ 02c7dd6c */
      if (iVar13 < iVar2) {
                    /* try { // try from 02c7dadc to 02d7dae3 has its CatchHandler @ 02c7dd90 */
        uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar14,iVar13,*(undefined8 *)puVar4);
                    /* try { // try from 02c7daec to 02d7daf3 has its CatchHandler @ 02c7dd64 */
        uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar8,iVar13,*(undefined8 *)puVar7);
                    /* try { // try from 02c7dafc to 02d7db0b has its CatchHandler @ 02c7dd5c */
        _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer_29b85b8
                  (uVar9,uVar10,iVar13,0);
      }
      else {
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02c7db14 to 02d7db1b has its CatchHandler @ 02c7dd54 */
        _GameCore_Modules_Race_Scripts_Racer___ctor_29b85a0(uVar9,0);
        uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar8,iVar13,*(undefined8 *)puVar7);
                    /* try { // try from 02c7db38 to 02d7db3b has its CatchHandler @ 02c7dd4c */
                    /* try { // try from 02c7db40 to 02d7db4b has its CatchHandler @ 02c7dd50 */
        uVar9 = _GameCore_Modules_Race_Scripts_RacerExtensions__FromBoardPlayer_29b85b8
                          (uVar9,uVar10,iVar13,0);
        lVar11 = *(long *)(lVar14 + 0x10);
        lVar12 = *(long *)puVar6;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar11 == 0) break;
        uVar3 = *(uint *)(lVar14 + 0x18);
                    /* try { // try from 02c7db60 to 02d7dbf3 has its CatchHandler @ 02c7dd94 */
        if (uVar3 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar3 + 1;
          *(undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20) = uVar9;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar14,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                    );
        }
      }
      lVar14 = *(long *)(param_1 + 0x40);
      iVar13 = iVar13 + 1;
    } while (lVar14 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


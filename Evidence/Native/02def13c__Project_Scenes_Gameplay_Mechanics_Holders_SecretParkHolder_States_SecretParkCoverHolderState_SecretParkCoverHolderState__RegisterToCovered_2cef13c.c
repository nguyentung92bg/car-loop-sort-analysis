/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$RegisterToCovered
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__RegisterToCovered (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02def4c0) */
/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.States.SecretParkCoverHolderState.SecretParkCoverHolderState$$RegisterToCovered
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__RegisterToCovered
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState_o*
   __this, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState__RegisterToCovered_2cef13c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lStack_48;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02def154 to 02eef163 has its CatchHandler @ 02def5ac */
  if ((bRam000000000646fa32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
                    /* try { // try from 02def178 to 02eef17b has its CatchHandler @ 02def4bc */
    FUN_028c25b8(PTR_DAT_060892b8);
                    /* try { // try from 02def184 to 02eef18f has its CatchHandler @ 02def540 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
                    /* try { // try from 02def1a4 to 02eef257 has its CatchHandler @ 02def5b4 */
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060892c0);
    FUN_028c25b8(PTR_DAT_060892c8);
    bRam000000000646fa32 = 1;
  }
  puVar2 = PTR_DAT_060892c8;
  lStack_48 = 0;
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) &&
     (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
    lVar10 = *(long *)(lVar7 + 0x30);
    lVar7 = *(long *)PTR_DAT_060892c8;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar11 == 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
                    /* try { // try from 02def268 to 02eef2ef has its CatchHandler @ 02def5bc */
      System_Predicate_object____ctor_3873ed0(lVar11,uVar12,*(undefined8 *)PTR_DAT_060892c0,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar5 = lVar11;
      thunk_FUN_028d9024(plVar5,lVar11);
    }
    if ((lVar10 != 0) &&
       (plVar5 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar10,lVar11,*(undefined8 *)PTR_DAT_060715f0),
       plVar5 != (long *)0x0)) {
      lVar7 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071600) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02def308;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
                    /* try { // try from 02def2f0 to 02eef3b3 has its CatchHandler @ 02dee8bc */
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06071600,0);
LAB_02def308:
      puVar1 = PTR_DAT_0606da20;
      plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
      puVar4 = PTR_DAT_060892b8;
      puVar3 = PTR_DAT_06071608;
      puVar2 = PTR_DAT_0606e130;
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02def178 with catch @ 02def4bc */
        FUN_028c284c();
      }
      do {
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02def38c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02def38c:
        uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar8 & 1) == 0) {
                    /* try { // try from 02def434 to 02eef437 has its CatchHandler @ 02def56c */
                    /* try { // try from 02def438 to 02eef43b has its CatchHandler @ 02def564 */
          if (plVar5 == (long *)0x0) {
            return;
          }
                    /* try { // try from 02def43c to 02eef43f has its CatchHandler @ 02def5b8 */
          lVar7 = *plVar5;
                    /* try { // try from 02def440 to 02eef443 has its CatchHandler @ 02def550 */
                    /* try { // try from 02def444 to 02eef447 has its CatchHandler @ 02def54c */
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02def448 to 02eef44b has its CatchHandler @ 02def544 */
          if (uVar8 == 0) goto LAB_02def46c;
                    /* try { // try from 02def44c to 02eef44f has its CatchHandler @ 02def53c */
                    /* try { // try from 02def450 to 02eef453 has its CatchHandler @ 02def538 */
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto LAB_02def454;
        }
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
                    /* try { // try from 02def3b4 to 02eef3bb has its CatchHandler @ 02def4a8 */
            if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02def3e8;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
                    /* try { // try from 02def3cc to 02eef3d7 has its CatchHandler @ 02def4a4 */
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_02def3e8:
                    /* try { // try from 02def3f0 to 02eef3f7 has its CatchHandler @ 02def488 */
        lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02deebe4 with catch @ 02def4b0 */
          FUN_028c284c();
        }
        uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                          (lVar7,&lStack_48,*(undefined8 *)puVar4);
        if ((uVar8 & 1) != 0) {
                    /* try { // try from 02def408 to 02eef413 has its CatchHandler @ 02def484 */
          if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02deeaf8 with catch @ 02def4b4 */
            FUN_028c284c();
          }
                    /* try { // try from 02def418 to 02eef41b has its CatchHandler @ 02def5a4 */
                    /* try { // try from 02def41c to 02eef41f has its CatchHandler @ 02def59c */
          if (*(int *)(param_1 + 0x38) == *(int *)(lStack_48 + 0x38)) {
                    /* try { // try from 02def420 to 02eef423 has its CatchHandler @ 02def598 */
            *(long *)(param_1 + 0x40) = lStack_48;
                    /* try { // try from 02def424 to 02eef427 has its CatchHandler @ 02def594 */
                    /* try { // try from 02def428 to 02eef42b has its CatchHandler @ 02def58c */
                    /* try { // try from 02def42c to 02eef42f has its CatchHandler @ 02def578 */
            thunk_FUN_028d9024((long *)(param_1 + 0x40),lStack_48);
                    /* try { // try from 02def430 to 02eef433 has its CatchHandler @ 02def570 */
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02deead0 with catch @ 02def4b8 */
  FUN_028c284c();
  while( true ) {
                    /* try { // try from 02def460 to 02eef463 has its CatchHandler @ 02def50c */
    uVar8 = uVar8 - 1;
                    /* try { // try from 02def464 to 02eef467 has its CatchHandler @ 02def508 */
    piVar9 = piVar9 + 4;
                    /* try { // try from 02def468 to 02eef46b has its CatchHandler @ 02def4fc */
    if (uVar8 == 0) break;
LAB_02def454:
                    /* try { // try from 02def454 to 02eef457 has its CatchHandler @ 02def534 */
                    /* try { // try from 02def458 to 02eef45b has its CatchHandler @ 02def518 */
                    /* try { // try from 02def45c to 02eef45f has its CatchHandler @ 02def510 */
    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                    /* try { // try from 02def47c to 02eef47f has its CatchHandler @ 02def4d8 */
                    /* try { // try from 02def480 to 02eef483 has its CatchHandler @ 02def4d0 */
                    /* catch() { ... } // from try @ 02def408 with catch @ 02def484
                       try { // try from 02def484 to 02eef5d3 has its CatchHandler @ 02dee8bc */
      puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_02def488;
    }
  }
LAB_02def46c:
                    /* try { // try from 02def46c to 02eef46f has its CatchHandler @ 02def4f8 */
                    /* try { // try from 02def470 to 02eef473 has its CatchHandler @ 02def4e8 */
                    /* try { // try from 02def474 to 02eef477 has its CatchHandler @ 02def4e0 */
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
                    /* try { // try from 02def478 to 02eef47b has its CatchHandler @ 02def4dc */
LAB_02def488:
                    /* catch() { ... } // from try @ 02def3f0 with catch @ 02def488 */
                    /* catch() { ... } // from try @ 02def074 with catch @ 02def48c */
                    /* catch() { ... } // from try @ 02def05c with catch @ 02def490 */
  (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* catch() { ... } // from try @ 02deea60 with catch @ 02def494 */
                    /* catch() { ... } // from try @ 02deef04 with catch @ 02def498 */
                    /* catch() { ... } // from try @ 02deeedc with catch @ 02def49c */
                    /* catch() { ... } // from try @ 02deee7c with catch @ 02def4a0 */
                    /* catch() { ... } // from try @ 02def3cc with catch @ 02def4a4 */
                    /* catch() { ... } // from try @ 02def3b4 with catch @ 02def4a8 */
                    /* catch() { ... } // from try @ 02deebfc with catch @ 02def4ac */
  return;
}


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnEndGameOfferUsed
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnEndGameOfferUsed (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, int32_t offerType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$OnEndGameOfferUsed
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnEndGameOfferUsed
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* offer, int32_t offerType, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__OnEndGameOfferUsed_2b5ef90
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  if ((bRam000000000646ec6d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f890);
    FUN_028c25b8(PTR_DAT_0606d970);
    bRam000000000646ec6d = 1;
  }
  lVar6 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__BuildUsedOfferItems_2b5f044
                    (param_2);
  if ((lVar6 == 0) || (*(int *)(lVar6 + 0x18) == 0)) {
    return;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607f890);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar7 + 0x10) = lVar6;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),lVar6);
  if ((bRam000000000646ec75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607f878);
    bRam000000000646ec75 = 1;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    if ((*(char *)(*(long *)(param_1 + 0x58) + 0x10) != '\0') && (*(char *)(param_1 + 0x48) != '\0')
       ) {
      iVar5 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__get_SnapshotCount_2b5dd14
                        (param_1);
      if (*(long *)(param_1 + 0x58) == 0) goto LAB_02c5ed64;
      if (iVar5 < *(int *)(*(long *)(param_1 + 0x58) + 0x20)) {
        if (*(int *)(*(long *)PTR_DAT_0607f870 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar6 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__Build_2b5f7d4
                          (0,0,0,lVar7);
        if (lVar6 != 0) {
          lVar7 = *(long *)(param_1 + 0x18);
          if (lVar7 != 0) {
            lVar8 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)PTR_DAT_0607f878;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar8 != 0) {
              uVar2 = *(uint *)(lVar7 + 0x18);
              if (uVar2 < *(uint *)(lVar8 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                plVar9 = (long *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
                *plVar9 = lVar6;
              }
              else {
                uVar2 = *(uint *)(lVar7 + 0x18);
                System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                          (lVar7,uVar2 + 1,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0
                                                                    ) + 0x70) + 0x20) + 0xc0) + 0x78
                            ));
                lVar8 = *(long *)(lVar7 + 0x10);
                *(uint *)(lVar7 + 0x18) = uVar2 + 1;
                if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                plVar9 = (long *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
                *plVar9 = lVar6;
              }
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar4) {
                    *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              return;
            }
          }
          goto LAB_02c5ed64;
        }
      }
    }
    return;
  }
LAB_02c5ed64:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


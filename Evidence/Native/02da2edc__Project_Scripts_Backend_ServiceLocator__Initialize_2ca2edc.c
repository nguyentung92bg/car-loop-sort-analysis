/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$Initialize
void _Project_Scripts_Backend_ServiceLocator__Initialize (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$Initialize
   void _Project_Scripts_Backend_ServiceLocator__Initialize (const MethodInfo* method); */

void _Project_Scripts_Backend_ServiceLocator__Initialize_2ca2edc(void)

{
  undefined *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_18 [8];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f80a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_0607a4c0);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06073188);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06078e58);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f80a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  if ((**(long **)(lVar2 + 0xb8) != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar2 + 0xb8),*(undefined8 *)PTR_DAT_06072940), lVar2 != 0)) {
    auStack_18[0] = _Project_Scripts_Backend_Services_ProfileService__Initialize_2cbfc24(lVar2,0);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
    if (cRam000000000646d986 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d986 = '\x01';
    }
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x40);
    if ((lVar2 != 0) &&
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073188),
       lVar2 != 0)) {
      _Project_Scripts_Backend_Services_PlayerStatsService__Initialize_2ca3330();
      if (cRam000000000646d886 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d886 = '\x01';
      }
      lVar2 = *(long *)puVar1;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
      if ((lVar2 != 0) &&
         (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_060729b8),
         lVar2 != 0)) {
        auStack_18[0] =
             _Project_Scripts_Backend_Services_TournamentService__Initialize_2cdac68(lVar2,0);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar2 = *(long *)puVar1;
        if (*(int *)(lVar2 + 0xe0) == 0) {
          FUN_028c272c();
          lVar2 = *(long *)puVar1;
        }
        lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
        if ((lVar2 != 0) &&
           (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
           lVar2 != 0)) {
          auVar3 = _Project_Scripts_Backend_Services_TimeService__Initialize_2cd9468(lVar2,0);
          Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar3._0_8_,auVar3._8_8_,0);
          if (cRam000000000646e36b == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e36b = '\x01';
          }
          lVar2 = *(long *)puVar1;
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
            lVar2 = *(long *)puVar1;
          }
          lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
          if ((lVar2 != 0) &&
             (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_0607a4c0),
             lVar2 != 0)) {
            auStack_18[0] =
                 _Project_Scripts_Backend_Services_LeaderboardService__Initialize_2ca3598();
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
            if (cRam000000000646e0a3 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646e0a3 = '\x01';
            }
            lVar2 = *(long *)puVar1;
            if (*(int *)(lVar2 + 0xe0) == 0) {
              FUN_028c272c();
              lVar2 = *(long *)puVar1;
            }
            lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
            if ((lVar2 != 0) &&
               (lVar2 = System_Lazy_object___get_Value_34b5d60
                                  (lVar2,*(undefined8 *)PTR_DAT_06078700), lVar2 != 0)) {
              auStack_18[0] =
                   _Project_Scripts_Backend_Services_TeamService__Initialize_2cc6bb4(lVar2,0);
              Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
              if (cRam000000000646e0a5 == '\0') {
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a5 = '\x01';
              }
                    /* try { // try from 02da3210 to 02ea3387 has its CatchHandler @ 02da3210
                       catch() { ... } // from try @ 02da3210 with catch @ 02da3210
                       catch() { ... } // from try @ 02da34a8 with catch @ 02da3210
                       catch() { ... } // from try @ 02da3568 with catch @ 02da3210
                       catch() { ... } // from try @ 02da3570 with catch @ 02da3210
                       catch() { ... } // from try @ 02da362c with catch @ 02da3210 */
              lVar2 = *(long *)puVar1;
              if (*(int *)(lVar2 + 0xe0) == 0) {
                FUN_028c272c();
                lVar2 = *(long *)puVar1;
              }
              lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
              if ((lVar2 != 0) &&
                 (lVar2 = System_Lazy_object___get_Value_34b5d60
                                    (lVar2,*(undefined8 *)PTR_DAT_06078a60), lVar2 != 0)) {
                auStack_18[0] =
                     _Project_Scripts_Backend_Services_ChatService__Initialize_2ca3638(lVar2,0);
                Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
                if (cRam000000000646e0a6 == '\0') {
                  FUN_028c25b8(PTR_DAT_060727c8);
                  cRam000000000646e0a6 = '\x01';
                }
                lVar2 = *(long *)puVar1;
                if (*(int *)(lVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar2 = *(long *)puVar1;
                }
                lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x30);
                if ((lVar2 != 0) &&
                   (lVar2 = System_Lazy_object___get_Value_34b5d60
                                      (lVar2,*(undefined8 *)PTR_DAT_06078e58), lVar2 != 0)) {
                  auStack_18[0] =
                       _Project_Scripts_Backend_Services_TeamCoopEventService__Initialize_2cc3438
                                 (lVar2,0);
                  Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_18,0);
                  if (cRam000000000646d882 == '\0') {
                    FUN_028c25b8(PTR_DAT_060727c8);
                    cRam000000000646d882 = '\x01';
                  }
                  lVar2 = *(long *)puVar1;
                  if (*(int *)(lVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar2 = *(long *)puVar1;
                  }
                  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
                  if ((lVar2 != 0) &&
                     (lVar2 = System_Lazy_object___get_Value_34b5d60
                                        (lVar2,*(undefined8 *)PTR_DAT_060727d8), lVar2 != 0)) {
                    _Project_Scripts_Backend_Services_CardCollectionService__InitializeReceiving_2ca36e0
                              ();
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


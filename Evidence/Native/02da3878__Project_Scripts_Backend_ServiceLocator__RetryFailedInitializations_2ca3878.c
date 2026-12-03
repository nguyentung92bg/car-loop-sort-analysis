/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$RetryFailedInitializations
void _Project_Scripts_Backend_ServiceLocator__RetryFailedInitializations (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.ServiceLocator$$RetryFailedInitializations
   void _Project_Scripts_Backend_ServiceLocator__RetryFailedInitializations (const MethodInfo*
   method); */

void _Project_Scripts_Backend_ServiceLocator__RetryFailedInitializations_2ca3878(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646f80b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_06078e58);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f80b = 1;
  }
  auStack_28[0] = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06073320;
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* try { // try from 02da3938 to 02ea395f has its CatchHandler @ 02da3c94 */
  if (lVar4 != 0) {
    lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320);
    if (lVar4 != 0) {
      if (*(char *)(lVar4 + 0x18) == '\0') {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
                    /* try { // try from 02da39a0 to 02ea39c7 has its CatchHandler @ 02da3c90 */
        if ((lVar4 == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0)
           ) goto LAB_02da3d48;
        _Project_Scripts_Backend_Services_TimeService__TryToGetSystemTime_2cd979c(lVar4,0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d884 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02da39e0 to 02ea39e7 has its CatchHandler @ 02da3c88 */
        cRam000000000646d884 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      puVar2 = PTR_DAT_06072940;
                    /* try { // try from 02da39fc to 02ea3a03 has its CatchHandler @ 02da3b60 */
      if (**(long **)(lVar4 + 0xb8) != 0) {
                    /* try { // try from 02da3a0c to 02ea3a1b has its CatchHandler @ 02da3b68 */
        lVar4 = System_Lazy_object___get_Value_34b5d60
                          (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
        if (lVar4 != 0) {
          if (*(char *)(lVar4 + 0x10) == '\0') {
                    /* try { // try from 02da3a2c to 02ea3a33 has its CatchHandler @ 02da3b5c */
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* try { // try from 02da3a38 to 02ea3a4f has its CatchHandler @ 02da3b6c */
            if (cRam000000000646d884 == '\0') {
              FUN_028c25b8(PTR_DAT_060727c8);
              cRam000000000646d884 = '\x01';
            }
            lVar4 = *(long *)puVar1;
                    /* try { // try from 02da3a58 to 02ea3a63 has its CatchHandler @ 02da3b50 */
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar1;
            }
            if ((**(long **)(lVar4 + 0xb8) == 0) ||
               (lVar4 = System_Lazy_object___get_Value_34b5d60
                                  (**(long **)(lVar4 + 0xb8),*(undefined8 *)puVar2), lVar4 == 0))
            goto LAB_02da3d48;
            auStack_28[0] =
                 _Project_Scripts_Backend_Services_ProfileService__Initialize_2cbfc24(lVar4,0);
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
          }
                    /* try { // try from 02da3a98 to 02ea3b03 has its CatchHandler @ 02da3b64 */
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646e0a3 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646e0a3 = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          puVar2 = PTR_DAT_06078700;
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
          if (lVar4 != 0) {
            lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700);
            if (lVar4 != 0) {
              if (*(char *)(lVar4 + 0x10) == '\0') {
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if (cRam000000000646e0a3 == '\0') {
                    /* try { // try from 02da3b18 to 02ea3b1f has its CatchHandler @ 02da3c7c */
                  FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02da3b28 to 02ea3b2b has its CatchHandler @ 02da3b58 */
                  cRam000000000646e0a3 = '\x01';
                }
                lVar4 = *(long *)puVar1;
                    /* try { // try from 02da3b30 to 02ea3b33 has its CatchHandler @ 02da3b54 */
                if (*(int *)(lVar4 + 0xe0) == 0) {
                    /* try { // try from 02da3b38 to 02ea3b3b has its CatchHandler @ 02da3b4c */
                  FUN_028c272c();
                  lVar4 = *(long *)puVar1;
                }
                    /* try { // try from 02da3b40 to 02ea3b43 has its CatchHandler @ 02da3b48 */
                    /* try { // try from 02da3b44 to 02ea3b87 has its CatchHandler @ 02da3738 */
                lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
                    /* catch() { ... } // from try @ 02da3b40 with catch @ 02da3b48 */
                    /* catch() { ... } // from try @ 02da3b38 with catch @ 02da3b4c */
                    /* catch() { ... } // from try @ 02da3a58 with catch @ 02da3b50 */
                    /* catch() { ... } // from try @ 02da3b30 with catch @ 02da3b54 */
                if ((lVar4 == 0) ||
                   (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2),
                   lVar4 == 0)) goto LAB_02da3d48;
                    /* catch() { ... } // from try @ 02da3b28 with catch @ 02da3b58 */
                    /* catch() { ... } // from try @ 02da3a2c with catch @ 02da3b5c */
                auStack_28[0] =
                     _Project_Scripts_Backend_Services_TeamService__Initialize_2cc6bb4(lVar4,0);
                    /* catch() { ... } // from try @ 02da39fc with catch @ 02da3b60 */
                    /* catch() { ... } // from try @ 02da3a98 with catch @ 02da3b64 */
                    /* catch() { ... } // from try @ 02da3a0c with catch @ 02da3b68 */
                    /* catch() { ... } // from try @ 02da3a38 with catch @ 02da3b6c */
                Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 02da3b88 to 02ea3b8b has its CatchHandler @ 02da3c6c */
              if (cRam000000000646e0a5 == '\0') {
                    /* try { // try from 02da3b8c to 02ea3c33 has its CatchHandler @ 02da3738 */
                FUN_028c25b8(PTR_DAT_060727c8);
                cRam000000000646e0a5 = '\x01';
              }
              lVar4 = *(long *)puVar1;
              if (*(int *)(lVar4 + 0xe0) == 0) {
                FUN_028c272c();
                lVar4 = *(long *)puVar1;
              }
              puVar2 = PTR_DAT_06078a60;
              lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
              if (lVar4 != 0) {
                lVar4 = System_Lazy_object___get_Value_34b5d60
                                  (lVar4,*(undefined8 *)PTR_DAT_06078a60);
                if (lVar4 != 0) {
                  if ((*(char *)(lVar4 + 0x10) == '\0') ||
                     (iVar3 = ElephantSocial_Chat_Core_ElephantChat__get_ConnectionState_2c4bba4(0),
                     iVar3 != 1)) {
                    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    if (cRam000000000646e0a5 == '\0') {
                      FUN_028c25b8(PTR_DAT_060727c8);
                      cRam000000000646e0a5 = '\x01';
                    }
                    lVar4 = *(long *)puVar1;
                    if (*(int *)(lVar4 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar4 = *(long *)puVar1;
                    }
                    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
                    /* try { // try from 02da3c34 to 02ea3c4b has its CatchHandler @ 02da3d44 */
                    if ((lVar4 == 0) ||
                       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2),
                       lVar4 == 0)) goto LAB_02da3d48;
                    auStack_28[0] =
                         _Project_Scripts_Backend_Services_ChatService__Initialize_2ca3638(lVar4,0);
                    /* try { // try from 02da3c4c to 02ea3c4f has its CatchHandler @ 02da3c8c */
                    /* try { // try from 02da3c50 to 02ea3c53 has its CatchHandler @ 02da3c84 */
                    /* try { // try from 02da3c54 to 02ea3c57 has its CatchHandler @ 02da3c80 */
                    /* try { // try from 02da3c58 to 02ea3c5f has its CatchHandler @ 02da3c78 */
                    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
                  }
                    /* try { // try from 02da3c60 to 02ea3cb3 has its CatchHandler @ 02da3738 */
                  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                    /* catch() { ... } // from try @ 02da3b88 with catch @ 02da3c6c */
                  if (cRam000000000646e0a6 == '\0') {
                    /* catch() { ... } // from try @ 02da3c58 with catch @ 02da3c78 */
                    /* catch() { ... } // from try @ 02da3b18 with catch @ 02da3c7c */
                    /* catch() { ... } // from try @ 02da3c54 with catch @ 02da3c80 */
                    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02da3c50 with catch @ 02da3c84 */
                    /* catch() { ... } // from try @ 02da39e0 with catch @ 02da3c88 */
                    cRam000000000646e0a6 = '\x01';
                  }
                    /* catch() { ... } // from try @ 02da3c4c with catch @ 02da3c8c */
                  lVar4 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02da39a0 with catch @ 02da3c90 */
                    /* catch() { ... } // from try @ 02da3938 with catch @ 02da3c94 */
                  if (*(int *)(lVar4 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar4 = *(long *)puVar1;
                  }
                  puVar2 = PTR_DAT_06078e58;
                  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
                  if (lVar4 != 0) {
                    /* try { // try from 02da3cb4 to 02ea3cb7 has its CatchHandler @ 02da3cc4 */
                    lVar4 = System_Lazy_object___get_Value_34b5d60
                                      (lVar4,*(undefined8 *)PTR_DAT_06078e58);
                    if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 02da3cb4 with catch @ 02da3cc4 */
                      if (*(char *)(lVar4 + 0x10) == '\0') {
                        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        if (cRam000000000646e0a6 == '\0') {
                          FUN_028c25b8(PTR_DAT_060727c8);
                          cRam000000000646e0a6 = '\x01';
                        }
                        lVar4 = *(long *)puVar1;
                        if (*(int *)(lVar4 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar4 = *(long *)puVar1;
                        }
                    /* try { // try from 02da3d08 to 02ea3d2f has its CatchHandler @ 02da3d44 */
                        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
                        if ((lVar4 == 0) ||
                           (lVar4 = System_Lazy_object___get_Value_34b5d60
                                              (lVar4,*(undefined8 *)puVar2), lVar4 == 0))
                        goto LAB_02da3d48;
                        auStack_28[0] =
                             _Project_Scripts_Backend_Services_TeamCoopEventService__Initialize_2cc3438
                                       (lVar4,0);
                    /* try { // try from 02da3d30 to 02ea3d3b has its CatchHandler @ 02da3738 */
                        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
                      }
                    /* try { // try from 02da3d3c to 02ea3d43 has its CatchHandler @ 02da3d44 */
                    /* catch() { ... } // from try @ 02da3c34 with catch @ 02da3d44
                       catch() { ... } // from try @ 02da3d08 with catch @ 02da3d44
                       catch() { ... } // from try @ 02da3d3c with catch @ 02da3d44 */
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
  }
LAB_02da3d48:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


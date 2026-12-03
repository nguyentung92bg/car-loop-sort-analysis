/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$IsNoGroupAssignment
bool _Project_Scripts_Backend_Services_TeamCoopEventService__IsNoGroupAssignment (System_Exception_o* exception, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamCoopEventService$$IsNoGroupAssignment
   bool _Project_Scripts_Backend_Services_TeamCoopEventService__IsNoGroupAssignment
   (System_Exception_o* exception, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamCoopEventService__IsNoGroupAssignment_2cc351c
               (long *param_1)

{
  byte bVar1;
  bool bVar2;
  
                    /* catch() { ... } // from try @ 02dc34dc with catch @ 02dc351c */
                    /* catch() { ... } // from try @ 02dc30c0 with catch @ 02dc3520 */
                    /* catch() { ... } // from try @ 02dc2fac with catch @ 02dc3524 */
                    /* catch() { ... } // from try @ 02dc34cc with catch @ 02dc3528 */
                    /* catch() { ... } // from try @ 02dc34c8 with catch @ 02dc352c */
                    /* catch() { ... } // from try @ 02dc34c4 with catch @ 02dc3530 */
  if ((bRam000000000646f8f1 & 1) == 0) {
                    /* catch() { ... } // from try @ 02dc34c0 with catch @ 02dc3534 */
                    /* catch() { ... } // from try @ 02dc34bc with catch @ 02dc3538 */
                    /* catch() { ... } // from try @ 02dc34b4 with catch @ 02dc353c */
    FUN_028c25b8(PTR_DAT_060836f8);
                    /* catch() { ... } // from try @ 02dc2fe8 with catch @ 02dc3540 */
                    /* catch() { ... } // from try @ 02dc3058 with catch @ 02dc3544 */
    bRam000000000646f8f1 = 1;
  }
                    /* catch() { ... } // from try @ 02dc2eb8 with catch @ 02dc3548 */
  if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02dc2f10 with catch @ 02dc354c */
                    /* catch() { ... } // from try @ 02dc301c with catch @ 02dc3550
                       catch() { ... } // from try @ 02dc34d0 with catch @ 02dc3550 */
                    /* catch() { ... } // from try @ 02dc3038 with catch @ 02dc3554
                       catch() { ... } // from try @ 02dc34b8 with catch @ 02dc3554 */
                    /* catch() { ... } // from try @ 02dc3190 with catch @ 02dc3558
                       catch() { ... } // from try @ 02dc34e4 with catch @ 02dc3558 */
                    /* catch() { ... } // from try @ 02dc3124 with catch @ 02dc355c
                       catch() { ... } // from try @ 02dc34d4 with catch @ 02dc355c */
    if ((long *)param_1[5] != (long *)0x0) {
      param_1 = (long *)param_1[5];
    }
                    /* catch() { ... } // from try @ 02dc3088 with catch @ 02dc3560
                       catch() { ... } // from try @ 02dc34e0 with catch @ 02dc3560 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060836f8 + 0x130);
                    /* try { // try from 02dc3570 to 02ec3587 has its CatchHandler @ 02dc368c */
                    /* try { // try from 02dc3588 to 02ec367b has its CatchHandler @ 02dc2ae8 */
    if ((*(byte *)(*param_1 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060836f8))
    {
      bVar2 = false;
    }
    else {
      bVar2 = param_1[0x12] == 0x13ed;
    }
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


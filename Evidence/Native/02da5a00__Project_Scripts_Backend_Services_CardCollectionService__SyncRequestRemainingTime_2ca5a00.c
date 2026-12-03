/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SyncRequestRemainingTime
void _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SyncRequestRemainingTime
   void _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime_2ca5a00
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  double dVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
                    /* try { // try from 02da5a0c to 02ea5a0f has its CatchHandler @ 02da5d80 */
                    /* try { // try from 02da5a10 to 02ea5a1b has its CatchHandler @ 02da5d90 */
  if ((bRam000000000646f827 & 1) == 0) {
                    /* try { // try from 02da5a24 to 02ea5a2b has its CatchHandler @ 02da5d84 */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060751e8);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646f827 = 1;
  }
  uStack_30 = 0;
  if (((*(int *)(param_1 + 0x24) == 2) &&
      (lVar2 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                         (param_1), puVar1 = PTR_DAT_060727c8, lVar2 != 0)) &&
     (*(char *)(lVar2 + 0x10) != '\0')) {
    uStack_28 = *(undefined8 *)(lVar2 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02da5ad0 to 02ea5adb has its CatchHandler @ 02da5d54 */
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar2 = *(long *)puVar1;
                    /* try { // try from 02da5aec to 02ea5aff has its CatchHandler @ 02da5d68 */
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x10);
                    /* try { // try from 02da5b04 to 02ea5b23 has its CatchHandler @ 02da5d60 */
    if ((lVar2 == 0) ||
       (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06073320),
       lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar2,0);
                    /* try { // try from 02da5b30 to 02ea5b53 has its CatchHandler @ 02da5d4c */
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uStack_30 = System_DateTime__Subtract_4e94264(&uStack_28,uVar3,0);
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ff8);
    }
                    /* try { // try from 02da5b74 to 02ea5b7b has its CatchHandler @ 02da5d40 */
    dVar6 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_30,0);
    puVar1 = PTR_DAT_06072358;
    uStack_38 = 0;
                    /* try { // try from 02da5b88 to 02ea5b9b has its CatchHandler @ 02da5d48 */
    fVar5 = -2.1474836e+09;
    if (dVar6 != INFINITY) {
      fVar5 = (float)(int)dVar6;
    }
    System_Nullable_float____ctor_37d9948(fVar5,&uStack_38,*(undefined8 *)PTR_DAT_06072358);
    puVar4 = (undefined8 *)(param_1 + 0x1c);
    *puVar4 = uStack_38;
                    /* try { // try from 02da5bc8 to 02ea5bcf has its CatchHandler @ 02da5d3c */
    fVar5 = (float)System_Nullable_float___get_Value_37d9960(puVar4,*(undefined8 *)PTR_DAT_06072368)
    ;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
                    /* try { // try from 02da5be0 to 02ea5beb has its CatchHandler @ 02da5d5c */
    uStack_40 = 0;
    System_Nullable_float____ctor_37d9948(fVar5,&uStack_40,*(undefined8 *)puVar1);
    *puVar4 = uStack_40;
  }
                    /* try { // try from 02da5bfc to 02ea5c1b has its CatchHandler @ 02da5d70 */
  return;
}


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$RequestCard
Cysharp_Threading_Tasks_UniTask_ResourceResult__o _Project_Scripts_Backend_Services_CardCollectionService__RequestCard (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, System_String_o* cardId, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$RequestCard
   Cysharp_Threading_Tasks_UniTask_ResourceResult__o
   _Project_Scripts_Backend_Services_CardCollectionService__RequestCard
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, System_String_o* cardId,
   int32_t source, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__RequestCard_2ca5c08
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_06087c70;
                    /* try { // try from 02da5c20 to 02ea5c2b has its CatchHandler @ 02da5d58 */
                    /* try { // try from 02da5c3c to 02ea5c4f has its CatchHandler @ 02da5d6c */
  if ((bRam000000000646f823 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c78);
    FUN_028c25b8(PTR_DAT_06087c70);
    FUN_028c25b8(PTR_DAT_06087c80);
                    /* try { // try from 02da5c64 to 02ea5c93 has its CatchHandler @ 02da5d74 */
    bRam000000000646f823 = 1;
  }
  puVar2 = PTR_DAT_06087c80;
  uStack_60 = 0;
  uStack_b0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
                    /* try { // try from 02da5ca4 to 02ea5ca7 has its CatchHandler @ 02da5d50 */
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_1;
                    /* try { // try from 02da5cb0 to 02ea5ccf has its CatchHandler @ 02da5d64 */
  thunk_FUN_028d9024(&uStack_90,param_1);
  uStack_88 = param_2;
  thunk_FUN_028d9024(&uStack_88,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_3);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* try { // try from 02da5ce0 to 02ea5ceb has its CatchHandler @ 02da5d78 */
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_CardCollectionService__RequestCard_d__48__MoveNext_2ca90c0
            (&uStack_b0);
                    /* try { // try from 02da5cec to 02ea5d27 has its CatchHandler @ 02da557c */
  FUN_02c76188((ulong)&uStack_b0 | 8,*(undefined8 *)puVar2);
  return;
}


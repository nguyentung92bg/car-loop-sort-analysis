/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$ConsumeUserLife
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_UserLifeService__ConsumeUserLife (_Project_Scripts_Backend_Services_UserLifeService_o* __this, int32_t itemID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$ConsumeUserLife
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_UserLifeService__ConsumeUserLife
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this, int32_t itemID, const MethodInfo*
   method); */

void _Project_Scripts_Backend_Services_UserLifeService__ConsumeUserLife_2ce28d8
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_06088f08;
                    /* try { // try from 02de28dc to 02ee28e3 has its CatchHandler @ 02de29d4 */
                    /* try { // try from 02de28f4 to 02ee28ff has its CatchHandler @ 02de29d0 */
  if ((bRam000000000646f9c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06088f08);
                    /* try { // try from 02de2918 to 02ee2923 has its CatchHandler @ 02de29ec */
    FUN_028c25b8(PTR_DAT_06075448);
                    /* try { // try from 02de2924 to 02ee29c7 has its CatchHandler @ 02de280c */
    bRam000000000646f9c8 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_40 = 0;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_UserLifeService__ConsumeUserLife_d__30__MoveNext_2ce29b4
            (&uStack_70);
  FUN_02a690d0((ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  return;
}


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$GetUserLives
Cysharp_Threading_Tasks_UniTask_List_InboxItem___o _Project_Scripts_Backend_Services_UserLifeService__GetUserLives (_Project_Scripts_Backend_Services_UserLifeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$GetUserLives
   Cysharp_Threading_Tasks_UniTask_List_InboxItem___o
   _Project_Scripts_Backend_Services_UserLifeService__GetUserLives
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_UserLifeService__GetUserLives_2ce27fc(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06088ef0;
                    /* try { // try from 02de280c to 02ee286f has its CatchHandler @ 02de280c
                       catch() { ... } // from try @ 02de280c with catch @ 02de280c
                       catch() { ... } // from try @ 02de2924 with catch @ 02de280c
                       catch() { ... } // from try @ 02de29cc with catch @ 02de280c
                       catch() { ... } // from try @ 02de2a1c with catch @ 02de280c
                       catch() { ... } // from try @ 02de2b00 with catch @ 02de280c */
  if ((bRam000000000646f9c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088ef8);
    FUN_028c25b8(PTR_DAT_06088ef0);
    FUN_028c25b8(PTR_DAT_06088f00);
    bRam000000000646f9c7 = 1;
  }
  puVar2 = PTR_DAT_06088f00;
  uStack_40 = 0;
                    /* try { // try from 02de2870 to 02ee2877 has its CatchHandler @ 02de29e4 */
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                    /* try { // try from 02de2894 to 02ee2897 has its CatchHandler @ 02de29cc */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_UserLifeService__GetUserLives_d__29__MoveNext_2ce35f4
            (&uStack_70);
                    /* try { // try from 02de28a4 to 02ee28af has its CatchHandler @ 02de29e0 */
                    /* try { // try from 02de28b0 to 02ee28b7 has its CatchHandler @ 02de29dc */
  FUN_02a2d864(&uStack_88,(ulong)&uStack_70 | 8,*(undefined8 *)puVar2);
                    /* try { // try from 02de28bc to 02ee28c7 has its CatchHandler @ 02de29d8 */
  param_1[2] = uStack_78;
  param_1[1] = uStack_80;
  *param_1 = uStack_88;
  return;
}

